	thumb_func_start Entity3D_State15
Entity3D_State15:
	push {r4, r5, lr}
	sub sp, #12
	add r4, r0, #0
	add r5, r1, #0
	ldr r0, [r4, #56]
	ldr r1, [r0, #32]
	mov r2, #4
	ldrsh r0, [r1, r2]
	lsl r0, r0, #8
	str r0, [sp, #0]
	mov r0, #0
	str r0, [sp, #4]
	mov r2, #6
	ldrsh r0, [r1, r2]
	lsl r0, r0, #8
	str r0, [sp, #8]
	add r0, r4, #0
	add r1, r5, #0
	mov r2, sp
	bl sub_08000DF0
	mov r0, #30
	strh r0, [r5, #0]
	mov r0, #16
	strb r0, [r4, #2]
	add sp, #12
	pop {r4, r5}
	pop {r0}
	bx r0
