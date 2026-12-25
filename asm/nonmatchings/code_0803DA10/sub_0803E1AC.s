	thumb_func_start sub_0803E1AC
sub_0803E1AC:
	push {r4, r5, lr}
	add r4, r1, #0
	mov r1, #108
	mul r1, r0
	ldr r0, _0803E1CC
	add r1, r1, r0
	mov r2, #0
	ldrsh r0, [r1, r2]
	add r3, r0, r4
	mov r5, #2
	ldrsh r2, [r1, r5]
	cmp r3, r2
	ble _0803E1D0
	sub r4, r2, r0
	ldrh r0, [r1, #2]
	b _0803E1DE
_0803E1CC:
	.4byte gUnk_03003100
_0803E1D0:
	cmp r3, #0
	bge _0803E1DA
	add r4, r0, #0
	mov r0, #0
	b _0803E1DE
_0803E1DA:
	ldrh r0, [r1, #0]
	add r0, r0, r4
_0803E1DE:
	strh r0, [r1, #0]
	add r0, r4, #0
	pop {r4, r5}
	pop {r1}
	bx r1
