	thumb_func_start sub_08043434
sub_08043434:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	mov r8, r0
	add r5, r1, #0
	add r6, r2, #0
	add r7, r3, #0
	bl sub_08053034
	add r4, r0, #0
	cmp r4, #0
	beq _08043528
	bl sub_08052FE0
	mov r1, #0
	mov r0, #15
	strb r0, [r4, #0]
	mov r0, #3
	strb r0, [r4, #1]
	str r1, [r4, #60]
	strb r1, [r4, #2]
	lsl r0, r5, #8
	str r0, [r4, #4]
	lsl r0, r6, #8
	str r0, [r4, #8]
	str r1, [r4, #68]
	add r0, r4, #0
	add r0, #45
	strb r7, [r0, #0]
	mov r0, r8
	sub r0, #65
	cmp r0, #20
	bhi _08043514
	lsl r0, r0, #2
	ldr r1, _08043480
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_08043480:
	.4byte _08043484
_08043484:
	.4byte _080434F6
	.4byte _080434FC
	.4byte _08043514
	.4byte _08043514
	.4byte _080434E4
	.4byte _08043514
	.4byte _08043514
	.4byte _08043514
	.4byte _08043514
	.4byte _08043514
	.4byte _08043514
	.4byte _08043514
	.4byte _08043514
	.4byte _0804350E
	.4byte _08043508
	.4byte _080434D8
	.4byte _08043514
	.4byte _080434DE
	.4byte _080434EA
	.4byte _080434F0
	.4byte _08043502
_080434D8:
	mov r0, #128
	lsl r0, r0, #1
	b _08043512
_080434DE:
	mov r0, #130
	lsl r0, r0, #1
	b _08043512
_080434E4:
	mov r0, #132
	lsl r0, r0, #1
	b _08043512
_080434EA:
	mov r0, #134
	lsl r0, r0, #1
	b _08043512
_080434F0:
	mov r0, #136
	lsl r0, r0, #1
	b _08043512
_080434F6:
	mov r0, #138
	lsl r0, r0, #1
	b _08043512
_080434FC:
	mov r0, #140
	lsl r0, r0, #1
	b _08043512
_08043502:
	mov r0, #142
	lsl r0, r0, #1
	b _08043512
_08043508:
	mov r0, #144
	lsl r0, r0, #1
	b _08043512
_0804350E:
	mov r0, #146
	lsl r0, r0, #1
_08043512:
	str r0, [r4, #80]
_08043514:
	mov r0, #144
	lsl r0, r0, #1
	str r0, [r4, #76]
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	str r0, [r4, #48]
	ldr r0, [sp, #24]
	str r0, [r4, #72]
_08043528:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
