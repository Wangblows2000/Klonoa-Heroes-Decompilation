	thumb_func_start sub_08056040
sub_08056040:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	ldr r2, _08056254
	mov r1, #0
	str r1, [r2, #4]
	add r3, r2, #0
	add r3, #20
	mov r0, #1
	strh r0, [r2, #20]
	strh r0, [r3, #12]
	strh r0, [r3, #4]
	strh r1, [r3, #6]
	strh r1, [r3, #8]
	strh r1, [r3, #10]
	strh r1, [r3, #16]
	mov r12, r2
	ldr r0, _08056258
	mov r8, r0
	mov r2, #9
	mov r0, r12
	add r0, #56
_0805606C:
	strh r1, [r0, #0]
	sub r0, #2
	sub r2, #1
	cmp r2, #0
	bge _0805606C
	mov r0, #0
	strh r0, [r3, #14]
	add r1, r3, #0
	add r1, #90
	strh r0, [r1, #0]
	add r1, #2
	mov r2, #0
	add r0, r3, #0
	add r0, #110
_08056088:
	strh r2, [r0, #0]
	sub r0, #2
	cmp r0, r1
	bge _08056088
	mov r2, #10
	add r0, r3, #0
	add r0, #88
	mov r1, #0
	strh r1, [r0, #0]
	add r0, #72
	strh r1, [r0, #0]
	add r0, #2
	strh r1, [r0, #0]
	str r1, [r3, #84]
	sub r0, #6
	str r1, [r0, #0]
	mov r0, #1
	mov r3, r12
	str r0, [r3, #4]
	add r3, #184
	strh r2, [r3, #0]
	strh r2, [r3, #12]
	mov r0, #5
	strh r0, [r3, #4]
	strh r1, [r3, #6]
	mov r0, #3
	strh r0, [r3, #8]
	mov r0, #2
	strh r0, [r3, #10]
	strh r1, [r3, #16]
	mov r2, #9
	mov r0, r12
	add r0, #220
_080560CA:
	strh r1, [r0, #0]
	sub r0, #2
	sub r2, #1
	cmp r2, #0
	bge _080560CA
	mov r0, #0
	strh r0, [r3, #14]
	add r1, r3, #0
	add r1, #90
	strh r0, [r1, #0]
	add r1, #2
	mov r2, #0
	add r0, r3, #0
	add r0, #110
_080560E6:
	strh r2, [r0, #0]
	sub r0, #2
	cmp r0, r1
	bge _080560E6
	add r0, r3, #0
	add r0, #88
	mov r1, #0
	strh r1, [r0, #0]
	add r0, #72
	strh r1, [r0, #0]
	add r0, #2
	strh r1, [r0, #0]
	str r1, [r3, #84]
	sub r0, #6
	str r1, [r0, #0]
	mov r0, #2
	mov r4, r12
	str r0, [r4, #4]
	mov r3, #174
	lsl r3, r3, #1
	add r3, r12
	mov r0, #25
	strh r0, [r3, #0]
	strh r0, [r3, #12]
	mov r0, #7
	strh r0, [r3, #4]
	strh r1, [r3, #6]
	strh r0, [r3, #8]
	strh r0, [r3, #10]
	strh r1, [r3, #16]
	mov r2, #31
	mov r0, #214
	lsl r0, r0, #1
	add r0, r12
_0805612A:
	strh r1, [r0, #0]
	sub r0, #2
	sub r2, #1
	cmp r2, #0
	bge _0805612A
	mov r0, #0
	strh r0, [r3, #14]
	add r1, r3, #0
	add r1, #90
	strh r0, [r1, #0]
	add r4, r3, #0
	add r4, #88
	add r5, r3, #0
	add r5, #160
	add r6, r3, #0
	add r6, #162
	add r7, r3, #0
	add r7, #156
	add r1, #2
	mov r2, #0
	add r0, r3, #0
	add r0, #154
_08056156:
	strh r2, [r0, #0]
	sub r0, #2
	cmp r0, r1
	bge _08056156
	mov r0, #0
	strh r0, [r4, #0]
	strh r0, [r5, #0]
	strh r0, [r6, #0]
	str r0, [r3, #84]
	str r0, [r7, #0]
	mov r1, #128
	lsl r1, r1, #2
	add r1, r12
	mov r0, #1
	strh r0, [r1, #0]
	mov r1, #0
	mov r2, #63
	mov r0, #160
	lsl r0, r0, #2
	add r0, r12
_0805617E:
	strh r1, [r0, #0]
	sub r0, #2
	sub r2, #1
	cmp r2, #0
	bge _0805617E
	mov r0, #162
	lsl r0, r0, #2
	add r0, r12
	mov r1, #0
	str r1, [r0, #0]
	mov r0, #163
	lsl r0, r0, #2
	add r0, r12
	str r1, [r0, #0]
	mov r0, #164
	lsl r0, r0, #2
	add r0, r12
	strh r1, [r0, #0]
	mov r2, #0
	mov r3, #0
	ldr r6, _0805625C
	add r6, r12
	ldr r5, _08056260
	add r5, r12
	ldr r1, _08056264
	add r1, r12
	mov r4, #0
_080561B4:
	strh r4, [r1, #0]
	add r0, r2, r6
	strb r3, [r0, #0]
	add r0, r2, r5
	strb r3, [r0, #0]
	add r1, #2
	add r2, #1
	cmp r2, #63
	ble _080561B4
	ldr r0, _08056254
	mov r1, #0
	ldr r5, _08056268
	add r0, r0, r5
	mov r2, #7
_080561D0:
	strb r1, [r0, #0]
	strb r1, [r0, #8]
	add r0, #1
	sub r2, #1
	cmp r2, #0
	bge _080561D0
	ldr r4, _08056254
	ldr r0, _0805626C
	add r1, r4, r0
	mov r0, #0
	strh r0, [r1, #0]
	mov r0, r8
	bl sub_080553E0
	ldr r0, _08056270
	bl sub_080553E0
	ldr r0, _08056274
	bl sub_080553E0
	ldr r0, _08056278
	bl sub_080553E0
	ldr r0, _0805627C
	bl sub_080553E0
	ldr r0, _08056280
	bl sub_080553E0
	mov r3, #0
	add r0, r4, #0
	add r0, #104
	add r2, r4, #0
	add r2, #20
	mov r5, #174
	lsl r5, r5, #1
	add r1, r4, r5
_0805621A:
	str r3, [r0, #0]
	str r3, [r0, #72]
	add r0, #164
	add r2, #164
	cmp r2, r1
	ble _0805621A
	ldr r1, _08056254
	ldr r2, _08056284
	add r0, r1, r2
	mov r3, #0
	mov r2, #10
	strh r2, [r0, #0]
	mov r4, #134
	lsl r4, r4, #3
	add r0, r1, r4
	strh r2, [r0, #0]
	ldr r5, _08056288
	add r0, r1, r5
	mov r2, #20
	strh r2, [r0, #0]
	add r4, #4
	add r0, r1, r4
	strh r2, [r0, #0]
	str r3, [r1, #4]
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08056254:
	.4byte gUnk_030069D0
_08056258:
	.4byte gUnk_0806AABC
_0805625C:
	.4byte 0x312
_08056260:
	.4byte 0x352
_08056264:
	.4byte 0x292
_08056268:
	.4byte 0x392
_0805626C:
	.4byte 0x3A2
_08056270:
	.4byte gUnk_0806AAC4
_08056274:
	.4byte gUnk_0806AACC
_08056278:
	.4byte gUnk_0806AAD4
_0805627C:
	.4byte gUnk_0806AADC
_08056280:
	.4byte gUnk_0806AAE4
_08056284:
	.4byte 0x42E
_08056288:
	.4byte 0x432
