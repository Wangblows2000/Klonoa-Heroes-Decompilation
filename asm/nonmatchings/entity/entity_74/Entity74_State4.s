	thumb_func_start Entity74_State4
Entity74_State4:
	push {r4, r5, r6, r7, lr}
	sub sp, #12
	add r5, r0, #0
	add r4, r1, #0
	ldr r0, [r4, #8]
	add r7, r0, #0
	add r7, #68
	ldr r0, [r4, #12]
	bl sub_08006564
	add r6, r0, #0
	cmp r6, #0
	bne _0800ADDC
	ldr r0, [r4, #12]
	bl sub_080245B4
	mov r1, #0
	mov r2, #0
	bl sub_08024608
	strb r6, [r7, #7]
	ldrh r1, [r4, #2]
	ldr r0, _0800ADD8
	and r0, r1
	strh r0, [r4, #2]
	mov r0, #6
	strb r0, [r5, #2]
	b _0800AED2
_0800ADD8:
	.4byte 0xF7FF
_0800ADDC:
	ldrh r0, [r4, #0]
	sub r0, #1
	strh r0, [r4, #0]
	ldrb r0, [r4, #4]
	cmp r0, #128
	bne _0800AE50
	ldr r0, [r5, #52]
	bl sub_080345F0
	ldr r0, [r5, #52]
	add r1, r5, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #0
	bl sub_080347BC
	mov r0, #5
	strb r0, [r5, #2]
	ldr r3, _0800AE4C
	ldrb r0, [r4, #4]
	add r0, #64
	mov r1, #255
	and r0, r1
	add r0, #64
	and r0, r1
	lsl r0, r0, #1
	add r0, r0, r3
	ldrh r2, [r0, #0]
	lsl r2, r2, #16
	asr r2, r2, #20
	lsl r2, r2, #4
	str r2, [sp, #0]
	ldrb r0, [r4, #4]
	add r0, #64
	and r0, r1
	lsl r0, r0, #1
	add r0, r0, r3
	ldrh r1, [r0, #0]
	lsl r1, r1, #16
	asr r1, r1, #20
	lsl r1, r1, #4
	str r1, [sp, #8]
	ldr r3, [r4, #12]
	ldr r0, [r3, #4]
	add r0, r0, r2
	str r0, [r5, #4]
	neg r1, r1
	mov r0, #128
	lsl r0, r0, #3
	add r1, r1, r0
	str r1, [r5, #8]
	ldr r0, [r3, #12]
	b _0800AED0
	.align 2, 0
_0800AE4C:
	.4byte gUnk_0806A82C
_0800AE50:
	ldrb r2, [r4, #4]
	mov r0, #128
	sub r0, r0, r2
	cmp r0, #2
	ble _0800AE5C
	mov r0, #2
_0800AE5C:
	mov r1, #2
	neg r1, r1
	cmp r0, r1
	bge _0800AE66
	add r0, r1, #0
_0800AE66:
	add r0, r2, r0
	strb r0, [r4, #4]
	ldr r3, _0800AEDC
	ldrb r0, [r4, #4]
	add r0, #64
	mov r1, #255
	and r0, r1
	add r0, #64
	and r0, r1
	lsl r0, r0, #1
	add r0, r0, r3
	ldrh r2, [r0, #0]
	lsl r2, r2, #16
	asr r2, r2, #20
	lsl r2, r2, #4
	str r2, [sp, #0]
	ldrb r0, [r4, #4]
	add r0, #64
	and r0, r1
	lsl r0, r0, #1
	add r0, r0, r3
	ldrh r1, [r0, #0]
	lsl r1, r1, #16
	asr r1, r1, #20
	lsl r1, r1, #4
	str r1, [sp, #8]
	ldr r3, [r4, #12]
	ldr r0, [r3, #4]
	add r0, r0, r2
	str r0, [r5, #4]
	ldr r0, [r3, #12]
	add r0, r0, r1
	str r0, [r5, #12]
	add r0, r5, #0
	bl sub_080066B8
	add r1, r5, #0
	add r1, #47
	strb r0, [r1, #0]
	ldrb r0, [r4, #4]
	sub r0, #65
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #126
	bhi _0800AED2
	ldr r0, [sp, #8]
	neg r0, r0
	mov r1, #128
	lsl r1, r1, #3
	add r0, r0, r1
	str r0, [r5, #8]
	ldr r0, [r4, #12]
	ldr r0, [r0, #12]
_0800AED0:
	str r0, [r5, #12]
_0800AED2:
	add sp, #12
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0800AEDC:
	.4byte gUnk_0806A82C
