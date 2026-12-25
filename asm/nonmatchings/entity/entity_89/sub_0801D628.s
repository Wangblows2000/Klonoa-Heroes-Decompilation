	thumb_func_start sub_0801D628
sub_0801D628:
	push {lr}
	sub sp, #28
	add r2, r0, #0
	ldr r0, [r2, #4]
	str r0, [sp, #16]
	ldr r0, [r2, #8]
	mov r3, #128
	lsl r3, r3, #5
	add r0, r0, r3
	str r0, [sp, #20]
	ldr r0, [r2, #12]
	mov r3, #128
	lsl r3, r3, #1
	add r0, r0, r3
	str r0, [sp, #24]
	cmp r1, #0
	bne _0801D656
	str r1, [sp, #0]
	mov r0, #2
	str r0, [sp, #4]
	str r2, [sp, #8]
	str r1, [sp, #12]
	b _0801D664
_0801D656:
	mov r0, #1
	str r0, [sp, #0]
	mov r0, #2
	str r0, [sp, #4]
	str r2, [sp, #8]
	mov r0, #0
	str r0, [sp, #12]
_0801D664:
	add r0, sp, #16
	mov r1, #0
	mov r2, #153
	mov r3, #0
	bl sub_08024EAC
	add sp, #28
	pop {r1}
	bx r1
