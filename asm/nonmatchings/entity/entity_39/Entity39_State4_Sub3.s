	thumb_func_start Entity39_State4_Sub3
Entity39_State4_Sub3:
	push {r4, r5, lr}
	sub sp, #12
	add r5, r0, #0
	add r4, r1, #0
	ldrh r0, [r4, #0]
	sub r0, #1
	strh r0, [r4, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0800A254
	mov r0, #132
	lsl r0, r0, #1
	bl sub_08064B94
	mov r0, #4
	strb r0, [r5, #3]
	add r0, r5, #4
	mov r1, #128
	lsl r1, r1, #2
	bl sub_08007B04
	ldr r0, _0800A2B0
	bl m4aSongNumStart
_0800A254:
	ldrh r0, [r4, #0]
	mov r1, #7
	and r0, r1
	cmp r0, #0
	bne _0800A2A6
	bl sub_08054DF8
	add r1, r0, #0
	cmp r1, #0
	bge _0800A26A
	add r0, #31
_0800A26A:
	asr r0, r0, #5
	lsl r0, r0, #5
	sub r0, r1, r0
	lsl r0, r0, #8
	ldr r4, _0800A2B4
	add r0, r0, r4
	ldr r1, [r5, #4]
	add r1, r1, r0
	str r1, [sp, #0]
	ldr r0, [r5, #8]
	str r0, [sp, #4]
	bl sub_08054DF8
	add r1, r0, #0
	cmp r1, #0
	bge _0800A28C
	add r0, #31
_0800A28C:
	asr r0, r0, #5
	lsl r0, r0, #5
	sub r0, r1, r0
	lsl r0, r0, #8
	add r0, r0, r4
	ldr r1, [r5, #12]
	add r1, r1, r0
	str r1, [sp, #8]
	mov r1, #128
	lsl r1, r1, #1
	mov r0, sp
	bl sub_08007B04
_0800A2A6:
	add sp, #12
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0800A2B0:
	.4byte 0x109
_0800A2B4:
	.4byte 0xFFFFF000
