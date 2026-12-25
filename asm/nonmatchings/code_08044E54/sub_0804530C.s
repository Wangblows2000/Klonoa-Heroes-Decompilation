	thumb_func_start sub_0804530C
sub_0804530C:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #60
	add r6, r1, #0
	mov r8, r2
	str r3, [sp, #16]
	ldr r5, [sp, #100]
	ldr r1, [sp, #116]
	mov r10, r1
	ldrb r4, [r0, #1]
	ldrb r0, [r0, #2]
	sub r0, #48
	str r0, [sp, #32]
	mov r2, #0
	str r2, [sp, #20]
	mov r0, #21
	bl sub_080343D0
	str r0, [sp, #28]
	sub r4, #49
	lsl r1, r4, #1
	add r1, r1, r4
	add r1, #1
	add r0, r1, #1
	str r0, [sp, #24]
	ldr r0, [sp, #28]
	bl sub_08034400
	add r7, r0, #0
	ldr r1, [sp, #96]
	mov r2, #0
	mov r3, #1
	bl sub_0804E97C
	lsl r5, r5, #14
	str r5, [sp, #36]
	ldr r1, [sp, #104]
	lsl r0, r1, #5
	add r1, r5, r0
	add r0, r7, #0
	mov r2, #1
	bl sub_0804E594
	add r0, r7, #0
	ldr r1, [sp, #104]
	ldr r2, [sp, #96]
	mov r3, r10
	bl sub_0804E8D4
	ldr r2, [sp, #16]
	lsl r0, r2, #11
	lsl r6, r6, #1
	str r6, [sp, #40]
	add r0, r0, r6
	mov r1, r8
	lsl r4, r1, #6
	add r6, r0, r4
	add r0, r7, #0
	bl sub_0804E54C
	cmp r0, #0
	bge _08045390
	add r0, #7
_08045390:
	asr r0, r0, #3
	mov r9, r0
	add r0, r7, #0
	bl sub_0804E554
	cmp r0, #0
	bge _080453A0
	add r0, #7
_080453A0:
	asr r0, r0, #3
	mov r8, r0
	mov r5, r10
	ldr r2, [sp, #36]
	str r2, [sp, #56]
	ldr r0, [sp, #40]
	str r0, [sp, #44]
	str r4, [sp, #48]
	ldr r0, [sp, #92]
	lsl r0, r0, #11
	str r0, [sp, #52]
	ldr r1, [sp, #20]
	cmp r1, r8
	bge _080453D4
	mov r4, r8
_080453BE:
	add r0, r5, #0
	mov r2, r9
	lsl r1, r2, #1
	add r2, r6, #0
	bl sub_08052E50
	add r6, #64
	add r5, #64
	sub r4, #1
	cmp r4, #0
	bne _080453BE
_080453D4:
	mov r0, #128
	lsl r0, r0, #4
	add r10, r0
	add r0, r7, #0
	bl sub_0804E55C
	ldr r1, [sp, #20]
	add r1, r1, r0
	str r1, [sp, #20]
	ldr r0, [sp, #28]
	ldr r1, [sp, #24]
	bl sub_08034400
	add r7, r0, #0
	ldr r2, [sp, #104]
	ldr r0, [sp, #20]
	add r4, r2, r0
	lsl r0, r4, #5
	ldr r2, [sp, #56]
	add r1, r2, r0
	add r0, r7, #0
	mov r2, #1
	bl sub_0804E594
	add r0, r7, #0
	add r1, r4, #0
	ldr r2, [sp, #96]
	mov r3, r10
	bl sub_0804E8D4
	ldr r1, [sp, #52]
	ldr r2, [sp, #44]
	add r0, r1, r2
	ldr r1, [sp, #48]
	add r6, r0, r1
	mov r5, r10
	mov r2, r8
	cmp r2, #0
	ble _0804543A
	mov r4, r8
_08045424:
	add r0, r5, #0
	mov r2, r9
	lsl r1, r2, #1
	add r2, r6, #0
	bl sub_08052E50
	add r6, #64
	add r5, #64
	sub r4, #1
	cmp r4, #0
	bne _08045424
_0804543A:
	add r0, r7, #0
	bl sub_0804E55C
	ldr r1, [sp, #20]
	add r1, r1, r0
	str r1, [sp, #20]
	ldr r2, [sp, #32]
	cmp r2, #0
	bne _08045466
	str r2, [sp, #0]
	ldr r0, [sp, #16]
	str r0, [sp, #4]
	mov r0, #14
	str r0, [sp, #8]
	mov r0, #3
	str r0, [sp, #12]
	mov r0, #16
	mov r1, #0
	ldr r2, [sp, #16]
	mov r3, #0
	bl sub_080437AC
_08045466:
	ldr r0, [sp, #20]
	add sp, #60
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
