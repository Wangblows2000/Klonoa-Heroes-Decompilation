	thumb_func_start sub_08043AB0
sub_08043AB0:
	push {lr}
	ldr r1, [r0, #80]
	ldr r0, [r0, #76]
	cmp r0, #0
	ble _08043ACE
	add r2, r1, #0
	add r2, #76
	add r3, r0, #0
_08043AC0:
	ldrh r0, [r2, #0]
	strh r0, [r1, #0]
	add r2, #2
	add r1, #2
	sub r3, #1
	cmp r3, #0
	bne _08043AC0
_08043ACE:
	pop {r0}
	bx r0
