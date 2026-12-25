	thumb_func_start sub_08053824
sub_08053824:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r4, r0, #0
	add r5, r1, #0
	cmp r5, #0
	bge _08053834
	b _08053ADA
_08053834:
	ldr r1, _08053860
	mov r0, #254
	lsl r0, r0, #3
	add r0, r0, r1
	mov r8, r0
	mov r6, r8
	mov r0, #253
	lsl r0, r0, #3
	add r0, r0, r1
	mov r12, r0
	mov r7, r12
	cmp r3, #0
	bne _08053912
	cmp r4, #7
	bls _08053854
	b _08053ADA
_08053854:
	lsl r0, r4, #2
	ldr r1, _08053864
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_08053860:
	.4byte gUnk_020356C0
_08053864:
	.4byte _08053868
_08053868:
	.4byte _08053ADA
	.4byte _08053ADA
	.4byte _08053ADA
	.4byte _08053888
	.4byte _08053888
	.4byte _080538CE
	.4byte _0805389C
	.4byte _08053888
_08053888:
	mov r0, #128
	lsl r0, r0, #17
	lsl r0, r5
	lsr r3, r0, #24
	add r0, r6, r4
_08053892:
	ldrb r0, [r0, #0]
_08053894:
	and r3, r0
	cmp r3, #0
	bne _08053980
	b _08053ADA
_0805389C:
	cmp r2, #0
	bge _080538B6
	mov r0, #128
	asr r0, r5
	lsl r0, r0, #24
	lsr r3, r0, #24
	add r0, r6, r4
	ldrb r0, [r0, #0]
	and r0, r3
	cmp r0, #0
	bne _08053980
	add r0, r7, r4
	b _08053892
_080538B6:
	mov r0, #128
	lsl r0, r0, #17
	lsl r0, r2
	lsr r3, r0, #24
	add r0, r6, r4
	add r1, r7, r4
	ldrb r0, [r0, #0]
	ldrb r1, [r1, #0]
	orr r0, r1
	ldrb r1, [r7, #2]
	orr r0, r1
	b _08053894
_080538CE:
	mov r0, #4
	and r0, r2
	cmp r0, #0
	beq _080538EC
	mov r0, #1
	and r0, r2
	cmp r0, #0
	beq _080538E6
	mov r0, #8
	asr r0, r5
	lsl r0, r0, #24
	b _080538FE
_080538E6:
	mov r0, #8
	asr r0, r5
	b _080538FC
_080538EC:
	mov r0, #1
	and r2, r0
	cmp r2, #0
	beq _080538FA
	lsl r0, r5
	lsl r0, r0, #24
	b _080538FE
_080538FA:
	lsl r0, r5
_080538FC:
	lsl r0, r0, #28
_080538FE:
	lsr r3, r0, #24
	mov r1, r8
	ldrb r0, [r1, #5]
	and r0, r3
	cmp r0, #0
	bne _0805390C
	b _08053ADA
_0805390C:
	mov r2, r12
	ldrb r0, [r2, #5]
	b _08053894
_08053912:
	cmp r3, #1
	bne _080539F2
	cmp r4, #7
	bls _0805391C
	b _08053ADA
_0805391C:
	lsl r0, r4, #2
	ldr r1, _08053928
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_08053928:
	.4byte _0805392C
_0805392C:
	.4byte _08053ADA
	.4byte _08053ADA
	.4byte _08053ADA
	.4byte _0805394C
	.4byte _0805394C
	.4byte _08053984
	.4byte _08053958
	.4byte _0805394C
_0805394C:
	mov r0, #128
	lsl r0, r0, #17
	lsl r0, r5
	lsr r3, r0, #24
	add r1, r6, r4
	b _08053AC8
_08053958:
	cmp r2, #0
	bge _08053968
	mov r0, #128
	asr r0, r5
	lsl r0, r0, #24
	lsr r3, r0, #24
	add r1, r6, r4
	b _08053AC8
_08053968:
	mov r0, #128
	lsl r0, r0, #17
	lsl r0, r2
	lsr r3, r0, #24
	add r2, r6, r4
	ldrb r1, [r2, #0]
	add r0, r3, #0
	orr r0, r1
	strb r0, [r2, #0]
	ldrb r0, [r6, #2]
	orr r3, r0
	strb r3, [r6, #2]
_08053980:
	mov r0, #1
	b _08053ADC
_08053984:
	mov r0, #1
	and r0, r2
	mov r3, #16
	cmp r0, #0
	beq _08053990
	mov r3, #1
_08053990:
	mov r2, #0
	mov r4, #0
	mov r5, r8
	ldrb r1, [r5, #5]
	b _080539A4
_0805399A:
	lsl r0, r3, #25
	lsr r3, r0, #24
	add r4, #1
	cmp r4, #3
	bgt _080539B8
_080539A4:
	add r0, r3, #0
	and r0, r1
	cmp r0, #0
	bne _0805399A
	mov r5, r12
	ldrb r0, [r5, #5]
	and r0, r3
	cmp r0, #0
	beq _0805399A
	mov r2, #1
_080539B8:
	cmp r2, #1
	bne _080539C4
	orr r3, r1
	mov r0, r8
	strb r3, [r0, #5]
	b _08053ADA
_080539C4:
	mov r3, #1
	mov r4, #0
	mov r1, r12
	ldrb r0, [r1, #2]
	ldrb r2, [r1, #6]
	and r2, r0
_080539D0:
	add r0, r3, #0
	and r0, r2
	cmp r0, #0
	beq _080539E6
	mov r5, r8
	ldrb r1, [r5, #6]
	add r0, r3, #0
	and r0, r1
	cmp r0, #0
	bne _080539E6
	b _08053AD4
_080539E6:
	lsl r0, r3, #25
	lsr r3, r0, #24
	add r4, #1
	cmp r4, #3
	ble _080539D0
	b _08053ADA
_080539F2:
	cmp r3, #2
	bne _08053A28
	cmp r4, #6
	bne _08053ADA
	cmp r2, #0
	bge _08053A14
	mov r0, #128
	asr r0, r5
	ldr r2, _08053A10
	add r1, r1, r2
	ldrb r1, [r1, #0]
	and r1, r0
	cmp r1, #0
	bne _08053980
	b _08053ADA
_08053A10:
	.4byte 0x7EE
_08053A14:
	mov r0, #128
	lsl r0, r0, #17
	lsl r0, r2
	lsr r3, r0, #24
	ldr r5, _08053A24
	add r0, r1, r5
	b _08053892
	.align 2, 0
_08053A24:
	.4byte 0x7EE
_08053A28:
	cmp r3, #3
	bne _08053ADA
	cmp r4, #5
	beq _08053A40
	cmp r4, #5
	bhi _08053A3A
	cmp r4, #2
	beq _08053AA4
	b _08053ADA
_08053A3A:
	cmp r4, #6
	beq _08053A7C
	b _08053ADA
_08053A40:
	mov r0, #4
	and r0, r2
	cmp r0, #0
	beq _08053A5E
	mov r0, #1
	and r0, r2
	cmp r0, #0
	beq _08053A58
	mov r0, #8
	asr r0, r5
	lsl r0, r0, #24
	b _08053A70
_08053A58:
	mov r0, #8
	asr r0, r5
	b _08053A6E
_08053A5E:
	mov r0, #1
	and r2, r0
	cmp r2, #0
	beq _08053A6C
	lsl r0, r5
	lsl r0, r0, #24
	b _08053A70
_08053A6C:
	lsl r0, r5
_08053A6E:
	lsl r0, r0, #28
_08053A70:
	lsr r3, r0, #24
	mov r1, r12
	ldrb r0, [r1, #5]
	orr r3, r0
	strb r3, [r1, #5]
	b _08053980
_08053A7C:
	cmp r2, #0
	bge _08053A90
	mov r0, #128
	asr r0, r5
	lsl r0, r0, #24
	lsr r3, r0, #24
	ldr r2, _08053A8C
	b _08053AC6
_08053A8C:
	.4byte 0x7EE
_08053A90:
	mov r0, #128
	lsl r0, r0, #17
	lsl r0, r2
	lsr r3, r0, #24
	ldr r5, _08053AA0
	add r1, r1, r5
	b _08053AC8
	.align 2, 0
_08053AA0:
	.4byte 0x7EE
_08053AA4:
	cmp r2, #0
	bge _08053ABC
	mov r0, #128
	asr r0, r5
	lsl r0, r0, #24
	lsr r3, r0, #24
	ldr r0, _08053AB8
	add r1, r1, r0
	b _08053AC8
	.align 2, 0
_08053AB8:
	.4byte 0x7EA
_08053ABC:
	mov r0, #128
	lsl r0, r0, #17
	lsl r0, r2
	lsr r3, r0, #24
	ldr r2, _08053AD0
_08053AC6:
	add r1, r1, r2
_08053AC8:
	ldrb r0, [r1, #0]
	orr r3, r0
	strb r3, [r1, #0]
	b _08053980
_08053AD0:
	.4byte 0x7EA
_08053AD4:
	orr r3, r1
	mov r5, r8
	strb r3, [r5, #6]
_08053ADA:
	mov r0, #0
_08053ADC:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
