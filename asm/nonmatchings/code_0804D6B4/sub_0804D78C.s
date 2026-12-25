	thumb_func_start sub_0804D78C
sub_0804D78C:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #24
	str r0, [sp, #0]
	str r1, [sp, #4]
	mov r7, #0
	ldr r0, [r1, #56]
	str r0, [sp, #8]
	ldr r1, [sp, #0]
	ldr r6, [r1, #56]
	mov r10, r0
	mov r9, r2
	mov r0, #180
	mov r2, r10
	strh r0, [r2, #44]
	mov r3, #2
	ldrsh r0, [r6, r3]
	mov r1, #10
	bl __divsi3
	lsl r0, r0, #16
	lsr r0, r0, #16
	str r0, [sp, #12]
	ldr r1, [sp, #0]
	ldr r0, [r1, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #23
	and r0, r1
	cmp r0, #0
	beq _0804D818
	mov r2, #20
	ldrsh r0, [r6, r2]
	lsl r1, r0, #2
	add r1, r1, r0
	lsl r0, r1, #4
	sub r0, r0, r1
	mov r1, #100
	bl __divsi3
	lsl r0, r0, #16
	lsr r0, r0, #16
	mov r8, r0
	mov r3, #22
	ldrsh r0, [r6, r3]
	lsl r1, r0, #2
	add r1, r1, r0
	lsl r0, r1, #4
	sub r0, r0, r1
	mov r1, #100
	bl __divsi3
	lsl r0, r0, #16
	lsr r0, r0, #16
	str r0, [sp, #16]
	mov r1, #26
	ldrsh r0, [r6, r1]
	lsl r1, r0, #2
	add r1, r1, r0
	lsl r0, r1, #4
	sub r0, r0, r1
	mov r1, #100
	bl __divsi3
	lsl r0, r0, #16
	lsr r5, r0, #16
	b _0804D822
_0804D818:
	ldrh r2, [r6, #20]
	mov r8, r2
	ldrh r3, [r6, #22]
	str r3, [sp, #16]
	ldrh r5, [r6, #26]
_0804D822:
	mov r0, r9
	cmp r0, #1
	bne _0804D834
	mov r1, r8
	lsl r3, r1, #16
	asr r3, r3, #16
	ldr r0, [sp, #0]
	mov r1, #7
	b _0804D844
_0804D834:
	mov r2, r9
	cmp r2, #2
	bne _0804D852
	mov r0, r8
	lsl r3, r0, #16
	asr r3, r3, #16
	ldr r0, [sp, #0]
	mov r1, #8
_0804D844:
	mov r2, #0
	bl sub_0803DBD4
	lsl r0, r0, #16
	lsr r0, r0, #16
	mov r8, r0
	b _0804D86E
_0804D852:
	mov r1, r9
	cmp r1, #3
	bne _0804D86E
	ldr r2, [sp, #16]
	lsl r3, r2, #16
	asr r3, r3, #16
	ldr r0, [sp, #0]
	mov r1, #9
	mov r2, #0
	bl sub_0803DBD4
	lsl r0, r0, #16
	lsr r0, r0, #16
	str r0, [sp, #16]
_0804D86E:
	mov r3, r10
	mov r0, #26
	ldrsh r1, [r3, r0]
	ldr r4, _0804D8D0
	ldr r0, [r4, #0]
	mul r0, r1
	mov r1, #10
	bl __divsi3
	lsl r5, r5, #16
	asr r1, r5, #16
	sub r0, r0, r1
	ldr r1, [r4, #4]
	mul r0, r1
	mov r1, #10
	bl __divsi3
	mov r1, #128
	sub r1, r1, r0
	lsl r1, r1, #16
	lsr r4, r1, #16
	asr r1, r1, #16
	cmp r1, #12
	bgt _0804D8A0
	mov r4, #13
_0804D8A0:
	mov r1, #0
	ldrsh r0, [r6, r1]
	ldr r2, [sp, #12]
	lsl r1, r2, #16
	asr r2, r1, #16
	str r1, [sp, #20]
	cmp r0, r2
	bge _0804D8B4
	lsl r0, r4, #17
	lsr r4, r0, #16
_0804D8B4:
	bl sub_08054DF8
	add r2, r0, #0
	mov r0, #127
	and r2, r0
	mov r3, r9
	cmp r3, #3
	beq _0804D8D4
	lsl r0, r4, #16
	asr r0, r0, #16
	cmp r2, r0
	ble _0804D8D4
	mov r0, #0
	b _0804DA70
_0804D8D0:
	.4byte gUnk_030030C0
_0804D8D4:
	asr r1, r5, #16
	ldr r5, _0804D924
	ldr r0, [r5, #8]
	mul r0, r1
	mov r1, #10
	bl __divsi3
	mov r2, r10
	mov r3, #26
	ldrsh r1, [r2, r3]
	sub r0, r0, r1
	ldr r1, [r5, #12]
	mul r0, r1
	mov r1, #10
	bl __divsi3
	lsl r0, r0, #16
	lsr r4, r0, #16
	cmp r0, #0
	bgt _0804D8FE
	mov r4, #1
_0804D8FE:
	mov r0, #0
	ldrsh r1, [r6, r0]
	ldr r2, [sp, #20]
	asr r0, r2, #16
	cmp r1, r0
	bge _0804D90E
	lsl r0, r4, #17
	lsr r4, r0, #16
_0804D90E:
	bl sub_08054DF8
	mov r1, #127
	and r0, r1
	lsl r1, r4, #16
	asr r1, r1, #16
	cmp r0, r1
	ble _0804D928
	mov r2, #1
	mov r5, #1
	b _0804D936
_0804D924:
	.4byte gUnk_030030C0
_0804D928:
	ldr r0, [r5, #16]
	mov r1, #10
	bl __divsi3
	lsl r0, r0, #16
	lsr r2, r0, #16
	mov r5, #3
_0804D936:
	ldr r0, _0804D948
	ldr r0, [r0, #20]
	cmp r0, #1
	bgt _0804D98E
	mov r3, r9
	cmp r3, #1
	bne _0804D94C
	mov r0, r8
	b _0804D954
_0804D948:
	.4byte gUnk_030030C0
_0804D94C:
	mov r3, r9
	cmp r3, #2
	bne _0804D968
	ldr r0, [sp, #16]
_0804D954:
	lsl r1, r0, #16
	asr r1, r1, #16
	lsl r0, r2, #16
	asr r0, r0, #16
	mul r0, r1
	mov r2, r10
	ldrh r1, [r2, #24]
	sub r0, r0, r1
	lsl r0, r0, #16
	lsr r7, r0, #16
_0804D968:
	lsl r0, r7, #16
	cmp r0, #0
	bge _0804D970
	mov r7, #0
_0804D970:
	ldr r0, [sp, #8]
	add r0, #48
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r9, r0
	bne _0804DA1C
	lsl r0, r7, #16
	asr r0, r0, #16
	cmp r0, #0
	bge _0804D988
	add r0, #3
_0804D988:
	lsl r0, r0, #14
	lsr r7, r0, #16
	b _0804DA1C
_0804D98E:
	mov r3, r9
	cmp r3, #3
	bne _0804D9CE
	ldr r0, [sp, #16]
	lsl r1, r0, #16
	asr r1, r1, #16
	lsl r0, r1, #4
	sub r0, r0, r1
	mov r1, #10
	bl __divsi3
	mov r2, r10
	ldrh r1, [r2, #24]
	lsl r0, r0, #16
	asr r0, r0, #16
	sub r0, r0, r1
	lsl r0, r0, #16
	lsr r7, r0, #16
	ldr r3, [sp, #4]
	ldr r0, [r3, #48]
	mov r1, #128
	lsl r1, r1, #1
	and r0, r1
	cmp r0, #0
	beq _0804DA14
	lsl r0, r7, #16
	asr r1, r0, #16
	lsr r0, r0, #31
	add r1, r1, r0
	lsl r1, r1, #15
	lsr r7, r1, #16
	b _0804DA14
_0804D9CE:
	ldr r0, [sp, #8]
	add r0, #48
	mov r1, #0
	ldrsb r1, [r0, r1]
	cmp r1, #3
	bne _0804D9DE
	mov r7, #0
	b _0804DA14
_0804D9DE:
	mov r7, r8
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r9, r0
	beq _0804D9FC
	cmp r1, #0
	beq _0804D9FC
	lsl r0, r7, #16
	asr r0, r0, #16
	cmp r0, #0
	bge _0804D9F8
	add r0, #3
_0804D9F8:
	lsl r0, r0, #14
	lsr r7, r0, #16
_0804D9FC:
	mov r0, r10
	ldrh r1, [r0, #24]
	lsl r0, r7, #16
	asr r0, r0, #16
	sub r0, r0, r1
	lsl r0, r0, #16
	asr r0, r0, #16
	lsl r1, r2, #16
	asr r1, r1, #16
	mul r0, r1
	lsl r0, r0, #16
	lsr r7, r0, #16
_0804DA14:
	lsl r0, r7, #16
	cmp r0, #0
	bge _0804DA1C
	mov r7, #0
_0804DA1C:
	mov r1, r10
	ldrh r0, [r1, #0]
	lsl r2, r7, #16
	asr r1, r2, #16
	sub r0, r0, r1
	mov r3, r10
	strh r0, [r3, #0]
	lsl r0, r0, #16
	add r4, r2, #0
	cmp r0, #0
	bgt _0804DA42
	mov r0, #0
	strh r0, [r3, #0]
	mov r3, #20
	mov r0, r9
	cmp r0, #3
	bne _0804DA4C
	mov r3, #5
	b _0804DA4C
_0804DA42:
	mov r3, #5
	mov r1, r9
	cmp r1, #3
	bne _0804DA4C
	mov r3, #1
_0804DA4C:
	lsl r3, r3, #16
	asr r3, r3, #16
	ldr r0, [sp, #0]
	mov r1, #3
	mov r2, #0
	bl sub_0803DBD4
	add r1, r0, #0
	lsl r1, r1, #16
	asr r1, r1, #16
	ldr r0, [sp, #0]
	bl sub_0803F8B0
	cmp r4, #0
	bne _0804DA6E
	mov r0, #4
	orr r5, r0
_0804DA6E:
	add r0, r5, #0
_0804DA70:
	add sp, #24
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
