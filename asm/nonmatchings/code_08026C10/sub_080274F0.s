	thumb_func_start sub_080274F0
sub_080274F0:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r2, _0802751C
	ldrh r1, [r2, #12]
	mov r0, #128
	lsl r0, r0, #1
	and r0, r1
	add r5, r2, #0
	cmp r0, #0
	beq _08027520
	ldrh r0, [r4, #10]
	add r0, #1
	strh r0, [r4, #10]
	lsl r0, r0, #16
	asr r0, r0, #16
	mov r2, #16
	ldrsh r1, [r4, r2]
	cmp r0, r1
	blt _0802753E
	mov r0, #0
	b _0802753C
	.align 2, 0
_0802751C:
	.4byte gUnk_03005F60
_08027520:
	ldrh r1, [r5, #12]
	mov r0, #128
	lsl r0, r0, #2
	and r0, r1
	cmp r0, #0
	beq _0802753E
	ldrh r0, [r4, #10]
	sub r0, #1
	strh r0, [r4, #10]
	lsl r0, r0, #16
	cmp r0, #0
	bge _0802753E
	ldrh r0, [r4, #16]
	sub r0, #1
_0802753C:
	strh r0, [r4, #10]
_0802753E:
	ldrh r1, [r5, #12]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _08027556
	ldrh r1, [r4, #12]
	mov r3, #12
	ldrsh r0, [r4, r3]
	cmp r0, #2
	ble _080275A6
	sub r0, r1, #3
	b _080275A4
_08027556:
	ldrh r1, [r5, #12]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _0802756E
	ldrh r1, [r4, #12]
	mov r2, #12
	ldrsh r0, [r4, r2]
	cmp r0, #2
	bgt _080275A6
	add r0, r1, #3
	b _080275A4
_0802756E:
	ldrh r1, [r5, #12]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _0802758A
	ldrh r0, [r4, #12]
	mov r3, #12
	ldrsh r1, [r4, r3]
	cmp r1, #0
	beq _080275A6
	cmp r1, #3
	beq _080275A6
	sub r0, #1
	b _080275A4
_0802758A:
	ldrh r1, [r5, #12]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _080275A6
	ldrh r0, [r4, #12]
	mov r2, #12
	ldrsh r1, [r4, r2]
	cmp r1, #2
	beq _080275A6
	cmp r1, #5
	beq _080275A6
	add r0, #1
_080275A4:
	strh r0, [r4, #12]
_080275A6:
	mov r3, #10
	ldrsh r0, [r4, r3]
	lsl r1, r0, #1
	add r1, r1, r0
	lsl r1, r1, #1
	ldrh r0, [r4, #12]
	add r1, r1, r0
	strh r1, [r4, #8]
	lsl r1, r1, #16
	asr r1, r1, #16
	ldrh r2, [r4, #14]
	mov r3, #14
	ldrsh r0, [r4, r3]
	cmp r1, r0
	blt _080275C8
	sub r0, r2, #1
	strh r0, [r4, #8]
_080275C8:
	mov r1, #8
	ldrsh r0, [r4, r1]
	mov r1, #6
	bl __divsi3
	strh r0, [r4, #10]
	mov r2, #8
	ldrsh r0, [r4, r2]
	mov r1, #6
	bl __modsi3
	strh r0, [r4, #12]
	ldrh r1, [r5, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _08027610
	ldr r0, [r4, #100]
	mov r3, #8
	ldrsh r1, [r4, r3]
	bl sub_08006538
	mov r1, #0
	bl sub_08006538
	ldr r0, [r0, #0]
	bl sub_080250F8
	cmp r0, #0
	beq _0802762C
	mov r0, #10
	strb r0, [r4, #4]
	mov r0, #121
	bl m4aSongNumStart
	b _0802762C
_08027610:
	ldrh r1, [r5, #10]
	mov r0, #10
	and r0, r1
	cmp r0, #0
	beq _0802762C
	mov r0, #0
	strb r0, [r4, #7]
	mov r0, #2
	strh r0, [r4, #30]
	mov r0, #15
	strb r0, [r4, #4]
	ldr r0, _08027644
	bl m4aSongNumStart
_0802762C:
	mov r0, #18
	ldrsh r1, [r4, r0]
	mov r2, #10
	ldrsh r0, [r4, r2]
	cmp r1, r0
	beq _08027648
	mov r0, #7
	strb r0, [r4, #4]
	mov r0, #129
	bl m4aSongNumStart
	b _0802767C
_08027644:
	.4byte 0x26F
_08027648:
	mov r3, #20
	ldrsh r1, [r4, r3]
	mov r2, #8
	ldrsh r0, [r4, r2]
	cmp r1, r0
	beq _0802767C
	mov r3, #192
	lsl r3, r3, #1
	add r0, r4, r3
	bl sub_08026C10
	mov r0, #8
	ldrsh r1, [r4, r0]
	add r0, r4, #0
	mov r2, #0
	bl sub_080267F4
	add r0, r4, #0
	bl sub_080262C0
	add r0, r4, #0
	bl sub_080262F8
	mov r0, #120
	bl m4aSongNumStart
_0802767C:
	ldrh r0, [r4, #10]
	strh r0, [r4, #18]
	ldrh r0, [r4, #8]
	strh r0, [r4, #20]
	mov r2, #10
	ldrsh r1, [r4, r2]
	mov r3, #12
	ldrsh r2, [r4, r3]
	add r0, r4, #0
	bl sub_08026400
	add r0, r4, #0
	bl sub_080272EC
	pop {r4, r5}
	pop {r0}
	bx r0
