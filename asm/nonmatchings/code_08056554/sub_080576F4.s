	thumb_func_start sub_080576F4
sub_080576F4:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #20
	ldr r0, _08057978
	mov r9, r0
	ldr r1, [r0, #4]
	mov r0, #164
	add r2, r1, #0
	mul r2, r0
	mov r8, r2
	mov r0, r9
	add r0, #20
	add r8, r0
	mov r0, #128
	lsl r0, r0, #19
	mov r1, #155
	lsl r1, r1, #5
	bl sub_080550D8
	ldr r0, _0805797C
	ldr r1, _08057980
	bl sub_080550D8
	ldr r0, _08057984
	ldr r1, _08057988
	bl sub_080550D8
	mov r6, #0
	str r6, [sp, #8]
	ldr r1, _0805798C
	ldr r4, _08057990
	add r0, sp, #8
	add r2, r4, #0
	bl CpuSet
	str r6, [sp, #12]
	add r0, sp, #12
	ldr r1, _08057994
	add r2, r4, #0
	bl CpuSet
	str r6, [sp, #16]
	add r0, sp, #16
	ldr r1, _08057998
	ldr r2, _0805799C
	bl CpuSet
	ldr r0, _080579A0
	ldr r0, [r0, #0]
	ldr r5, _080579A4
	add r4, r0, r5
	add r0, r4, #0
	mov r1, #14
	mov r2, #0
	mov r3, #0
	bl sub_080564CC
	add r0, r4, #0
	mov r1, #15
	mov r2, #1
	mov r3, #0
	bl sub_080564CC
	ldr r1, _080579A8
	add r0, r4, #0
	mov r2, #1
	bl sub_0804E594
	str r6, [sp, #0]
	str r6, [sp, #4]
	add r0, r4, #0
	mov r1, #1
	mov r2, #14
	mov r3, #6
	bl sub_0804E760
	ldr r0, _080579AC
	ldr r0, [r0, #0]
	add r4, r0, r5
	ldr r1, _080579B0
	add r0, r4, #0
	mov r2, #1
	bl sub_0804E594
	ldr r0, _080579B4
	ldr r0, [r0, #0]
	add r4, r0, r5
	mov r1, #238
	lsl r1, r1, #7
	add r0, r4, #0
	mov r2, #1
	bl sub_0804E594
	bl sub_08055E50
	bl sub_08057020
	ldr r0, _080579B8
	ldr r0, [r0, #0]
	add r0, r0, r5
	mov r1, #0
	mov r2, #0
	mov r3, #0
	bl sub_080564CC
	ldr r0, _080579BC
	ldr r0, [r0, #0]
	add r4, r0, r5
	mov r1, #247
	lsl r1, r1, #7
	add r0, r4, #0
	mov r2, #1
	bl sub_0804E594
	add r0, r4, #0
	mov r1, #5
	mov r2, #0
	mov r3, #0
	bl sub_080564CC
	ldr r4, _080579C0
	ldr r0, [r4, #0]
	add r0, r0, r5
	mov r1, #6
	mov r2, #3
	mov r3, #0
	bl sub_080564CC
	ldr r0, [r4, #0]
	add r0, r0, r5
	mov r1, #2
	mov r2, #4
	mov r3, #0
	bl sub_080564CC
	ldr r0, [r4, #0]
	add r0, r0, r5
	mov r1, #4
	mov r2, #7
	mov r3, #0
	bl sub_080564CC
	ldr r0, [r4, #0]
	add r0, r0, r5
	mov r1, #3
	mov r2, #6
	mov r3, #0
	bl sub_080564CC
	ldr r0, _080579C4
	ldr r0, [r0, #0]
	add r0, r0, r5
	mov r1, #1
	mov r2, #1
	mov r3, #0
	bl sub_080564CC
	mov r0, #253
	lsl r0, r0, #6
	mov r1, r8
	add r1, #160
	mov r3, #0
	ldrsh r1, [r1, r3]
	mov r2, #9
	bl sub_08055834
	mov r0, #255
	lsl r0, r0, #6
	mov r1, #162
	add r8, r1
	mov r2, r8
	mov r3, #0
	ldrsh r1, [r2, r3]
	mov r2, #10
	bl sub_08055834
	ldr r0, _080579C8
	ldr r0, [r0, #0]
	add r4, r0, r5
	ldr r0, [r4, #4]
	add r0, r4, r0
	mov r1, #7
	mov r2, #0
	mov r3, #0
	bl sub_080564CC
	ldr r0, [r4, #4]
	add r0, r4, r0
	mov r1, #8
	mov r2, #1
	mov r3, #0
	bl sub_080564CC
	ldr r0, _080579CC
	ldr r0, [r0, #0]
	add r0, r0, r5
	ldr r1, _080579D0
	mov r2, #1
	bl sub_0804E594
	ldr r0, _080579D4
	ldr r0, [r0, #0]
	add r0, r0, r5
	ldr r1, _080579D8
	mov r2, #1
	bl sub_0804E594
	ldr r0, _080579DC
	ldr r0, [r0, #0]
	add r0, r0, r5
	ldr r1, _080579E0
	mov r2, #1
	bl sub_0804E594
	ldr r0, _080579E4
	ldr r0, [r0, #0]
	add r0, r0, r5
	ldr r1, _080579E8
	mov r2, #1
	bl sub_0804E594
	ldr r0, _080579EC
	ldr r0, [r0, #0]
	add r0, r0, r5
	ldr r1, _080579F0
	mov r2, #1
	bl sub_0804E594
	ldr r0, _080579F4
	ldr r0, [r0, #0]
	add r0, r0, r5
	ldr r1, _080579F8
	mov r2, #1
	bl sub_0804E594
	ldr r0, _080579FC
	ldr r0, [r0, #0]
	add r0, r0, r5
	ldr r1, _08057A00
	mov r2, #1
	bl sub_0804E594
	ldr r0, _08057A04
	ldr r0, [r0, #0]
	add r0, r0, r5
	ldr r1, _08057A08
	mov r2, #1
	bl sub_0804E594
	ldr r0, _08057A0C
	ldr r0, [r0, #0]
	add r0, r0, r5
	ldr r1, _08057A10
	mov r2, #1
	bl sub_0804E594
	ldr r0, _08057A14
	ldr r0, [r0, #0]
	add r0, r0, r5
	ldr r1, _08057A18
	mov r2, #1
	bl sub_0804E594
	ldr r0, _08057A1C
	ldr r0, [r0, #0]
	add r0, r0, r5
	ldr r1, _08057A20
	mov r2, #1
	bl sub_0804E594
	mov r2, #133
	lsl r2, r2, #3
	add r2, r9
	ldrh r1, [r2, #0]
	mov r0, #8
	orr r0, r1
	strh r0, [r2, #0]
	mov r0, #1
	mov r1, r9
	str r0, [r1, #0]
	ldr r0, _08057A24
	ldr r0, [r0, #0]
	add r4, r0, r5
	ldr r7, _08057A28
	add r5, r4, #0
	mov r6, #2
_08057934:
	ldr r0, [r5, #4]
	add r0, r4, r0
	add r1, r7, #0
	mov r2, #1
	bl sub_0804E5EC
	mov r2, #128
	lsl r2, r2, #1
	add r7, r7, r2
	add r5, #4
	sub r6, #1
	cmp r6, #0
	bge _08057934
	ldr r0, _08057A2C
	ldr r0, [r0, #0]
	ldr r3, _080579A4
	add r4, r0, r3
	ldr r1, _08057A30
	add r0, r4, #0
	mov r2, #1
	bl sub_0804E5EC
	ldr r0, _08057A34
	mov r1, #0
	str r1, [r0, #0]
	ldr r0, _08057A38
	str r1, [r0, #0]
	add sp, #20
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08057978:
	.4byte gUnk_030069D0
_0805797C:
	.4byte 0x4000008
_08057980:
	.4byte 0x704
_08057984:
	.4byte 0x400000A
_08057988:
	.4byte 0x605
_0805798C:
	.4byte 0x6003800
_08057990:
	.4byte 0x5000200
_08057994:
	.4byte 0x6003000
_08057998:
	.4byte 0x6004000
_0805799C:
	.4byte 0x5000008
_080579A0:
	.4byte gUnk_0828FD24
_080579A4:
	.4byte gUnk_0828FD20
_080579A8:
	.4byte 0x4020
_080579AC:
	.4byte gUnk_0828FD50
_080579B0:
	.4byte 0x7340
_080579B4:
	.4byte gUnk_0828FD54
_080579B8:
	.4byte gUnk_0828FD74
_080579BC:
	.4byte gUnk_0828FD5C
_080579C0:
	.4byte gUnk_0828FD78
_080579C4:
	.4byte gUnk_0828FD60
_080579C8:
	.4byte gUnk_0828FDD0
_080579CC:
	.4byte gUnk_0828FDF4
_080579D0:
	.4byte 0x7CC0
_080579D4:
	.4byte gUnk_0828FDF8
_080579D8:
	.4byte 0x7F40
_080579DC:
	.4byte gUnk_0828FDFC
_080579E0:
	.4byte 0x81C0
_080579E4:
	.4byte gUnk_0828FE00
_080579E8:
	.4byte 0x8440
_080579EC:
	.4byte gUnk_0828FE04
_080579F0:
	.4byte 0x86C0
_080579F4:
	.4byte gUnk_0828FE08
_080579F8:
	.4byte 0x8940
_080579FC:
	.4byte gUnk_0828FE0C
_08057A00:
	.4byte 0x8BC0
_08057A04:
	.4byte gUnk_0828FE10
_08057A08:
	.4byte 0x9880
_08057A0C:
	.4byte gUnk_0828FE14
_08057A10:
	.4byte 0x9940
_08057A14:
	.4byte gUnk_0828FE18
_08057A18:
	.4byte 0x9A60
_08057A1C:
	.4byte gUnk_0828FE1C
_08057A20:
	.4byte 0x9B20
_08057A24:
	.4byte gUnk_0828FE48
_08057A28:
	.4byte 0x4040
_08057A2C:
	.4byte gUnk_0828FDA0
_08057A30:
	.4byte 0x4340
_08057A34:
	.4byte gUnk_03002F8C
_08057A38:
	.4byte gUnk_03002F90
