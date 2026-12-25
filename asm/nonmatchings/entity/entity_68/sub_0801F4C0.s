	thumb_func_start sub_0801F4C0
sub_0801F4C0:
	push {r4, r5, r6, lr}
	sub sp, #12
	add r5, r1, #0
	add r6, r2, #0
	add r4, r3, #0
	ldr r1, [r0, #0]
	ldr r2, [r5, #0]
	add r1, r1, r2
	str r1, [r0, #0]
	ldr r1, [r0, #4]
	ldr r2, [r5, #4]
	add r1, r1, r2
	str r1, [r0, #4]
	ldr r1, [r0, #8]
	ldr r2, [r5, #8]
	add r1, r1, r2
	str r1, [r0, #8]
	mov r1, #128
	lsl r1, r1, #2
	add r0, r5, #0
	mov r2, #3
	bl sub_08007840
	cmp r4, #2
	bne _0801F516
	add r0, r6, #0
	mov r1, sp
	mov r2, #2
	mov r3, #20
	bl sub_08027B50
	ldr r0, [r5, #0]
	ldr r1, [sp, #0]
	add r0, r0, r1
	str r0, [r5, #0]
	ldr r0, [r5, #4]
	ldr r1, [sp, #4]
	add r0, r0, r1
	str r0, [r5, #4]
	ldr r0, [r5, #8]
	ldr r1, [sp, #8]
	add r0, r0, r1
	str r0, [r5, #8]
_0801F516:
	add sp, #12
	pop {r4, r5, r6}
	pop {r0}
	bx r0
