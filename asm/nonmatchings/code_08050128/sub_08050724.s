	thumb_func_start sub_08050724
sub_08050724:
	push {r4, lr}
	ldr r1, _080507A8
	add r0, r1, #0
	add r0, #237
	ldrb r0, [r0, #0]
	lsl r0, r0, #3
	add r3, r0, r1
	ldr r4, _080507AC
	ldrh r1, [r4, #8]
	mov r2, #160
	lsl r2, r2, #1
	add r0, r3, r2
	ldrh r2, [r0, #0]
	strh r1, [r0, #0]
	ldrh r0, [r4, #10]
	mov r1, #161
	lsl r1, r1, #1
	add r2, r3, r1
	ldrh r1, [r2, #0]
	strh r0, [r2, #0]
	ldrh r1, [r4, #12]
	mov r2, #162
	lsl r2, r2, #1
	add r0, r3, r2
	ldrh r2, [r0, #0]
	strh r1, [r0, #0]
	ldrh r0, [r4, #14]
	mov r1, #163
	lsl r1, r1, #1
	add r2, r3, r1
	ldrh r1, [r2, #0]
	strh r0, [r2, #0]
	ldrb r0, [r4, #1]
	cmp r0, #0
	bne _0805077E
	ldrh r1, [r4, #10]
	mov r0, #8
	and r0, r1
	cmp r0, #0
	beq _0805077E
	ldrb r0, [r4, #0]
	add r0, #1
	mov r1, #1
	and r0, r1
	strb r0, [r4, #0]
_0805077E:
	bl sub_08052DCC
	bl sub_08041124
	ldr r0, _080507AC
	ldrb r2, [r0, #0]
	cmp r2, #0
	bne _080507DC
	ldr r1, _080507A8
	add r0, r1, #0
	add r0, #240
	strb r2, [r0, #0]
	ldr r2, _080507B0
	add r0, r1, r2
	ldrb r0, [r0, #0]
	cmp r0, #0
	bne _080507B4
	bl sub_0805305C
	b _080507B8
	.align 2, 0
_080507A8:
	.4byte gUnk_03003670
_080507AC:
	.4byte gUnk_03005F60
_080507B0:
	.4byte 0x16B
_080507B4:
	bl sub_080530FC
_080507B8:
	bl sub_08040EDC
	ldr r1, _080507D8
	add r0, r1, #0
	add r0, #240
	ldrb r0, [r0, #0]
	add r2, r1, #0
	add r2, #241
	strb r0, [r2, #0]
	mov r3, #182
	lsl r3, r3, #1
	add r1, r1, r3
	ldr r0, [r1, #0]
	add r0, #1
	str r0, [r1, #0]
	b _080507E0
_080507D8:
	.4byte gUnk_03003670
_080507DC:
	bl sub_080530C4
_080507E0:
	ldr r0, _080507F4
	ldr r1, _080507F8
	add r0, r0, r1
	ldrb r0, [r0, #0]
	cmp r0, #0
	bne _080507FC
	bl sub_08053098
	b _08050800
	.align 2, 0
_080507F4:
	.4byte gUnk_03003670
_080507F8:
	.4byte 0x16B
_080507FC:
	bl sub_08053158
_08050800:
	bl sub_08050704
	ldr r0, _08050824
	ldr r2, _08050828
	add r1, r2, #0
	add r1, #98
	mov r3, #0
	ldrsh r1, [r1, r3]
	add r2, #100
	mov r3, #0
	ldrsh r2, [r2, r3]
	bl sub_08052250
	bl sub_08054DF8
	pop {r4}
	pop {r0}
	bx r0
_08050824:
	.4byte gUnk_0300367C
_08050828:
	.4byte gUnk_03005F60
