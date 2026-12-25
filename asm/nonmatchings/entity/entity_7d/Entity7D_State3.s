	thumb_func_start Entity7D_State3
Entity7D_State3:
	push {r4, r5, r6, r7, lr}
	sub sp, #12
	add r5, r0, #0
	add r6, r1, #0
	ldrh r0, [r6, #8]
	mov r2, #8
	ldrsh r1, [r6, r2]
	cmp r1, #0
	ble _08002A38
	sub r0, #1
	strh r0, [r6, #8]
	ldr r0, [r5, #16]
	ldr r1, [r5, #28]
	add r0, r0, r1
	str r0, [r5, #16]
	ldr r0, [r5, #24]
	ldr r1, [r5, #36]
	add r0, r0, r1
	str r0, [r5, #24]
	add r0, r5, #0
	bl sub_08006718
	strb r0, [r6, #15]
	ldr r4, _08002A34
	ldrb r0, [r6, #15]
	add r0, #64
	mov r1, #255
	and r0, r1
	lsl r0, r0, #1
	add r0, r0, r4
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	mov r1, #30
	bl __divsi3
	ldr r1, [r5, #16]
	add r1, r1, r0
	str r1, [r5, #16]
	ldrb r0, [r6, #15]
	lsl r0, r0, #1
	add r0, r0, r4
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	mov r1, #30
	bl __divsi3
	ldr r1, [r5, #24]
	add r1, r1, r0
	str r1, [r5, #24]
	add r4, r5, #0
	add r4, #16
	mov r1, #128
	lsl r1, r1, #2
	add r0, r4, #0
	bl sub_080077F4
	ldr r0, [r5, #8]
	ldr r1, [r5, #20]
	add r0, r0, r1
	str r0, [r5, #8]
	add r7, r4, #0
	b _08002A9A
_08002A34:
	.4byte gUnk_0806A82C
_08002A38:
	add r7, r5, #0
	add r7, #16
	cmp r1, #0
	bne _08002A9A
	mov r1, #128
	lsl r1, r1, #2
	add r0, r7, #0
	bl sub_080077F4
	ldr r1, _08002A8C
	cmp r0, r1
	bgt _08002A94
	ldr r4, _08002A90
	ldrb r0, [r6, #15]
	add r0, #64
	mov r1, #255
	and r0, r1
	lsl r0, r0, #1
	add r0, r0, r4
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	mov r1, #30
	bl __divsi3
	ldr r1, [r5, #16]
	add r1, r1, r0
	str r1, [r5, #16]
	ldrb r0, [r6, #15]
	lsl r0, r0, #1
	add r0, r0, r4
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	mov r1, #30
	bl __divsi3
	ldr r1, [r5, #24]
	add r1, r1, r0
	str r1, [r5, #24]
	b _08002A9A
	.align 2, 0
_08002A8C:
	.4byte 0x1FF
_08002A90:
	.4byte gUnk_0806A82C
_08002A94:
	ldrh r0, [r6, #8]
	sub r0, #1
	strh r0, [r6, #8]
_08002A9A:
	mov r0, #0
	str r0, [sp, #0]
	str r0, [sp, #4]
	str r0, [sp, #8]
	mov r0, sp
	add r1, r7, #0
	mov r2, sp
	bl sub_08053200
	add r1, r0, #0
	add r0, r5, #4
	bl sub_080511E0
	cmp r0, #0
	bne _08002ACA
	ldr r0, [r5, #4]
	ldr r1, [r5, #16]
	add r0, r0, r1
	str r0, [r5, #4]
	ldr r0, [r5, #12]
	ldr r1, [r5, #24]
	add r0, r0, r1
	str r0, [r5, #12]
	b _08002AF0
_08002ACA:
	mov r0, #180
	lsl r0, r0, #1
	strh r0, [r6, #8]
	ldr r0, [r5, #16]
	neg r0, r0
	str r0, [r5, #16]
	ldr r0, [r5, #24]
	neg r0, r0
	str r0, [r5, #24]
	add r0, r7, #0
	mov r1, #128
	bl sub_080077F4
	mov r0, #128
	lsl r0, r0, #2
	str r0, [r5, #20]
	ldrb r0, [r5, #2]
	add r0, #1
	strb r0, [r5, #2]
_08002AF0:
	add sp, #12
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
