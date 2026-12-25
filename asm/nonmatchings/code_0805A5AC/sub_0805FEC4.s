	thumb_func_start sub_0805FEC4
sub_0805FEC4:
	push {r4, r5, r6, r7, lr}
	sub sp, #20
	mov r0, #128
	lsl r0, r0, #19
	mov r1, #155
	lsl r1, r1, #5
	bl sub_080550D8
	ldr r0, _080600FC
	ldr r1, _08060100
	bl sub_080550D8
	ldr r0, _08060104
	ldr r1, _08060108
	bl sub_080550D8
	mov r6, #0
	str r6, [sp, #8]
	ldr r1, _0806010C
	ldr r4, _08060110
	add r0, sp, #8
	add r2, r4, #0
	bl CpuSet
	str r6, [sp, #12]
	add r0, sp, #12
	ldr r1, _08060114
	add r2, r4, #0
	bl CpuSet
	str r6, [sp, #16]
	add r0, sp, #16
	ldr r1, _08060118
	ldr r2, _0806011C
	bl CpuSet
	ldr r5, _08060120
	ldr r1, [r5, #0]
	ldr r2, _08060124
	add r0, r1, r2
	ldr r0, [r0, #0]
	ldr r4, _08060128
	add r0, r0, r4
	add r7, r1, r0
	add r0, r7, #0
	mov r1, #2
	mov r2, #0
	mov r3, #0
	bl sub_080564CC
	add r0, r7, #0
	mov r1, #3
	mov r2, #1
	mov r3, #0
	bl sub_080564CC
	ldr r1, _0806012C
	add r0, r7, #0
	mov r2, #1
	bl sub_0804E594
	str r6, [sp, #0]
	str r6, [sp, #4]
	add r0, r7, #0
	mov r1, #1
	mov r2, #2
	mov r3, #6
	bl sub_0804E760
	ldr r0, _08060130
	ldr r0, [r0, #0]
	add r7, r0, r4
	add r0, r7, #0
	mov r1, #0
	mov r2, #5
	mov r3, #1
	bl sub_080564CC
	ldr r1, _08060134
	add r0, r7, #0
	bl sub_080564F4
	ldr r1, [r5, #0]
	ldr r2, _08060138
	add r0, r1, r2
	ldr r0, [r0, #0]
	add r0, r0, r4
	add r7, r1, r0
	ldr r1, _0806013C
	add r0, r7, #0
	mov r2, #1
	bl sub_0804E594
	ldr r1, [r5, #0]
	ldr r2, _08060140
	add r0, r1, r2
	ldr r0, [r0, #0]
	add r0, r0, r4
	add r7, r1, r0
	ldr r1, _08060144
	add r0, r7, #0
	mov r2, #1
	bl sub_0804E594
	ldr r1, [r5, #0]
	ldr r2, _08060148
	add r0, r1, r2
	ldr r0, [r0, #0]
	add r0, r0, r4
	add r7, r1, r0
	ldr r1, _0806014C
	add r0, r7, #0
	mov r2, #1
	bl sub_0804E594
	ldr r1, [r5, #0]
	ldr r2, _08060150
	add r0, r1, r2
	ldr r0, [r0, #0]
	add r0, r0, r4
	add r7, r1, r0
	ldr r1, _08060154
	add r0, r7, #0
	mov r2, #1
	bl sub_0804E594
	ldr r1, [r5, #0]
	ldr r2, _08060158
	add r0, r1, r2
	ldr r0, [r0, #0]
	add r0, r0, r4
	add r7, r1, r0
	ldr r1, _0806015C
	add r0, r7, #0
	mov r2, #1
	bl sub_0804E594
	ldr r1, [r5, #0]
	ldr r2, _08060160
	add r0, r1, r2
	ldr r0, [r0, #0]
	add r0, r0, r4
	add r7, r1, r0
	ldr r1, _08060164
	add r0, r7, #0
	mov r2, #1
	bl sub_0804E594
	ldr r1, [r5, #0]
	ldr r2, _08060168
	add r0, r1, r2
	ldr r0, [r0, #0]
	add r0, r0, r4
	add r7, r1, r0
	ldr r1, _0806016C
	add r0, r7, #0
	mov r2, #1
	bl sub_0804E594
	ldr r1, [r5, #0]
	ldr r2, _08060170
	add r0, r1, r2
	ldr r0, [r0, #0]
	add r0, r0, r4
	add r7, r1, r0
	ldr r1, _08060174
	add r0, r7, #0
	mov r2, #1
	bl sub_0804E594
	ldr r1, [r5, #0]
	ldr r2, _08060178
	add r0, r1, r2
	ldr r0, [r0, #0]
	add r0, r0, r4
	add r7, r1, r0
	ldr r1, _0806017C
	add r0, r7, #0
	mov r2, #1
	bl sub_0804E594
	ldr r1, [r5, #0]
	ldr r2, _08060180
	add r0, r1, r2
	ldr r0, [r0, #0]
	add r0, r0, r4
	add r7, r1, r0
	ldr r1, _08060184
	add r0, r7, #0
	mov r2, #1
	bl sub_0804E594
	ldr r1, [r5, #0]
	ldr r2, _08060188
	add r0, r1, r2
	ldr r0, [r0, #0]
	add r0, r0, r4
	add r7, r1, r0
	ldr r1, _0806018C
	add r0, r7, #0
	mov r2, #1
	bl sub_0804E594
	ldr r1, [r5, #0]
	ldr r2, _08060190
	add r0, r1, r2
	ldr r0, [r0, #0]
	add r0, r0, r4
	add r7, r1, r0
	mov r1, #166
	lsl r1, r1, #8
	add r0, r7, #0
	mov r2, #1
	bl sub_0804E594
	ldr r0, _08060194
	ldr r0, [r0, #0]
	add r7, r0, r4
	ldr r0, [r7, #4]
	add r0, r7, r0
	mov r1, #4
	mov r2, #0
	mov r3, #0
	bl sub_080564CC
	ldr r0, [r7, #4]
	add r0, r7, r0
	mov r1, #5
	mov r2, #1
	mov r3, #0
	bl sub_080564CC
	ldr r0, _08060198
	ldr r0, [r0, #0]
	add r0, r0, r4
	ldr r1, _0806019C
	mov r2, #1
	bl sub_0804E594
	ldr r0, _080601A0
	ldr r0, [r0, #0]
	add r0, r0, r4
	ldr r1, _080601A4
	mov r2, #1
	bl sub_0804E594
	bl sub_08057020
	ldr r0, _080601A8
	ldr r0, [r0, #0]
	add r0, r0, r4
	mov r1, #0
	mov r2, #0
	mov r3, #0
	bl sub_080564CC
	ldr r0, _080601AC
	ldr r0, [r0, #0]
	add r0, r0, r4
	mov r1, #1
	mov r2, #0
	mov r3, #0
	bl sub_080564CC
	bl sub_08056924
	ldr r0, _080601B0
	mov r1, #3
	bl m4aMPlayFadeOutTemporarily
	ldr r1, _080601B4
	strh r6, [r1, #8]
	strh r6, [r1, #18]
	strh r6, [r1, #16]
	mov r2, #133
	lsl r2, r2, #3
	add r0, r1, r2
	ldrh r2, [r0, #0]
	mov r0, #64
	and r0, r2
	cmp r0, #0
	beq _080601B8
	mov r0, #12
	b _080601C8
_080600FC:
	.4byte 0x4000008
_08060100:
	.4byte 0x704
_08060104:
	.4byte 0x400000A
_08060108:
	.4byte 0x605
_0806010C:
	.4byte 0x6003800
_08060110:
	.4byte 0x5000200
_08060114:
	.4byte 0x6003000
_08060118:
	.4byte 0x6004000
_0806011C:
	.4byte 0x5000008
_08060120:
	.4byte gUnk_0828FE58
_08060124:
	.4byte gUnk_0828FD24
_08060128:
	.4byte gUnk_0828FD20
_0806012C:
	.4byte 0x4020
_08060130:
	.4byte gUnk_0828FDBC
_08060134:
	.4byte 0x13F40
_08060138:
	.4byte gUnk_0828FD38
_0806013C:
	.4byte 0x7CC0
_08060140:
	.4byte gUnk_0828FD2C
_08060144:
	.4byte 0x7F40
_08060148:
	.4byte gUnk_0828FD28
_0806014C:
	.4byte 0x81C0
_08060150:
	.4byte gUnk_0828FD34
_08060154:
	.4byte 0x85C0
_08060158:
	.4byte gUnk_0828FD30
_0806015C:
	.4byte 0x8A40
_08060160:
	.4byte gUnk_0828FD44
_08060164:
	.4byte 0x8E40
_08060168:
	.4byte gUnk_0828FD48
_0806016C:
	.4byte 0x92C0
_08060170:
	.4byte gUnk_0828FD4C
_08060174:
	.4byte 0x96C0
_08060178:
	.4byte gUnk_0828FD50
_0806017C:
	.4byte 0x9AC0
_08060180:
	.4byte gUnk_0828FD40
_08060184:
	.4byte 0x9EC0
_08060188:
	.4byte gUnk_0828FD54
_0806018C:
	.4byte 0xA5C0
_08060190:
	.4byte gUnk_0828FD58
_08060194:
	.4byte gUnk_0828FDD0
_08060198:
	.4byte gUnk_0828FDEC
_0806019C:
	.4byte 0xA2C0
_080601A0:
	.4byte gUnk_0828FDF0
_080601A4:
	.4byte 0xA440
_080601A8:
	.4byte gUnk_0828FD78
_080601AC:
	.4byte gUnk_0828FD60
_080601B0:
	.4byte gUnk_0203FB60
_080601B4:
	.4byte gUnk_030069D0
_080601B8:
	mov r0, #128
	lsl r0, r0, #1
	and r0, r2
	cmp r0, #0
	beq _080601C6
	mov r0, #13
	b _080601C8
_080601C6:
	mov r0, #11
_080601C8:
	str r0, [r1, #0]
	add sp, #20
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
