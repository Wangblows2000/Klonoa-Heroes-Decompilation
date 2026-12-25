	thumb_func_start sub_080048C8
sub_080048C8:
	push {r4, r5, r6, lr}
	sub sp, #36
	add r4, r0, #0
	add r5, r1, #0
	mov r1, sp
	ldr r0, _08004920
	ldmia r0!, {r2, r3, r6}
	stmia r1!, {r2, r3, r6}
	ldmia r0!, {r2, r3, r6}
	stmia r1!, {r2, r3, r6}
	add r0, r4, #0
	add r0, #128
	ldr r0, [r0, #0]
	lsl r0, r0, #2
	add r0, sp
	ldr r1, [r0, #0]
	add r0, r4, #0
	bl _call_via_r1
	add r1, sp, #24
	ldr r0, [r5, #0]
	ldr r2, [r4, #32]
	add r0, r0, r2
	str r0, [sp, #24]
	ldr r0, [r5, #4]
	ldr r2, [r4, #36]
	add r0, r0, r2
	add r2, r4, #0
	add r2, #136
	ldr r2, [r2, #0]
	add r0, r0, r2
	str r0, [r1, #4]
	ldr r0, [r5, #8]
	ldr r2, [r4, #40]
	add r0, r0, r2
	str r0, [r1, #8]
	ldr r0, [r4, #0]
	mov r2, #0
	bl sub_080350BC
	add sp, #36
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_08004920:
	.4byte gUnk_08068124
