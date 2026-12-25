	thumb_func_start sub_0803F6F0
sub_0803F6F0:
	push {lr}
	ldr r2, [r0, #56]
	mov r3, #0
	ldrsh r0, [r2, r3]
	cmp r0, r1
	ble _0803F702
	ldrh r0, [r2, #0]
	sub r0, r0, r1
	b _0803F706
_0803F702:
	add r1, r0, #0
	mov r0, #0
_0803F706:
	strh r0, [r2, #0]
	add r0, r1, #0
	pop {r1}
	bx r1
