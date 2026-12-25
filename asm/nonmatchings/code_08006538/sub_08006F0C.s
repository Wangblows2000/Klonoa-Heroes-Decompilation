	thumb_func_start sub_08006F0C
sub_08006F0C:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #80
	add r5, r0, #0
	mov r10, r1
	ldr r1, _08006F5C
	mov r0, sp
	mov r2, #64
	bl memcpy
	add r4, sp, #64
	ldr r1, _08006F60
	add r0, r4, #0
	mov r2, #16
	bl memcpy
	ldr r7, [r5, #0]
	ldr r3, _08006F64
	and r7, r3
	ldr r6, [r5, #8]
	and r6, r3
	mov r1, r10
	ldr r0, [r1, #0]
	add r2, r7, r0
	ldr r0, [r1, #8]
	add r1, r6, r0
	mov r9, r4
	cmp r2, #0
	bge _08006F68
	mov r4, #3
	cmp r1, #0
	blt _08006F8A
	mov r4, #2
	cmp r1, r3
	ble _08006F8A
	mov r4, #1
	b _08006F8A
_08006F5C:
	.4byte gUnk_08068284
_08006F60:
	.4byte gUnk_080682C4
_08006F64:
	.4byte 0x1FFF
_08006F68:
	cmp r2, r3
	ble _08006F7C
	mov r4, #5
	cmp r1, #0
	blt _08006F8A
	mov r4, #6
	cmp r1, r3
	ble _08006F8A
	mov r4, #7
	b _08006F8A
_08006F7C:
	mov r4, #4
	cmp r1, #0
	blt _08006F8A
	mov r4, #8
	cmp r1, r3
	ble _08006F8A
	mov r4, #0
_08006F8A:
	ldr r0, [r5, #0]
	asr r0, r0, #8
	ldr r1, [r5, #8]
	asr r1, r1, #8
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r0, r0, #24
	add r0, r9
	ldrb r2, [r0, #0]
	cmp r4, #8
	bls _08006FA4
	b _0800725C
_08006FA4:
	lsl r0, r4, #2
	ldr r1, _08006FB0
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_08006FB0:
	.4byte _08006FB4
_08006FB4:
	.4byte _08006FD8
	.4byte _08007004
	.4byte _08007082
	.4byte _080070B2
	.4byte _08007120
	.4byte _0800714C
	.4byte _080071B6
	.4byte _080071E4
	.4byte _0800725C
_08006FD8:
	lsl r0, r2, #2
	add r0, sp
	ldrb r0, [r0, #0]
	cmp r0, #0
	beq _08006FE4
	b _08007258
_08006FE4:
	ldr r0, [r5, #0]
	asr r0, r0, #8
	ldr r1, [r5, #8]
	asr r1, r1, #8
	add r1, #32
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r0, r0, #24
	add r0, r9
	ldrb r2, [r0, #0]
	lsl r1, r2, #2
	mov r0, sp
	add r0, #2
	add r0, r0, r1
	b _08007252
_08007004:
	lsl r1, r2, #2
	mov r3, sp
	add r0, r3, r1
	ldrb r0, [r0, #0]
	cmp r0, #0
	beq _08007012
	b _08007258
_08007012:
	mov r4, sp
	add r4, #1
	add r0, r4, r1
	ldrb r0, [r0, #0]
	cmp r0, #0
	beq _08007020
	b _08007258
_08007020:
	add r1, r7, r6
	ldr r0, _08007054
	cmp r1, r0
	ble _08007058
	ldr r0, [r5, #0]
	asr r0, r0, #8
	ldr r1, [r5, #8]
	asr r1, r1, #8
	add r1, #32
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r0, r0, #24
	add r0, r9
	ldrb r2, [r0, #0]
	lsl r1, r2, #2
	mov r0, sp
	add r0, #2
	add r0, r0, r1
	ldrb r0, [r0, #0]
	cmp r0, #0
	beq _0800704E
	b _08007258
_0800704E:
	add r0, r4, r1
	b _08007252
	.align 2, 0
_08007054:
	.4byte 0x1FFF
_08007058:
	ldr r0, [r5, #0]
	asr r0, r0, #8
	sub r0, #32
	ldr r1, [r5, #8]
	asr r1, r1, #8
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r0, r0, #24
	add r0, r9
	ldrb r2, [r0, #0]
	lsl r1, r2, #2
	mov r0, sp
	add r0, #3
	add r0, r0, r1
	ldrb r0, [r0, #0]
	cmp r0, #0
	beq _0800707E
	b _08007258
_0800707E:
	mov r3, sp
	b _08007250
_08007082:
	lsl r0, r2, #2
	mov r1, sp
	add r1, #1
	add r1, r1, r0
	ldrb r0, [r1, #0]
	cmp r0, #0
	beq _08007092
	b _08007258
_08007092:
	ldr r0, [r5, #0]
	asr r0, r0, #8
	sub r0, #32
	ldr r1, [r5, #8]
	asr r1, r1, #8
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r0, r0, #24
	add r0, r9
	ldrb r2, [r0, #0]
	lsl r1, r2, #2
	mov r0, sp
	add r0, #3
	add r0, r0, r1
	b _08007252
_080070B2:
	lsl r1, r2, #2
	mov r0, #1
	add r0, sp
	mov r8, r0
	add r0, r0, r1
	ldrb r0, [r0, #0]
	cmp r0, #0
	beq _080070C4
	b _08007258
_080070C4:
	mov r4, sp
	add r4, #2
	add r0, r4, r1
	ldrb r0, [r0, #0]
	cmp r0, #0
	beq _080070D2
	b _08007258
_080070D2:
	sub r0, r7, r6
	cmp r0, #0
	bgt _08007102
	ldr r0, [r5, #0]
	asr r0, r0, #8
	sub r0, #32
	ldr r1, [r5, #8]
	asr r1, r1, #8
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r0, r0, #24
	add r0, r9
	ldrb r2, [r0, #0]
	lsl r1, r2, #2
	mov r0, sp
	add r0, #3
	add r0, r0, r1
	ldrb r0, [r0, #0]
	cmp r0, #0
	beq _080070FE
	b _08007258
_080070FE:
	add r0, r4, r1
	b _08007252
_08007102:
	ldr r0, [r5, #0]
	asr r0, r0, #8
	ldr r1, [r5, #8]
	asr r1, r1, #8
	sub r1, #32
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r0, r0, #24
	add r0, r9
	ldrb r2, [r0, #0]
	lsl r1, r2, #2
	mov r3, sp
	add r0, r3, r1
	b _08007248
_08007120:
	lsl r0, r2, #2
	mov r1, sp
	add r1, #2
	add r1, r1, r0
	ldrb r0, [r1, #0]
	cmp r0, #0
	beq _08007130
	b _08007258
_08007130:
	ldr r0, [r5, #0]
	asr r0, r0, #8
	ldr r1, [r5, #8]
	asr r1, r1, #8
	sub r1, #32
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r0, r0, #24
	add r0, r9
	ldrb r2, [r0, #0]
	lsl r0, r2, #2
	add r0, sp
	b _08007252
_0800714C:
	lsl r1, r2, #2
	mov r0, #2
	add r0, sp
	mov r8, r0
	add r0, r0, r1
	ldrb r0, [r0, #0]
	cmp r0, #0
	bne _08007258
	mov r4, sp
	add r4, #3
	add r0, r4, r1
	ldrb r0, [r0, #0]
	cmp r0, #0
	bne _08007258
	add r1, r7, r6
	mov r0, #128
	lsl r0, r0, #6
	cmp r1, r0
	bgt _08007198
	ldr r0, [r5, #0]
	asr r0, r0, #8
	ldr r1, [r5, #8]
	asr r1, r1, #8
	sub r1, #32
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r0, r0, #24
	add r0, r9
	ldrb r2, [r0, #0]
	lsl r1, r2, #2
	mov r3, sp
	add r0, r3, r1
	ldrb r0, [r0, #0]
	cmp r0, #0
	bne _08007258
	add r0, r4, r1
	b _08007252
_08007198:
	ldr r0, [r5, #0]
	asr r0, r0, #8
	add r0, #32
	ldr r1, [r5, #8]
	asr r1, r1, #8
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r0, r0, #24
	add r0, r9
	ldrb r2, [r0, #0]
	lsl r1, r2, #2
	mov r0, sp
	add r0, #1
	b _08007246
_080071B6:
	lsl r0, r2, #2
	mov r1, sp
	add r1, #3
	add r1, r1, r0
	ldrb r0, [r1, #0]
	cmp r0, #0
	bne _08007258
	ldr r0, [r5, #0]
	asr r0, r0, #8
	add r0, #32
	ldr r1, [r5, #8]
	asr r1, r1, #8
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r0, r0, #24
	add r0, r9
	ldrb r2, [r0, #0]
	lsl r1, r2, #2
	mov r0, sp
	add r0, #1
	add r0, r0, r1
	b _08007252
_080071E4:
	lsl r1, r2, #2
	mov r0, #3
	add r0, sp
	mov r8, r0
	add r0, r0, r1
	ldrb r0, [r0, #0]
	cmp r0, #0
	bne _08007258
	mov r4, sp
	add r4, #1
	add r0, r4, r1
	ldrb r0, [r0, #0]
	cmp r0, #0
	bne _08007258
	sub r0, r7, r6
	cmp r0, #0
	blt _0800722A
	ldr r0, [r5, #0]
	asr r0, r0, #8
	add r0, #32
	ldr r1, [r5, #8]
	asr r1, r1, #8
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r0, r0, #24
	add r0, r9
	ldrb r2, [r0, #0]
	lsl r1, r2, #2
	add r0, r4, r1
	ldrb r0, [r0, #0]
	cmp r0, #0
	bne _08007258
	mov r3, sp
	b _08007250
_0800722A:
	ldr r0, [r5, #0]
	asr r0, r0, #8
	ldr r1, [r5, #8]
	asr r1, r1, #8
	add r1, #32
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r0, r0, #24
	add r0, r9
	ldrb r2, [r0, #0]
	lsl r1, r2, #2
	mov r0, sp
	add r0, #2
_08007246:
	add r0, r0, r1
_08007248:
	ldrb r0, [r0, #0]
	cmp r0, #0
	bne _08007258
	mov r3, r8
_08007250:
	add r0, r3, r1
_08007252:
	ldrb r0, [r0, #0]
	cmp r0, #0
	beq _08007268
_08007258:
	add r0, r2, #0
	b _08007288
_0800725C:
	cmp r7, #0
	bne _08007268
	cmp r6, #0
	bne _08007268
	mov r0, #2
	b _08007288
_08007268:
	ldr r1, [r5, #0]
	mov r2, r10
	ldr r0, [r2, #0]
	add r2, r1, r0
	ldr r1, [r5, #8]
	mov r3, r10
	ldr r0, [r3, #8]
	add r1, r1, r0
	asr r0, r2, #8
	asr r1, r1, #8
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r0, r0, #24
	add r0, r9
	ldrb r0, [r0, #0]
_08007288:
	add sp, #80
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
