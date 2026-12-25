	thumb_func_start sub_08026F7C
sub_08026F7C:
	push {r4, r5, lr}
	sub sp, #12
	add r4, r0, #0
	mov r1, #26
	ldrsh r0, [r4, r1]
	cmp r0, #6
	ble _08026FE6
	mov r2, #24
	ldrsh r1, [r4, r2]
	sub r0, #7
	add r5, r4, #0
	add r5, #92
	cmp r1, r0
	beq _08026FB2
	ldrb r3, [r5, #0]
	mov r0, #0
	str r0, [sp, #0]
	mov r0, #231
	lsl r0, r0, #2
	str r0, [sp, #4]
	mov r0, #15
	str r0, [sp, #8]
	mov r0, #168
	mov r1, #144
	mov r2, #0
	bl sub_08026130
_08026FB2:
	mov r1, #24
	ldrsh r0, [r4, r1]
	cmp r0, #0
	beq _08026FD4
	ldrb r3, [r5, #0]
	mov r0, #0
	str r0, [sp, #0]
	mov r0, #231
	lsl r0, r0, #2
	str r0, [sp, #4]
	mov r0, #15
	str r0, [sp, #8]
	mov r0, #168
	mov r1, #24
	mov r2, #2
	bl sub_08026130
_08026FD4:
	ldrb r0, [r5, #0]
	add r0, #1
	strb r0, [r5, #0]
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #24
	bls _08026FE6
	mov r0, #0
	strb r0, [r5, #0]
_08026FE6:
	add sp, #12
	pop {r4, r5}
	pop {r0}
	bx r0
