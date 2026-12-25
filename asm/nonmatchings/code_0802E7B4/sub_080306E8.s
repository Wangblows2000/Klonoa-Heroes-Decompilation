	thumb_func_start sub_080306E8
sub_080306E8:
	push {r4, lr}
	mov r12, r0
	ldr r0, _08030724
	mov r3, r12
	add r3, #180
	ldr r2, [r3, #0]
	str r2, [r0, #0]
	mov r1, r12
	add r1, #208
	mov r4, #0
	mov r0, #5
	strh r0, [r1, #0]
	ldrh r1, [r2, #2]
	mov r0, r12
	add r0, #188
	strh r1, [r0, #0]
	mov r1, r12
	add r1, #210
	mov r0, #1
	strb r0, [r1, #0]
	mov r0, r12
	add r0, #211
	strb r4, [r0, #0]
	ldr r0, [r3, #0]
	add r0, #4
	str r0, [r3, #0]
	mov r0, #1
	pop {r4}
	pop {r1}
	bx r1
_08030724:
	.4byte gUnk_03000038
