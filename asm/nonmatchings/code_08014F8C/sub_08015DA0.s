	thumb_func_start sub_08015DA0
sub_08015DA0:
	push {r4, r5, r6, lr}
	add r4, r1, #0
	add r6, r2, #0
	add r5, r4, #0
	add r5, #68
	ldrh r1, [r5, #2]
	mov r0, #128
	lsl r0, r0, #3
	and r0, r1
	cmp r0, #0
	bne _08015DCE
	add r0, r4, #0
	bl sub_08024E94
	cmp r0, #8
	ble _08015DCC
	add r0, r4, #0
	add r1, r6, #0
	mov r2, #2
	mov r3, #1
	bl sub_08024D98
_08015DCC:
	ldrh r1, [r5, #2]
_08015DCE:
	mov r0, #8
	orr r0, r1
	strh r0, [r5, #2]
	pop {r4, r5, r6}
	pop {r0}
	bx r0
