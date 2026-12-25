	thumb_func_start Entity3A_State3_Sub2
Entity3A_State3_Sub2:
	push {r4, r5, r6, lr}
	sub sp, #16
	add r5, r0, #0
	add r4, r1, #0
	ldr r1, _0801B088
	mov r0, sp
	mov r2, #16
	bl memcpy
	ldrh r1, [r4, #2]
	mov r2, #128
	lsl r2, r2, #8
	add r0, r2, #0
	and r0, r1
	cmp r0, #0
	bne _0801B08C
	ldr r0, [r5, #56]
	mov r3, #0
	ldrsh r0, [r0, r3]
	cmp r0, #0
	bgt _0801B08C
	mov r0, #42
	strb r0, [r5, #3]
	add r0, r2, #0
	orr r0, r1
	strh r0, [r4, #2]
	b _0801B12C
	.align 2, 0
_0801B088:
	.4byte gUnk_080683D0
_0801B08C:
	add r0, r5, #0
	mov r1, #48
	bl sub_08006590
	cmp r0, #0
	beq _0801B0A4
	ldrh r0, [r4, #2]
	ldr r1, _0801B0A0
	and r1, r0
	b _0801B126
_0801B0A0:
	.4byte 0xFF7F
_0801B0A4:
	mov r0, #13
	ldrsb r0, [r4, r0]
	mov r6, #0
	cmp r0, #3
	bgt _0801B0B0
	mov r6, #1
_0801B0B0:
	bl sub_08054DF8
	asr r1, r0, #8
	add r0, r0, r1
	mov r1, #7
	and r1, r0
	lsl r0, r6, #3
	add r1, r1, r0
	mov r2, sp
	add r0, r2, r1
	ldrb r0, [r0, #0]
	cmp r0, #6
	bhi _0801B0F4
	lsl r0, r0, #2
	ldr r1, _0801B0D4
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_0801B0D4:
	.4byte _0801B0D8
_0801B0D8:
	.4byte _0801B0F4
	.4byte _0801B0F8
	.4byte _0801B0FC
	.4byte _0801B100
	.4byte _0801B10C
	.4byte _0801B11C
	.4byte _0801B120
_0801B0F4:
	mov r0, #3
	b _0801B12A
_0801B0F8:
	mov r0, #4
	b _0801B12A
_0801B0FC:
	mov r0, #7
	b _0801B12A
_0801B100:
	ldrh r0, [r4, #2]
	mov r1, #32
	orr r1, r0
	strh r1, [r4, #2]
	mov r0, #14
	b _0801B12A
_0801B10C:
	ldrh r0, [r4, #2]
	ldr r1, _0801B118
	and r1, r0
	strh r1, [r4, #2]
	mov r0, #14
	b _0801B12A
_0801B118:
	.4byte 0xFFDF
_0801B11C:
	mov r0, #21
	b _0801B12A
_0801B120:
	ldrh r0, [r4, #2]
	mov r1, #128
	orr r1, r0
_0801B126:
	strh r1, [r4, #2]
	mov r0, #28
_0801B12A:
	strb r0, [r5, #3]
_0801B12C:
	add sp, #16
	pop {r4, r5, r6}
	pop {r0}
	bx r0
