	thumb_func_start sub_08045738
sub_08045738:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #20
	mov r10, r0
	str r1, [sp, #12]
	add r7, r2, #0
	str r3, [sp, #16]
	mov r0, #0
	mov r9, r0
	cmp r9, r3
	bcs _080457FC
_08045754:
	bl sub_08054DF8
	add r6, r0, #0
	mov r1, #3
	and r6, r1
	add r6, #2
	bl sub_08054DF8
	add r5, r0, #0
	mov r0, #3
	and r5, r0
	add r5, #3
	bl sub_08054DF8
	mov r8, r0
	mov r1, r8
	mov r0, #3
	and r1, r0
	mov r8, r1
	mov r1, #2
	add r8, r1
	bl sub_08054DF8
	mov r1, #7
	and r0, r1
	add r0, r9
	and r0, r1
	lsl r4, r0, #1
	add r4, r4, r0
	lsl r4, r4, #2
	ldr r1, _080457E0
	add r0, r4, r1
	ldr r0, [r0, #0]
	mov r1, #1
	mul r0, r1
	mul r0, r6
	mov r1, #8
	bl __divsi3
	str r0, [sp, #0]
	lsl r5, r5, #9
	add r0, r5, #0
	mov r1, #8
	bl __divsi3
	str r0, [sp, #4]
	ldr r0, _080457E4
	add r4, r4, r0
	ldr r0, [r4, #0]
	mov r1, #1
	mul r0, r1
	mov r1, r8
	mul r1, r0
	add r0, r1, #0
	mov r1, #8
	bl __divsi3
	str r0, [sp, #8]
	cmp r7, #4
	ble _080457CE
	mov r7, #0
_080457CE:
	ldr r0, [sp, #12]
	cmp r0, #0
	bne _080457E8
	mov r0, r10
	mov r1, sp
	add r2, r7, #0
	bl sub_08045B54
	b _080457F2
_080457E0:
	.4byte gUnk_0806A6FC
_080457E4:
	.4byte gUnk_0806A704
_080457E8:
	mov r0, r10
	mov r1, sp
	add r2, r7, #0
	bl sub_08045854
_080457F2:
	mov r1, #1
	add r9, r1
	ldr r0, [sp, #16]
	cmp r9, r0
	bcc _08045754
_080457FC:
	add sp, #20
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
