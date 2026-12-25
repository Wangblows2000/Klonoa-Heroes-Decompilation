	thumb_func_start Entity3F_State5_Sub2
Entity3F_State5_Sub2:
	push {r4, r5, lr}
	sub sp, #12
	add r5, r0, #0
	add r4, r1, #0
	ldrh r0, [r4, #0]
	sub r0, #1
	strh r0, [r4, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _08010D9C
	mov r0, #132
	lsl r0, r0, #1
	bl sub_08064B94
	mov r0, #3
	strb r0, [r5, #3]
	add r0, r5, #4
	mov r1, #128
	lsl r1, r1, #2
	bl sub_08007B04
	ldr r0, _08010DF8
	bl sub_08065D44
_08010D9C:
	ldrh r0, [r4, #0]
	mov r1, #7
	and r0, r1
	cmp r0, #0
	bne _08010DEE
	bl sub_08054DF8
	add r1, r0, #0
	cmp r1, #0
	bge _08010DB2
	add r0, #31
_08010DB2:
	asr r0, r0, #5
	lsl r0, r0, #5
	sub r0, r1, r0
	lsl r0, r0, #8
	ldr r4, _08010DFC
	add r0, r0, r4
	ldr r1, [r5, #4]
	add r1, r1, r0
	str r1, [sp, #0]
	ldr r0, [r5, #8]
	str r0, [sp, #4]
	bl sub_08054DF8
	add r1, r0, #0
	cmp r1, #0
	bge _08010DD4
	add r0, #31
_08010DD4:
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
_08010DEE:
	add sp, #12
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08010DF8:
	.4byte 0x109
_08010DFC:
	.4byte 0xFFFFF000
