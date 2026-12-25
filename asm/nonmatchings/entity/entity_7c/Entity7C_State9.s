	thumb_func_start Entity7C_State9
Entity7C_State9:
	push {r4, r5, lr}
	sub sp, #12
	add r5, r0, #0
	add r4, r1, #0
	ldrh r0, [r4, #0]
	sub r0, #1
	strh r0, [r4, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _08002228
	mov r0, #132
	lsl r0, r0, #1
	bl sub_08064B94
	ldr r0, _08002284
	bl m4aSongNumStart
	add r0, r5, #4
	mov r1, #128
	lsl r1, r1, #2
	bl sub_08007B04
	mov r0, #10
	strb r0, [r5, #2]
_08002228:
	ldrh r0, [r4, #0]
	mov r1, #7
	and r0, r1
	cmp r0, #0
	bne _0800227A
	bl sub_08054DF8
	add r1, r0, #0
	cmp r1, #0
	bge _0800223E
	add r0, #31
_0800223E:
	asr r0, r0, #5
	lsl r0, r0, #5
	sub r0, r1, r0
	lsl r0, r0, #8
	ldr r4, _08002288
	add r0, r0, r4
	ldr r1, [r5, #4]
	add r1, r1, r0
	str r1, [sp, #0]
	ldr r0, [r5, #8]
	str r0, [sp, #4]
	bl sub_08054DF8
	add r1, r0, #0
	cmp r1, #0
	bge _08002260
	add r0, #31
_08002260:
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
_0800227A:
	add sp, #12
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08002284:
	.4byte 0x109
_08002288:
	.4byte 0xFFFFF000
