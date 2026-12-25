	thumb_func_start sub_08047F74
sub_08047F74:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #4
	add r7, r0, #0
	ldr r1, _08048050
	add r0, #44
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	lsl r0, r0, #3
	add r0, r0, r1
	mov r1, #160
	lsl r1, r1, #1
	add r0, r0, r1
	ldrh r0, [r0, #0]
	ldr r1, _08048054
	mov r10, r1
	and r1, r0
	mov r10, r1
	add r0, r7, #0
	bl sub_080462C4
	ldr r6, [r7, #56]
	ldr r0, [r6, #4]
	mov r8, r0
	ldr r0, _08048058
	str r0, [r6, #4]
	mov r1, #45
	add r1, r1, r7
	mov r9, r1
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r4, #128
	lsl r4, r4, #16
	add r5, r7, #0
	add r5, #72
	add r0, r7, #0
	add r2, r4, #0
	add r3, r5, #0
	bl sub_0804E258
	mov r0, r9
	mov r1, #0
	ldrsb r1, [r0, r1]
	add r0, r7, #0
	add r2, r4, #0
	add r3, r5, #0
	bl sub_0804E258
	mov r0, r9
	mov r1, #0
	ldrsb r1, [r0, r1]
	add r0, r7, #0
	add r2, r4, #0
	add r3, r5, #0
	bl sub_0804E258
	mov r1, r8
	str r1, [r6, #4]
	ldr r0, [r7, #68]
	mov r1, #12
	bl __modsi3
	cmp r0, #0
	bne _08048018
	add r1, r7, #4
	add r0, r7, #0
	add r0, #47
	mov r2, #0
	ldrsb r2, [r0, r2]
	mov r0, r9
	mov r3, #0
	ldrsb r3, [r0, r3]
	mov r0, #7
	str r0, [sp, #0]
	add r0, r7, #0
	bl sub_080498D8
_08048018:
	ldr r0, [r7, #68]
	asr r0, r0, #2
	mov r1, #7
	and r0, r1
	add r1, r7, #0
	add r1, #47
	strb r0, [r1, #0]
	ldr r0, [r7, #68]
	add r0, #1
	str r0, [r7, #68]
	cmp r0, #215
	ble _0804807C
	mov r4, #0
	mov r0, #2
	mov r1, r10
	and r1, r0
	cmp r1, #0
	beq _0804805C
	add r0, r7, #0
	mov r1, #200
	bl sub_0803F964
	cmp r0, #0
	blt _0804805C
	str r4, [r7, #68]
	str r4, [r7, #72]
	b _0804805E
	.align 2, 0
_08048050:
	.4byte gUnk_03003670
_08048054:
	.4byte 0x30F
_08048058:
	.4byte gUnk_08251CA0
_0804805C:
	mov r4, #1
_0804805E:
	cmp r4, #1
	bne _0804807C
	add r0, r7, #0
	mov r1, #31
	mov r2, #10
	bl sub_0803E768
	mov r0, #0
	str r0, [r7, #68]
	add r0, r7, #0
	bl sub_0803ECE8
	ldrb r0, [r7, #3]
	add r0, #1
	strb r0, [r7, #3]
_0804807C:
	add sp, #4
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
