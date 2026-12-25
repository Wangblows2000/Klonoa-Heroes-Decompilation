	thumb_func_start sub_08054120
sub_08054120:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	ldr r7, _0805417C
	ldr r1, _08054180
	add r4, r1, #0
	add r4, #204
	mov r0, #0
	ldrsb r0, [r4, r0]
	add r5, r1, #0
	add r5, #205
	mov r1, #0
	ldrsb r1, [r5, r1]
	bl sub_08053C00
	cmp r0, #0
	bne _08054148
	b _08054266
_08054148:
	mov r0, #0
	ldrsb r0, [r4, r0]
	lsl r4, r0, #24
	mov r0, #0
	ldrsb r0, [r5, r0]
	lsl r0, r0, #16
	orr r4, r0
	bl sub_08053BD4
	add r1, r0, #0
	ldr r0, _08054184
	cmp r4, r0
	beq _08054208
	cmp r4, r0
	bhi _08054198
	ldr r0, _08054188
	cmp r4, r0
	beq _080541E0
	cmp r4, r0
	bhi _0805418C
	mov r0, #129
	lsl r0, r0, #18
	cmp r4, r0
	beq _080541C0
	b _08054278
	.align 2, 0
_0805417C:
	.4byte gUnk_020356C0
_08054180:
	.4byte gUnk_03003670
_08054184:
	.4byte 0x4040000
_08054188:
	.4byte 0x3010000
_0805418C:
	ldr r0, _08054194
	cmp r4, r0
	beq _080541EC
	b _08054278
_08054194:
	.4byte 0x3020000
_08054198:
	ldr r0, _080541AC
	cmp r4, r0
	beq _08054234
	cmp r4, r0
	bhi _080541B4
	ldr r0, _080541B0
	cmp r4, r0
	beq _08054228
	b _08054278
	.align 2, 0
_080541AC:
	.4byte 0x5020000
_080541B0:
	.4byte 0x5010000
_080541B4:
	ldr r0, _080541BC
	cmp r4, r0
	beq _08054240
	b _08054278
_080541BC:
	.4byte 0x5030000
_080541C0:
	ldr r1, _080541D4
	mov r0, #3
	strb r0, [r1, #0]
	ldr r1, _080541D8
	mov r0, #2
	strb r0, [r1, #0]
	ldr r1, _080541DC
	mov r0, #0
	b _08054302
	.align 2, 0
_080541D4:
	.4byte gUnk_030019B8
_080541D8:
	.4byte gUnk_030019B9
_080541DC:
	.4byte gUnk_030019BA
_080541E0:
	ldr r0, _080541E8
	ldrh r1, [r0, #0]
	mov r2, #1
	b _080541FA
_080541E8:
	.4byte gUnk_030019BA
_080541EC:
	ldr r0, _08054200
	and r0, r1
	cmp r0, r4
	bne _08054260
	ldr r0, _08054204
	ldrh r1, [r0, #0]
	mov r2, #2
_080541FA:
	orr r1, r2
	strh r1, [r0, #0]
	b _08054260
_08054200:
	.4byte 0xFFFF0000
_08054204:
	.4byte gUnk_030019BA
_08054208:
	ldr r1, _0805421C
	mov r0, #5
	strb r0, [r1, #0]
	ldr r1, _08054220
	mov r0, #3
	strb r0, [r1, #0]
	ldr r1, _08054224
	mov r0, #0
	b _08054302
	.align 2, 0
_0805421C:
	.4byte gUnk_030019B8
_08054220:
	.4byte gUnk_030019B9
_08054224:
	.4byte gUnk_030019BA
_08054228:
	ldr r0, _08054230
	ldrh r1, [r0, #0]
	mov r2, #1
	b _08054246
_08054230:
	.4byte gUnk_030019BA
_08054234:
	ldr r0, _0805423C
	ldrh r1, [r0, #0]
	mov r2, #2
	b _08054246
_0805423C:
	.4byte gUnk_030019BA
_08054240:
	ldr r0, _0805426C
	ldrh r1, [r0, #0]
	mov r2, #4
_08054246:
	orr r1, r2
	strh r1, [r0, #0]
	bl sub_08053BD4
	ldr r1, _08054270
	cmp r0, r1
	bne _08054260
	ldr r1, _08054274
	mov r0, #4
	strb r0, [r1, #0]
	ldr r1, _0805426C
	mov r0, #0
	strh r0, [r1, #0]
_08054260:
	add r0, r4, #0
	bl sub_08053F1C
_08054266:
	mov r0, #0
	b _08054306
	.align 2, 0
_0805426C:
	.4byte gUnk_030019BA
_08054270:
	.4byte 0x5030007
_08054274:
	.4byte gUnk_030019B9
_08054278:
	add r0, r4, #0
	bl sub_08053F1C
	ldr r1, _08054290
	add r2, r1, #0
	add r2, #204
	mov r0, #0
	ldrsb r0, [r2, r0]
	cmp r0, #10
	bne _080542AC
	b _08054266
	.align 2, 0
_08054290:
	.4byte gUnk_03003670
_08054294:
	mov r1, r12
	ldrb r0, [r1, #0]
	mov r1, r8
	strb r0, [r1, #0]
	ldrb r0, [r2, #0]
	add r0, #1
	mov r1, r9
	strb r0, [r1, #0]
	mov r0, #0
	mov r1, r10
	strh r0, [r1, #0]
	b _08054266
_080542AC:
	mov r3, #0
	ldr r0, _08054314
	ldr r0, [r0, #0]
	add r4, r1, #0
	ldr r1, _08054318
	mov r8, r1
	ldr r1, _0805431C
	mov r9, r1
	ldr r1, _08054320
	mov r10, r1
	cmp r3, r0
	bge _080542EC
	mov r12, r2
	mov r6, #0
	ldrsb r6, [r2, r6]
	add r5, r0, #0
_080542CC:
	ldrb r0, [r7, #0]
	cmp r0, r6
	bne _080542E4
	ldrb r1, [r7, #1]
	lsr r1, r1, #4
	add r2, r4, #0
	add r2, #205
	mov r0, #0
	ldrsb r0, [r2, r0]
	add r0, #1
	cmp r1, r0
	beq _08054294
_080542E4:
	add r3, #1
	add r7, #8
	cmp r3, r5
	blt _080542CC
_080542EC:
	add r0, r4, #0
	add r0, #204
	ldrb r0, [r0, #0]
	add r0, #1
	mov r1, r8
	strb r0, [r1, #0]
	mov r0, #1
	mov r1, r9
	strb r0, [r1, #0]
	mov r0, #0
	mov r1, r10
_08054302:
	strh r0, [r1, #0]
	mov r0, #1
_08054306:
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_08054314:
	.4byte gUnk_030019C4
_08054318:
	.4byte gUnk_030019B8
_0805431C:
	.4byte gUnk_030019B9
_08054320:
	.4byte gUnk_030019BA
