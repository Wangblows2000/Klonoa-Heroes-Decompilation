	thumb_func_start sub_0803F868
sub_0803F868:
	push {lr}
	ldr r0, [r0, #56]
	ldr r2, [r0, #32]
	mov r3, #4
	ldrsh r0, [r2, r3]
	cmp r0, r1
	ble _0803F87C
	ldrh r0, [r2, #4]
	sub r0, r0, r1
	b _0803F880
_0803F87C:
	add r1, r0, #0
	mov r0, #0
_0803F880:
	strh r0, [r2, #4]
	add r0, r1, #0
	pop {r1}
	bx r1
