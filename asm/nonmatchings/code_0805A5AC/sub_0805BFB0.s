	thumb_func_start sub_0805BFB0
sub_0805BFB0:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #24
	ldr r0, _0805C014
	ldr r4, [r0, #0]
	ldr r0, _0805C018
	add r4, r4, r0
	ldr r1, _0805C01C
	mov r8, r1
	mov r6, #1
	str r6, [sp, #0]
	ldr r0, _0805C020
	str r0, [sp, #4]
	mov r5, #16
	str r5, [sp, #8]
	mov r0, #15
	mov r1, #2
	add r2, r4, #0
	mov r3, r8
	bl sub_0805712C
	add r0, #1
	lsl r0, r0, #1
	add r4, r4, r0
	str r6, [sp, #0]
	ldr r0, _0805C024
	str r0, [sp, #4]
	str r5, [sp, #8]
	mov r0, #16
	mov r1, #4
	add r2, r4, #0
	mov r3, r8
	bl sub_0805712C
	ldr r2, _0805C028
	ldrh r1, [r2, #12]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _0805C03C
	ldr r1, _0805C02C
	ldrh r2, [r1, #8]
	mov r3, #8
	ldrsh r0, [r1, r3]
	cmp r0, #0
	bgt _0805C030
	mov r0, #0
	strh r0, [r1, #8]
	b _0805C066
_0805C014:
	.4byte gUnk_0828FE24
_0805C018:
	.4byte gUnk_0828FD20
_0805C01C:
	.4byte gUnk_020316C0
_0805C020:
	.4byte 0x216
_0805C024:
	.4byte 0x236
_0805C028:
	.4byte gUnk_03005F60
_0805C02C:
	.4byte gUnk_030069D0
_0805C030:
	sub r0, r2, #1
	strh r0, [r1, #8]
	mov r0, #120
	bl m4aSongNumStart
	b _0805C066
_0805C03C:
	ldrh r1, [r2, #12]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _0805C066
	ldr r1, _0805C058
	ldrh r2, [r1, #8]
	mov r3, #8
	ldrsh r0, [r1, r3]
	cmp r0, #3
	ble _0805C05C
	mov r0, #4
	strh r0, [r1, #8]
	b _0805C066
_0805C058:
	.4byte gUnk_030069D0
_0805C05C:
	add r0, r2, #1
	strh r0, [r1, #8]
	mov r0, #120
	bl m4aSongNumStart
_0805C066:
	ldr r6, _0805C0F0
	mov r1, #8
	ldrsh r0, [r6, r1]
	mov r5, #1
	add r4, r5, #0
	lsl r4, r0
	mov r2, #253
	lsl r2, r2, #1
	add r3, r4, #0
	and r3, r5
	mov r0, #128
	mov r1, #64
	bl sub_0805B934
	ldr r2, _0805C0F4
	mov r3, #2
	mov r8, r3
	add r3, r4, #0
	mov r0, r8
	and r3, r0
	mov r0, #128
	mov r1, #80
	bl sub_0805B934
	ldr r2, _0805C0F8
	mov r3, #4
	and r3, r4
	mov r0, #128
	mov r1, #96
	bl sub_0805B934
	ldr r2, _0805C0FC
	mov r7, #8
	add r3, r4, #0
	and r3, r7
	mov r0, #128
	mov r1, #112
	bl sub_0805B934
	ldr r2, _0805C100
	mov r0, #16
	and r4, r0
	mov r0, #128
	mov r1, #128
	add r3, r4, #0
	bl sub_0805B934
	ldr r1, _0805C104
	ldr r0, [r1, #0]
	add r0, #2
	str r0, [r1, #0]
	ldr r1, _0805C108
	ldrh r0, [r1, #10]
	and r5, r0
	cmp r5, #0
	beq _0805C160
	mov r0, #121
	bl m4aSongNumStart
	mov r1, #8
	ldrsh r0, [r6, r1]
	cmp r0, #4
	bls _0805C0E6
	b _0805C1CC
_0805C0E6:
	lsl r0, r0, #2
	ldr r1, _0805C10C
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_0805C0F0:
	.4byte gUnk_030069D0
_0805C0F4:
	.4byte 0x20E
_0805C0F8:
	.4byte 0x222
_0805C0FC:
	.4byte 0x236
_0805C100:
	.4byte 0x24A
_0805C104:
	.4byte gUnk_03002F94
_0805C108:
	.4byte gUnk_03005F60
_0805C10C:
	.4byte _0805C110
_0805C110:
	.4byte _0805C124
	.4byte _0805C130
	.4byte _0805C13C
	.4byte _0805C148
	.4byte _0805C154
_0805C124:
	ldr r1, _0805C12C
	mov r0, #2
	strh r0, [r1, #16]
	b _0805C1CC
_0805C12C:
	.4byte gUnk_030069D0
_0805C130:
	ldr r1, _0805C138
	mov r0, #5
	strh r0, [r1, #16]
	b _0805C1CC
_0805C138:
	.4byte gUnk_030069D0
_0805C13C:
	ldr r1, _0805C144
	mov r0, #8
	strh r0, [r1, #16]
	b _0805C1CC
_0805C144:
	.4byte gUnk_030069D0
_0805C148:
	ldr r1, _0805C150
	mov r0, #11
	strh r0, [r1, #16]
	b _0805C1CC
_0805C150:
	.4byte gUnk_030069D0
_0805C154:
	ldr r1, _0805C15C
	mov r0, #16
	strh r0, [r1, #16]
	b _0805C1CC
_0805C15C:
	.4byte gUnk_030069D0
_0805C160:
	ldrh r1, [r1, #10]
	mov r0, r8
	and r0, r1
	cmp r0, #0
	beq _0805C1CC
	ldr r0, _0805C18C
	bl m4aSongNumStart
	bl sub_0805578C
	mov r2, #133
	lsl r2, r2, #3
	add r0, r6, r2
	ldrh r1, [r0, #0]
	mov r0, #128
	and r0, r1
	lsl r0, r0, #16
	lsr r5, r0, #16
	cmp r5, #0
	beq _0805C190
	str r7, [r6, #0]
	b _0805C1CC
_0805C18C:
	.4byte 0x26F
_0805C190:
	add r0, r7, #0
	and r0, r1
	cmp r0, #0
	beq _0805C1C8
	ldr r0, [r6, #4]
	mov r2, sp
	add r2, #14
	add r4, sp, #16
	add r1, sp, #20
	str r1, [sp, #0]
	add r1, sp, #12
	add r3, r4, #0
	bl sub_0803EF94
	ldrh r1, [r4, #0]
	ldr r3, _0805C1C4
	add r0, r6, r3
	strh r1, [r0, #0]
	mov r0, #135
	lsl r0, r0, #3
	add r1, r6, r0
	ldr r0, [sp, #20]
	str r0, [r1, #0]
	str r5, [r6, #0]
	strh r5, [r6, #8]
	b _0805C1CC
_0805C1C4:
	.4byte 0x43C
_0805C1C8:
	bl sub_0804F228
_0805C1CC:
	add sp, #24
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
