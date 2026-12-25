	thumb_func_start sub_08060FE0
sub_08060FE0:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #40
	mov r0, #128
	lsl r0, r0, #19
	mov r1, #155
	lsl r1, r1, #5
	bl sub_080550D8
	ldr r0, _08061160
	ldr r1, _08061164
	bl sub_080550D8
	ldr r0, _08061168
	ldr r1, _0806116C
	bl sub_080550D8
	mov r5, #0
	str r5, [sp, #28]
	ldr r1, _08061170
	ldr r4, _08061174
	add r0, sp, #28
	add r2, r4, #0
	bl CpuSet
	str r5, [sp, #32]
	add r0, sp, #32
	ldr r1, _08061178
	add r2, r4, #0
	bl CpuSet
	str r5, [sp, #36]
	add r0, sp, #36
	ldr r1, _0806117C
	ldr r2, _08061180
	bl CpuSet
	ldr r0, _08061184
	mov r9, r0
	mov r1, #198
	lsl r1, r1, #1
	add r1, r9
	mov r8, r1
	ldr r0, [r1, #0]
	bl sub_08060E94
	ldr r0, _08061188
	ldr r0, [r0, #0]
	ldr r2, _0806118C
	add r7, r0, r2
	ldr r1, [r7, #16]
	add r1, r7, r1
	mov r3, r8
	ldr r0, [r3, #0]
	ldrb r0, [r0, #1]
	lsl r0, r0, #4
	add r0, r0, r1
	ldr r2, _08061190
	add r0, r0, r2
	ldr r0, [r0, #0]
	add r6, r1, r0
	ldr r1, _08061194
	add r0, r6, #0
	mov r2, #1
	bl sub_0804E594
	add r0, r6, #0
	mov r1, #6
	mov r2, #0
	mov r3, #1
	bl sub_080564CC
	ldr r1, _08061198
	add r0, r6, #0
	bl sub_080564F4
	ldr r1, [r7, #16]
	add r1, r7, r1
	mov r3, r8
	ldr r0, [r3, #0]
	ldrb r0, [r0, #1]
	lsl r0, r0, #4
	add r0, r0, r1
	ldr r2, _0806119C
	add r0, r0, r2
	ldr r0, [r0, #0]
	add r6, r1, r0
	add r0, r6, #0
	mov r1, #8
	mov r2, #0
	mov r3, #0
	bl sub_080564CC
	ldr r1, _080611A0
	add r0, r6, #0
	mov r2, #1
	bl sub_0804E594
	mov r1, #165
	lsl r1, r1, #1
	str r5, [sp, #0]
	str r5, [sp, #4]
	add r0, r6, #0
	mov r2, #8
	mov r3, #6
	bl sub_0804E760
	ldr r1, [r7, #16]
	add r1, r7, r1
	mov r3, r8
	ldr r0, [r3, #0]
	ldrb r0, [r0, #1]
	lsl r0, r0, #4
	add r0, r0, r1
	ldr r2, _080611A4
	add r0, r0, r2
	ldr r0, [r0, #0]
	add r6, r1, r0
	ldr r1, _080611A8
	add r0, r6, #0
	mov r2, #1
	bl sub_0804E594
	ldr r1, [r7, #16]
	add r1, r7, r1
	mov r3, r8
	ldr r0, [r3, #0]
	ldrb r0, [r0, #1]
	lsl r0, r0, #4
	add r0, r0, r1
	ldr r2, _080611AC
	add r0, r0, r2
	ldr r0, [r0, #0]
	add r6, r1, r0
	mov r1, #185
	lsl r1, r1, #8
	add r0, r6, #0
	mov r2, #1
	bl sub_0804E594
	ldr r0, [r7, #4]
	add r6, r7, r0
	mov r4, #180
	lsl r4, r4, #8
	add r0, r6, #0
	add r1, r4, #0
	mov r2, #1
	bl sub_0804E594
	ldr r0, [r7, #12]
	add r6, r7, r0
	add r0, r6, #0
	mov r1, #1
	mov r2, #0
	mov r3, #0
	bl sub_080564CC
	ldr r1, _080611B0
	add r0, r6, #0
	mov r2, #1
	bl sub_0804E594
	ldr r0, [r7, #4]
	add r6, r7, r0
	add r0, r6, #0
	add r1, r4, #0
	mov r2, #1
	bl sub_0804E594
	ldr r0, [r7, #8]
	add r6, r7, r0
	mov r1, #183
	lsl r1, r1, #8
	add r0, r6, #0
	mov r2, #1
	bl sub_0804E594
	mov r0, #196
	lsl r0, r0, #1
	add r0, r9
	ldr r0, [r0, #0]
	cmp r0, #1
	bgt _080611B4
	cmp r0, #0
	blt _080611B4
	ldr r1, [r7, #20]
	add r1, r7, r1
	mov r3, r8
	ldr r0, [r3, #0]
	b _080611C2
_08061160:
	.4byte 0x4000008
_08061164:
	.4byte 0x704
_08061168:
	.4byte 0x400000A
_0806116C:
	.4byte 0x605
_08061170:
	.4byte 0x6003800
_08061174:
	.4byte 0x5000200
_08061178:
	.4byte 0x6003000
_0806117C:
	.4byte 0x6004000
_08061180:
	.4byte 0x5000008
_08061184:
	.4byte gUnk_03006E10
_08061188:
	.4byte gUnk_0828FE54
_0806118C:
	.4byte gUnk_0828FD20
_08061190:
	.4byte 0xFFFFFCF8
_08061194:
	.4byte 0xAF40
_08061198:
	.4byte 0x141C0
_0806119C:
	.4byte 0xFFFFFCF4
_080611A0:
	.4byte 0x6940
_080611A4:
	.4byte 0xFFFFFD00
_080611A8:
	.4byte 0xB740
_080611AC:
	.4byte 0xFFFFFCFC
_080611B0:
	.4byte 0xB240
_080611B4:
	ldr r1, [r7, #24]
	add r1, r7, r1
	ldr r0, _080613B4
	mov r2, #198
	lsl r2, r2, #1
	add r0, r0, r2
	ldr r0, [r0, #0]
_080611C2:
	ldrb r0, [r0, #1]
	lsl r0, r0, #2
	add r0, r0, r1
	sub r0, #192
	ldr r0, [r0, #0]
	add r6, r1, r0
	ldr r0, [r6, #4]
	add r0, r6, r0
	mov r1, #0
	mov r2, #0
	mov r3, #1
	bl sub_080564CC
	ldr r0, [r6, #4]
	add r0, r6, r0
	mov r1, #1
	mov r2, #1
	mov r3, #1
	bl sub_080564CC
	ldr r0, [r6, #4]
	add r0, r6, r0
	mov r1, #128
	lsl r1, r1, #9
	bl sub_080564F4
	ldr r0, [r6, #8]
	add r0, r6, r0
	mov r1, #130
	lsl r1, r1, #9
	bl sub_080564F4
	ldr r0, [r6, #12]
	add r0, r6, r0
	mov r1, #131
	lsl r1, r1, #9
	bl sub_080564F4
	ldr r0, [r6, #16]
	add r0, r6, r0
	ldr r1, _080613B8
	bl sub_080564F4
	ldr r0, [r6, #20]
	add r0, r6, r0
	ldr r1, _080613BC
	bl sub_080564F4
	bl sub_08057020
	ldr r0, _080613C0
	ldr r0, [r0, #0]
	ldr r3, _080613C4
	add r1, r0, r3
	ldr r1, [r1, #0]
	ldr r5, _080613C8
	add r1, r1, r5
	add r0, r0, r1
	mov r1, #0
	mov r2, #0
	mov r3, #0
	bl sub_080564CC
	ldr r4, _080613CC
	ldr r0, [r4, #0]
	add r0, r0, r5
	mov r1, #4
	mov r2, #0
	mov r3, #0
	bl sub_080564CC
	ldr r0, [r4, #0]
	add r0, r0, r5
	mov r1, #5
	mov r2, #1
	mov r3, #0
	bl sub_080564CC
	ldr r0, [r4, #0]
	add r0, r0, r5
	mov r1, #5
	mov r2, #1
	mov r3, #0
	bl sub_080564CC
	ldr r0, _080613D0
	ldr r0, [r0, #0]
	add r0, r0, r5
	mov r1, #6
	mov r2, #6
	mov r3, #0
	bl sub_080564CC
	ldr r0, _080613D4
	ldr r0, [r0, #0]
	add r6, r0, r5
	add r0, r6, #0
	mov r1, #2
	mov r2, #5
	mov r3, #1
	bl sub_080564CC
	ldr r1, _080613D8
	add r0, r6, #0
	bl sub_080564F4
	ldr r0, _080613DC
	ldr r0, [r0, #0]
	add r6, r0, r5
	ldr r1, _080613E0
	add r0, r6, #0
	bl sub_080564F4
	add r4, #32
	ldr r0, [r4, #0]
	add r0, r0, r5
	mov r1, #2
	mov r2, #0
	mov r3, #0
	bl sub_080564CC
	ldr r0, [r4, #0]
	add r0, r0, r5
	ldr r1, _080613E4
	mov r2, #1
	bl sub_0804E594
	add r4, #68
	ldr r0, [r4, #0]
	add r0, r0, r5
	mov r1, #12
	mov r2, #1
	mov r3, #1
	bl sub_080564CC
	ldr r0, [r4, #0]
	add r0, r0, r5
	mov r1, #227
	lsl r1, r1, #6
	mov r2, #1
	bl sub_0804E5EC
	add r4, #4
	ldr r0, [r4, #0]
	add r0, r0, r5
	mov r1, #13
	mov r2, #4
	mov r3, #1
	bl sub_080564CC
	ldr r0, [r4, #0]
	add r0, r0, r5
	mov r1, #228
	lsl r1, r1, #6
	mov r2, #1
	bl sub_0804E5EC
	ldr r0, _080613E8
	ldr r0, [r0, #0]
	add r0, r0, r5
	mov r1, #10
	mov r2, #3
	mov r3, #1
	bl sub_080564CC
	ldr r6, _080613B4
	mov r0, #198
	lsl r0, r0, #1
	add r5, r6, r0
	ldr r0, [r5, #0]
	mov r1, #6
	str r1, [sp, #0]
	mov r1, #10
	str r1, [sp, #4]
	mov r1, #1
	str r1, [sp, #8]
	str r1, [sp, #12]
	mov r4, #0
	str r4, [sp, #16]
	ldr r1, _080613EC
	str r1, [sp, #20]
	ldr r1, _080613F0
	str r1, [sp, #24]
	mov r1, #14
	mov r2, #0
	mov r3, #7
	bl sub_08045478
	ldr r2, _080613F4
	strh r4, [r2, #8]
	mov r1, #161
	lsl r1, r1, #2
	add r0, r2, r1
	strh r4, [r0, #0]
	strh r4, [r2, #16]
	mov r3, #200
	lsl r3, r3, #1
	add r0, r6, r3
	strh r4, [r0, #0]
	sub r1, #242
	add r0, r6, r1
	strh r4, [r0, #0]
	add r3, #4
	add r0, r6, r3
	strh r4, [r0, #0]
	add r1, #4
	add r0, r6, r1
	strh r4, [r0, #0]
	ldr r1, [r2, #4]
	add r3, #4
	add r0, r6, r3
	strh r1, [r0, #0]
	mov r1, #205
	lsl r1, r1, #1
	add r0, r6, r1
	strh r4, [r0, #0]
	mov r0, #9
	str r0, [r2, #0]
	ldr r0, [r5, #0]
	ldrb r0, [r0, #1]
	mov r4, #26
	cmp r0, #53
	bhi _08061382
	mov r4, #19
_08061382:
	ldr r0, _080613F8
	lsl r1, r4, #3
	add r1, r1, r0
	ldrh r2, [r1, #4]
	ldr r3, _080613FC
	lsl r0, r2, #1
	add r0, r0, r2
	lsl r0, r0, #2
	add r0, r0, r3
	ldr r0, [r0, #0]
	ldr r1, [r1, #0]
	ldr r0, [r0, #0]
	cmp r1, r0
	beq _080613A4
	add r0, r4, #0
	bl sub_08065D44
_080613A4:
	add sp, #40
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080613B4:
	.4byte gUnk_03006E10
_080613B8:
	.4byte 0x10680
_080613BC:
	.4byte 0x10700
_080613C0:
	.4byte gUnk_0828FD7C
_080613C4:
	.4byte gUnk_0828FD24
_080613C8:
	.4byte gUnk_0828FD20
_080613CC:
	.4byte gUnk_0828FD60
_080613D0:
	.4byte gUnk_0828FD78
_080613D4:
	.4byte gUnk_0828FDBC
_080613D8:
	.4byte 0x13F40
_080613DC:
	.4byte gUnk_0828FDC0
_080613E0:
	.4byte 0x14140
_080613E4:
	.4byte 0x6840
_080613E8:
	.4byte gUnk_0828FDB4
_080613EC:
	.4byte 0x26A
_080613F0:
	.4byte gUnk_020320C0
_080613F4:
	.4byte gUnk_030069D0
_080613F8:
	.4byte gUnk_0806D420
_080613FC:
	.4byte gUnk_0806D39C
