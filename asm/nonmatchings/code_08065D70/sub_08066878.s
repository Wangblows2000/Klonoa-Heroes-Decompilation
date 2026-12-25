	thumb_func_start sub_08066878
sub_08066878:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #28
	ldr r0, _08066898
	ldr r0, [r0, #0]
	str r0, [sp, #4]
	ldrb r0, [r0, #10]
	cmp r0, #0
	beq _0806689C
	sub r0, #1
	ldr r1, [sp, #4]
	strb r0, [r1, #10]
	b _080668A2
_08066898:
	.4byte gUnk_03007FF0
_0806689C:
	mov r0, #14
	ldr r2, [sp, #4]
	strb r0, [r2, #10]
_080668A2:
	mov r6, #1
	ldr r0, [sp, #4]
	ldr r4, [r0, #28]
_080668A8:
	ldrb r1, [r4, #0]
	mov r0, #199
	and r0, r1
	add r2, r6, #1
	mov r10, r2
	mov r2, #64
	add r2, r2, r4
	mov r9, r2
	cmp r0, #0
	bne _080668BE
	b _08066CA8
_080668BE:
	cmp r6, #2
	beq _080668F0
	cmp r6, #2
	bgt _080668CC
	cmp r6, #1
	beq _080668D2
	b _08066928
_080668CC:
	cmp r6, #3
	beq _08066908
	b _08066928
_080668D2:
	ldr r0, _080668E4
	str r0, [sp, #8]
	ldr r7, _080668E8
	ldr r2, _080668EC
	str r2, [sp, #12]
	add r0, #4
	str r0, [sp, #16]
	add r2, #2
	b _08066938
_080668E4:
	.4byte 0x4000060
_080668E8:
	.4byte 0x4000062
_080668EC:
	.4byte 0x4000063
_080668F0:
	ldr r0, _080668FC
	str r0, [sp, #8]
	ldr r7, _08066900
	ldr r2, _08066904
	b _08066930
	.align 2, 0
_080668FC:
	.4byte 0x4000061
_08066900:
	.4byte 0x4000068
_08066904:
	.4byte 0x4000069
_08066908:
	ldr r0, _0806691C
	str r0, [sp, #8]
	ldr r7, _08066920
	ldr r2, _08066924
	str r2, [sp, #12]
	add r0, #4
	str r0, [sp, #16]
	add r2, #2
	b _08066938
	.align 2, 0
_0806691C:
	.4byte 0x4000070
_08066920:
	.4byte 0x4000072
_08066924:
	.4byte 0x4000073
_08066928:
	ldr r0, _08066988
	str r0, [sp, #8]
	ldr r7, _0806698C
	ldr r2, _08066990
_08066930:
	str r2, [sp, #12]
	add r0, #11
	str r0, [sp, #16]
	add r2, #4
_08066938:
	str r2, [sp, #20]
	ldr r0, [sp, #4]
	ldrb r0, [r0, #10]
	str r0, [sp, #0]
	ldr r2, [sp, #12]
	ldrb r0, [r2, #0]
	mov r8, r0
	add r2, r1, #0
	mov r0, #128
	and r0, r2
	cmp r0, #0
	beq _08066A2E
	mov r3, #64
	add r0, r3, #0
	and r0, r2
	lsl r0, r0, #24
	lsr r5, r0, #24
	add r0, r6, #1
	mov r10, r0
	mov r1, #64
	add r1, r1, r4
	mov r9, r1
	cmp r5, #0
	bne _08066A52
	mov r0, #3
	strb r0, [r4, #0]
	strb r0, [r4, #29]
	add r0, r4, #0
	str r3, [sp, #24]
	bl sub_08066810
	ldr r3, [sp, #24]
	cmp r6, #2
	beq _080669A0
	cmp r6, #2
	bgt _08066994
	cmp r6, #1
	beq _0806699A
	b _080669F4
	.align 2, 0
_08066988:
	.4byte 0x4000071
_0806698C:
	.4byte 0x4000078
_08066990:
	.4byte 0x4000079
_08066994:
	cmp r6, #3
	beq _080669AC
	b _080669F4
_0806699A:
	ldrb r0, [r4, #31]
	ldr r2, [sp, #8]
	strb r0, [r2, #0]
_080669A0:
	ldr r0, [r4, #36]
	lsl r0, r0, #6
	ldrb r1, [r4, #30]
	add r0, r1, r0
	strb r0, [r7, #0]
	b _08066A00
_080669AC:
	ldr r1, [r4, #36]
	ldr r0, [r4, #40]
	cmp r1, r0
	beq _080669D4
	ldr r2, [sp, #8]
	strb r3, [r2, #0]
	ldr r1, _080669E8
	ldr r2, [r4, #36]
	ldr r0, [r2, #0]
	str r0, [r1, #0]
	add r1, #4
	ldr r0, [r2, #4]
	str r0, [r1, #0]
	add r1, #4
	ldr r0, [r2, #8]
	str r0, [r1, #0]
	add r1, #4
	ldr r0, [r2, #12]
	str r0, [r1, #0]
	str r2, [r4, #40]
_080669D4:
	ldr r0, [sp, #8]
	strb r5, [r0, #0]
	ldrb r0, [r4, #30]
	strb r0, [r7, #0]
	ldrb r0, [r4, #30]
	cmp r0, #0
	beq _080669EC
	mov r0, #192
	b _08066A0E
	.align 2, 0
_080669E8:
	.4byte 0x4000090
_080669EC:
	mov r1, #128
	neg r1, r1
	strb r1, [r4, #26]
	b _08066A10
_080669F4:
	ldrb r0, [r4, #30]
	strb r0, [r7, #0]
	ldr r0, [r4, #36]
	lsl r0, r0, #3
	ldr r2, [sp, #16]
	strb r0, [r2, #0]
_08066A00:
	ldrb r0, [r4, #4]
	add r0, #8
	mov r8, r0
	ldrb r0, [r4, #30]
	cmp r0, #0
	beq _08066A0E
	mov r0, #64
_08066A0E:
	strb r0, [r4, #26]
_08066A10:
	ldrb r1, [r4, #4]
	mov r2, #0
	strb r1, [r4, #11]
	mov r0, #255
	and r0, r1
	add r1, r6, #1
	mov r10, r1
	mov r1, #64
	add r1, r1, r4
	mov r9, r1
	cmp r0, #0
	bne _08066A2A
	b _08066B66
_08066A2A:
	strb r2, [r4, #9]
	b _08066B94
_08066A2E:
	mov r0, #4
	and r0, r2
	cmp r0, #0
	beq _08066A60
	ldrb r0, [r4, #13]
	sub r0, #1
	strb r0, [r4, #13]
	mov r2, #255
	and r0, r2
	lsl r0, r0, #24
	add r1, r6, #1
	mov r10, r1
	mov r2, #64
	add r2, r2, r4
	mov r9, r2
	cmp r0, #0
	ble _08066A52
	b _08066BA6
_08066A52:
	lsl r0, r6, #24
	lsr r0, r0, #24
	bl sub_080667C0
	mov r0, #0
	strb r0, [r4, #0]
	b _08066CA4
_08066A60:
	mov r0, #64
	and r0, r1
	add r2, r6, #1
	mov r10, r2
	mov r2, #64
	add r2, r2, r4
	mov r9, r2
	cmp r0, #0
	beq _08066AA0
	mov r0, #3
	and r0, r1
	cmp r0, #0
	beq _08066AA0
	mov r0, #252
	and r0, r1
	mov r2, #0
	strb r0, [r4, #0]
	ldrb r1, [r4, #7]
	strb r1, [r4, #11]
	mov r0, #255
	and r0, r1
	cmp r0, #0
	beq _08066AD2
	mov r0, #1
	ldrb r1, [r4, #29]
	orr r0, r1
	strb r0, [r4, #29]
	cmp r6, #3
	beq _08066B94
	ldrb r2, [r4, #7]
	mov r8, r2
	b _08066B94
_08066AA0:
	ldrb r0, [r4, #11]
	cmp r0, #0
	bne _08066B94
	cmp r6, #3
	bne _08066AB2
	mov r0, #1
	ldrb r1, [r4, #29]
	orr r0, r1
	strb r0, [r4, #29]
_08066AB2:
	add r0, r4, #0
	bl sub_08066810
	mov r0, #3
	ldrb r2, [r4, #0]
	and r0, r2
	cmp r0, #0
	bne _08066B06
	ldrb r0, [r4, #9]
	sub r0, #1
	strb r0, [r4, #9]
	mov r1, #255
	and r0, r1
	lsl r0, r0, #24
	cmp r0, #0
	bgt _08066B02
_08066AD2:
	ldrb r2, [r4, #12]
	ldrb r1, [r4, #10]
	add r0, r2, #0
	mul r0, r1
	add r0, #255
	asr r0, r0, #8
	mov r1, #0
	strb r0, [r4, #9]
	lsl r0, r0, #24
	cmp r0, #0
	beq _08066A52
	mov r0, #4
	ldrb r2, [r4, #0]
	orr r0, r2
	strb r0, [r4, #0]
	mov r0, #1
	ldrb r1, [r4, #29]
	orr r0, r1
	strb r0, [r4, #29]
	cmp r6, #3
	beq _08066BA6
	mov r2, #8
	mov r8, r2
	b _08066BA6
_08066B02:
	ldrb r0, [r4, #7]
	b _08066B92
_08066B06:
	cmp r0, #1
	bne _08066B12
_08066B0A:
	ldrb r0, [r4, #25]
	strb r0, [r4, #9]
	mov r0, #7
	b _08066B92
_08066B12:
	cmp r0, #2
	bne _08066B56
	ldrb r0, [r4, #9]
	sub r0, #1
	strb r0, [r4, #9]
	mov r1, #255
	and r0, r1
	lsl r0, r0, #24
	ldrb r2, [r4, #25]
	lsl r1, r2, #24
	cmp r0, r1
	bgt _08066B52
_08066B2A:
	ldrb r0, [r4, #6]
	cmp r0, #0
	bne _08066B3A
	mov r0, #252
	ldrb r1, [r4, #0]
	and r0, r1
	strb r0, [r4, #0]
	b _08066AD2
_08066B3A:
	ldrb r0, [r4, #0]
	sub r0, #1
	strb r0, [r4, #0]
	mov r0, #1
	ldrb r2, [r4, #29]
	orr r0, r2
	strb r0, [r4, #29]
	cmp r6, #3
	beq _08066B0A
	mov r0, #8
	mov r8, r0
	b _08066B0A
_08066B52:
	ldrb r0, [r4, #5]
	b _08066B92
_08066B56:
	ldrb r0, [r4, #9]
	add r0, #1
	strb r0, [r4, #9]
	mov r1, #255
	and r0, r1
	ldrb r2, [r4, #10]
	cmp r0, r2
	bcc _08066B90
_08066B66:
	ldrb r0, [r4, #0]
	sub r0, #1
	mov r2, #0
	strb r0, [r4, #0]
	ldrb r1, [r4, #5]
	strb r1, [r4, #11]
	mov r0, #255
	and r0, r1
	cmp r0, #0
	beq _08066B2A
	mov r0, #1
	ldrb r1, [r4, #29]
	orr r0, r1
	strb r0, [r4, #29]
	ldrb r0, [r4, #10]
	strb r0, [r4, #9]
	cmp r6, #3
	beq _08066B94
	ldrb r2, [r4, #5]
	mov r8, r2
	b _08066B94
_08066B90:
	ldrb r0, [r4, #4]
_08066B92:
	strb r0, [r4, #11]
_08066B94:
	ldrb r0, [r4, #11]
	sub r0, #1
	strb r0, [r4, #11]
	ldr r0, [sp, #0]
	cmp r0, #0
	bne _08066BA6
	sub r0, #1
	str r0, [sp, #0]
	b _08066AA0
_08066BA6:
	mov r0, #2
	ldrb r1, [r4, #29]
	and r0, r1
	cmp r0, #0
	beq _08066C1E
	cmp r6, #3
	bgt _08066BE6
	mov r0, #8
	ldrb r2, [r4, #1]
	and r0, r2
	cmp r0, #0
	beq _08066BE6
	ldr r0, _08066BD0
	ldrb r0, [r0, #0]
	cmp r0, #63
	bgt _08066BD8
	ldr r0, [r4, #32]
	add r0, #2
	ldr r1, _08066BD4
	b _08066BE2
	.align 2, 0
_08066BD0:
	.4byte 0x4000089
_08066BD4:
	.4byte 0x7FC
_08066BD8:
	cmp r0, #127
	bgt _08066BE6
	ldr r0, [r4, #32]
	add r0, #1
	ldr r1, _08066BF4
_08066BE2:
	and r0, r1
	str r0, [r4, #32]
_08066BE6:
	cmp r6, #4
	beq _08066BF8
	ldr r0, [r4, #32]
	ldr r1, [sp, #16]
	strb r0, [r1, #0]
	b _08066C06
	.align 2, 0
_08066BF4:
	.4byte 0x7FE
_08066BF8:
	ldr r2, [sp, #16]
	ldrb r0, [r2, #0]
	mov r1, #8
	and r1, r0
	ldr r0, [r4, #32]
	orr r0, r1
	strb r0, [r2, #0]
_08066C06:
	mov r0, #192
	ldrb r1, [r4, #26]
	and r0, r1
	add r1, r4, #0
	add r1, #33
	ldrb r1, [r1, #0]
	add r0, r1, r0
	strb r0, [r4, #26]
	mov r2, #255
	and r0, r2
	ldr r1, [sp, #20]
	strb r0, [r1, #0]
_08066C1E:
	mov r0, #1
	ldrb r2, [r4, #29]
	and r0, r2
	cmp r0, #0
	beq _08066CA4
	ldr r1, _08066C68
	ldrb r0, [r1, #0]
	ldrb r2, [r4, #28]
	bic r0, r2
	ldrb r2, [r4, #27]
	orr r0, r2
	strb r0, [r1, #0]
	cmp r6, #3
	bne _08066C70
	ldr r0, _08066C6C
	ldrb r1, [r4, #9]
	add r0, r1, r0
	ldrb r0, [r0, #0]
	ldr r2, [sp, #12]
	strb r0, [r2, #0]
	mov r1, #128
	add r0, r1, #0
	ldrb r2, [r4, #26]
	and r0, r2
	cmp r0, #0
	beq _08066CA4
	ldr r0, [sp, #8]
	strb r1, [r0, #0]
	ldrb r0, [r4, #26]
	ldr r1, [sp, #20]
	strb r0, [r1, #0]
	mov r0, #127
	ldrb r2, [r4, #26]
	and r0, r2
	strb r0, [r4, #26]
	b _08066CA4
	.align 2, 0
_08066C68:
	.4byte 0x4000081
_08066C6C:
	.4byte gUnk_0806ADEC
_08066C70:
	mov r0, #15
	mov r1, r8
	and r1, r0
	mov r8, r1
	ldrb r2, [r4, #9]
	lsl r0, r2, #4
	add r0, r8
	ldr r1, [sp, #12]
	strb r0, [r1, #0]
	mov r2, #128
	ldrb r0, [r4, #26]
	orr r0, r2
	ldr r1, [sp, #20]
	strb r0, [r1, #0]
	cmp r6, #1
	bne _08066CA4
	ldr r0, [sp, #8]
	ldrb r1, [r0, #0]
	mov r0, #8
	and r0, r1
	cmp r0, #0
	bne _08066CA4
	ldrb r0, [r4, #26]
	orr r0, r2
	ldr r1, [sp, #20]
	strb r0, [r1, #0]
_08066CA4:
	mov r0, #0
	strb r0, [r4, #29]
_08066CA8:
	mov r6, r10
	mov r4, r9
	cmp r6, #4
	bgt _08066CB2
	b _080668A8
_08066CB2:
	add sp, #28
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
