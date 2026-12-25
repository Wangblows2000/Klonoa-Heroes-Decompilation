	thumb_func_start sub_08050D8C
sub_08050D8C:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	mov r9, r0
	mov r8, r1
	add r7, r2, #0
	add r6, r3, #0
	ldr r0, [sp, #32]
	mov r10, r0
	ldr r5, [r0, #0]
	cmp r5, #71
	ble _08050DB4
	b _08050DF0
_08050DAA:
	add r0, r5, #1
	mov r1, r10
	str r0, [r1, #0]
	add r0, r4, #0
	b _08050DF2
_08050DB4:
	ldr r0, _08050E00
	mov r1, #152
	lsl r1, r1, #1
	add r0, r0, r1
	mov r1, #84
	mul r1, r5
	ldr r0, [r0, #0]
	add r4, r0, r1
	cmp r5, #71
	bhi _08050DF0
_08050DC8:
	ldrb r0, [r4, #0]
	cmp r0, r6
	bne _08050DE8
	cmp r4, r9
	beq _08050DE8
	add r2, r4, #4
	add r3, r4, #0
	add r3, #40
	mov r0, r8
	add r1, r7, #0
	bl sub_08050BEC
	mov r1, #128
	lsl r1, r1, #17
	cmp r0, r1
	bne _08050DAA
_08050DE8:
	add r5, #1
	add r4, #84
	cmp r5, #71
	bls _08050DC8
_08050DF0:
	mov r0, #0
_08050DF2:
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_08050E00:
	.4byte gUnk_03003670
