	thumb_func_start sub_080376DC
sub_080376DC:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	ldr r4, _0803770C
	add sp, r4
	add r4, r0, #0
	lsl r2, r2, #24
	lsr r3, r2, #24
	ldr r7, [r4, #72]
	lsl r0, r7, #1
	add r0, r0, r7
	lsl r0, r0, #2
	ldr r1, _08037710
	add r5, r0, r1
	ldr r0, [r4, #76]
	cmp r0, #10
	bhi _080377DE
	lsl r0, r0, #2
	ldr r1, _08037714
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_0803770C:
	.4byte 0xFFFFFCE0
_08037710:
	.4byte gUnk_03003090
_08037714:
	.4byte _08037718
_08037718:
	.4byte _08037744
	.4byte _080377DE
	.4byte _08037776
	.4byte _0803778A
	.4byte _08037796
	.4byte _080377A2
	.4byte _080377B6
	.4byte _080377BA
	.4byte _080377BE
	.4byte _080377C2
	.4byte _080377D0
_08037744:
	ldrb r1, [r5, #8]
	lsl r0, r3, #24
	asr r0, r0, #24
	add r2, r0, r1
	mov r1, #0
	strb r2, [r5, #8]
	cmp r0, #0
	beq _0803775E
	strb r2, [r5, #9]
	strb r1, [r5, #0]
	strb r1, [r5, #1]
	strb r1, [r5, #2]
	strb r1, [r5, #3]
_0803775E:
	mov r0, #8
	ldrsb r0, [r5, r0]
	cmp r0, #0
	bgt _0803776A
	mov r0, #1
	b _08037770
_0803776A:
	cmp r0, #100
	ble _080377DE
	mov r0, #100
_08037770:
	strb r0, [r5, #8]
	strb r0, [r5, #9]
	b _080377DE
_08037776:
	add r1, r5, #0
	add r1, #9
	mov r2, #4
	ldrsb r2, [r5, r2]
	lsl r3, r3, #24
	asr r3, r3, #24
	add r0, r5, #0
	bl sub_08037650
	b _080377DE
_0803778A:
	add r0, r5, #1
	add r1, r5, #0
	add r1, #9
	mov r2, #5
	ldrsb r2, [r5, r2]
	b _080377AC
_08037796:
	add r0, r5, #2
	add r1, r5, #0
	add r1, #9
	mov r2, #6
	ldrsb r2, [r5, r2]
	b _080377AC
_080377A2:
	add r0, r5, #3
	add r1, r5, #0
	add r1, #9
	mov r2, #7
	ldrsb r2, [r5, r2]
_080377AC:
	lsl r3, r3, #24
	asr r3, r3, #24
	bl sub_08037650
	b _080377DE
_080377B6:
	add r0, r5, #4
	b _080377C4
_080377BA:
	add r0, r5, #5
	b _080377C4
_080377BE:
	add r0, r5, #6
	b _080377C4
_080377C2:
	add r0, r5, #7
_080377C4:
	lsl r2, r3, #24
	asr r2, r2, #24
	mov r1, #15
	bl sub_080376A0
	b _080377DE
_080377D0:
	add r0, r5, #0
	add r0, #10
	lsl r2, r3, #24
	asr r2, r2, #24
	mov r1, #17
	bl sub_080376A0
_080377DE:
	ldr r0, _0803794C
	ldr r6, _08037950
	mov r1, #0
	ldrsh r2, [r6, r1]
	ldr r3, [r4, #76]
	lsl r1, r3, #2
	add r1, r1, r3
	lsl r1, r1, #1
	add r2, r2, r1
	mov r1, #35
	bl sub_0804EA00
	ldr r0, _08037954
	mov r1, #0
	ldrsh r2, [r6, r1]
	mov r1, #50
	bl sub_0804EA00
	mov r0, #8
	ldrsb r0, [r5, r0]
	mov r1, #0
	ldrsh r2, [r6, r1]
	mov r1, #140
	bl sub_0804EA10
	ldr r0, _08037958
	mov r1, #0
	ldrsh r2, [r6, r1]
	add r2, #10
	mov r1, #50
	bl sub_0804EA00
	mov r0, #9
	ldrsb r0, [r5, r0]
	mov r1, #0
	ldrsh r2, [r6, r1]
	add r2, #10
	mov r1, #140
	bl sub_0804EA10
	ldr r0, _0803795C
	mov r1, #0
	ldrsh r2, [r6, r1]
	add r2, #20
	mov r1, #50
	bl sub_0804EA00
	mov r0, #0
	ldrsb r0, [r5, r0]
	mov r1, #0
	ldrsh r2, [r6, r1]
	add r2, #20
	mov r1, #140
	bl sub_0804EA10
	ldr r0, _08037960
	mov r1, #0
	ldrsh r2, [r6, r1]
	add r2, #30
	mov r1, #50
	bl sub_0804EA00
	mov r0, #1
	ldrsb r0, [r5, r0]
	mov r1, #0
	ldrsh r2, [r6, r1]
	add r2, #30
	mov r1, #140
	bl sub_0804EA10
	ldr r0, _08037964
	mov r1, #0
	ldrsh r2, [r6, r1]
	add r2, #40
	mov r1, #50
	bl sub_0804EA00
	mov r0, #2
	ldrsb r0, [r5, r0]
	mov r1, #0
	ldrsh r2, [r6, r1]
	add r2, #40
	mov r1, #140
	bl sub_0804EA10
	ldr r0, _08037968
	mov r1, #0
	ldrsh r2, [r6, r1]
	add r2, #50
	mov r1, #50
	bl sub_0804EA00
	mov r0, #3
	ldrsb r0, [r5, r0]
	mov r1, #0
	ldrsh r2, [r6, r1]
	add r2, #50
	mov r1, #140
	bl sub_0804EA10
	ldr r0, _0803796C
	mov r1, #0
	ldrsh r2, [r6, r1]
	add r2, #60
	mov r1, #50
	bl sub_0804EA00
	mov r0, #4
	ldrsb r0, [r5, r0]
	mov r1, #0
	ldrsh r2, [r6, r1]
	add r2, #60
	mov r1, #140
	bl sub_0804EA10
	ldr r0, _08037970
	mov r1, #0
	ldrsh r2, [r6, r1]
	add r2, #70
	mov r1, #50
	bl sub_0804EA00
	mov r0, #5
	ldrsb r0, [r5, r0]
	mov r1, #0
	ldrsh r2, [r6, r1]
	add r2, #70
	mov r1, #140
	bl sub_0804EA10
	ldr r0, _08037974
	mov r1, #0
	ldrsh r2, [r6, r1]
	add r2, #80
	mov r1, #50
	bl sub_0804EA00
	mov r0, #6
	ldrsb r0, [r5, r0]
	mov r1, #0
	ldrsh r2, [r6, r1]
	add r2, #80
	mov r1, #140
	bl sub_0804EA10
	ldr r0, _08037978
	mov r1, #0
	ldrsh r2, [r6, r1]
	add r2, #90
	mov r1, #50
	bl sub_0804EA00
	mov r0, #7
	ldrsb r0, [r5, r0]
	mov r1, #0
	ldrsh r2, [r6, r1]
	add r2, #90
	mov r1, #140
	bl sub_0804EA10
	ldr r0, _0803797C
	mov r1, #0
	ldrsh r2, [r6, r1]
	add r2, #100
	mov r1, #50
	bl sub_0804EA00
	cmp r7, #0
	bne _08037984
	ldr r1, _08037980
	mov r2, #144
	lsl r2, r2, #1
	mov r0, sp
	bl memcpy
	mov r0, #10
	ldrsb r0, [r5, r0]
	lsl r0, r0, #4
	add r0, sp
	mov r1, #0
	ldrsh r2, [r6, r1]
	add r2, #100
	b _080379CA
_0803794C:
	.4byte gUnk_0806914C
_08037950:
	.4byte gUnk_082516D0
_08037954:
	.4byte gUnk_08069150
_08037958:
	.4byte gUnk_08069154
_0803795C:
	.4byte gUnk_08069158
_08037960:
	.4byte gUnk_0806915C
_08037964:
	.4byte gUnk_08069164
_08037968:
	.4byte gUnk_08069168
_0803796C:
	.4byte gUnk_0806916C
_08037970:
	.4byte gUnk_08069174
_08037974:
	.4byte gUnk_08069180
_08037978:
	.4byte gUnk_08069188
_0803797C:
	.4byte gUnk_08069190
_08037980:
	.4byte gUnk_0806919B
_08037984:
	cmp r7, #1
	bne _080379A8
	add r4, sp, #288
	ldr r1, _080379A4
	mov r2, #128
	lsl r2, r2, #1
	add r0, r4, #0
	bl memcpy
	mov r0, #10
	ldrsb r0, [r5, r0]
	lsl r0, r0, #4
	add r4, r4, r0
	mov r0, #0
	ldrsh r2, [r6, r0]
	b _080379C6
_080379A4:
	.4byte gUnk_080692BB
_080379A8:
	cmp r7, #2
	bne _080379D8
	add r4, sp, #544
	ldr r1, _080379D4
	mov r2, #128
	lsl r2, r2, #1
	add r0, r4, #0
	bl memcpy
	mov r0, #10
	ldrsb r0, [r5, r0]
	lsl r0, r0, #4
	add r4, r4, r0
	mov r1, #0
	ldrsh r2, [r6, r1]
_080379C6:
	add r2, #100
	add r0, r4, #0
_080379CA:
	mov r1, #140
	bl sub_0804EA00
	b _080379E8
	.align 2, 0
_080379D4:
	.4byte gUnk_080693BB
_080379D8:
	mov r0, #10
	ldrsb r0, [r5, r0]
	mov r1, #0
	ldrsh r2, [r6, r1]
	add r2, #100
	mov r1, #140
	bl sub_0804EA10
_080379E8:
	mov r1, #0
	ldrsb r1, [r5, r1]
	mov r0, #4
	ldrsb r0, [r5, r0]
	cmp r1, r0
	beq _080379FE
	add r0, r1, #0
	add r1, r7, #0
	mov r2, #0
	mov r3, #0
	b _08037A08
_080379FE:
	mov r0, #0
	ldrsb r0, [r5, r0]
	add r1, r7, #0
	mov r2, #0
	mov r3, #1
_08037A08:
	bl sub_0803FE5C
	mov r9, r0
	mov r1, #1
	ldrsb r1, [r5, r1]
	mov r0, #5
	ldrsb r0, [r5, r0]
	cmp r1, r0
	beq _08037A24
	add r0, r1, #0
	add r1, r7, #0
	mov r2, #1
	mov r3, #0
	b _08037A2E
_08037A24:
	mov r0, #1
	ldrsb r0, [r5, r0]
	add r1, r7, #0
	mov r2, #1
	mov r3, #1
_08037A2E:
	bl sub_0803FE5C
	mov r8, r0
	mov r1, #2
	ldrsb r1, [r5, r1]
	mov r0, #6
	ldrsb r0, [r5, r0]
	cmp r1, r0
	beq _08037A4A
	add r0, r1, #0
	add r1, r7, #0
	mov r2, #2
	mov r3, #0
	b _08037A54
_08037A4A:
	mov r0, #2
	ldrsb r0, [r5, r0]
	add r1, r7, #0
	mov r2, #2
	mov r3, #1
_08037A54:
	bl sub_0803FE5C
	add r6, r0, #0
	mov r1, #3
	ldrsb r1, [r5, r1]
	mov r0, #7
	ldrsb r0, [r5, r0]
	cmp r1, r0
	beq _08037A70
	add r0, r1, #0
	add r1, r7, #0
	mov r2, #3
	mov r3, #0
	b _08037A7A
_08037A70:
	mov r0, #3
	ldrsb r0, [r5, r0]
	add r1, r7, #0
	mov r2, #3
	mov r3, #1
_08037A7A:
	bl sub_0803FE5C
	add r5, r0, #0
	ldr r4, _08037ACC
	mov r0, #0
	ldrsh r2, [r4, r0]
	add r2, #20
	mov r0, r9
	mov r1, #170
	bl sub_0804EA10
	mov r1, #0
	ldrsh r2, [r4, r1]
	add r2, #30
	mov r0, r8
	mov r1, #170
	bl sub_0804EA10
	mov r0, #0
	ldrsh r2, [r4, r0]
	add r2, #40
	add r0, r6, #0
	mov r1, #170
	bl sub_0804EA10
	mov r1, #0
	ldrsh r2, [r4, r1]
	add r2, #50
	add r0, r5, #0
	mov r1, #170
	bl sub_0804EA10
	mov r3, #200
	lsl r3, r3, #2
	add sp, r3
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08037ACC:
	.4byte gUnk_082516D0
