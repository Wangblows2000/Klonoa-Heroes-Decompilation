	thumb_func_start sub_080595A4
sub_080595A4:
	push {r4, r5, lr}
	add r5, r0, #0
	add r4, r1, #0
	bl sub_08059884
	lsl r0, r0, #16
	lsr r2, r0, #16
	add r3, r2, #0
	ldr r0, _080595E0
	cmp r2, r0
	bne _080595BC
	b _0805973E
_080595BC:
	ldrb r0, [r5, #1]
	cmp r0, #87
	bne _080595F2
	ldr r0, _080595E4
	lsl r1, r2, #4
	sub r1, r1, r2
	lsl r1, r1, #3
	add r1, r1, r0
	ldr r0, [r0, #0]
	add r0, r0, r1
	cmp r4, #1
	beq _0805963A
	cmp r4, #1
	bgt _080595E8
	cmp r4, #0
	bne _080595DE
	b _0805972A
_080595DE:
	b _0805973E
_080595E0:
	.4byte 0xFFFF
_080595E4:
	.4byte gUnk_0825C884
_080595E8:
	cmp r4, #2
	beq _08059644
	cmp r4, #3
	beq _0805964E
	b _0805973E
_080595F2:
	cmp r0, #68
	bne _08059660
	ldr r0, _08059618
	lsl r1, r2, #4
	sub r1, r1, r2
	lsl r1, r1, #3
	ldr r2, _0805961C
	add r1, r1, r2
	ldr r0, [r0, #0]
	add r2, r0, r1
	cmp r4, #4
	bls _0805960C
	b _0805973E
_0805960C:
	lsl r0, r4, #2
	ldr r1, _08059620
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_08059618:
	.4byte gUnk_0825C888
_0805961C:
	.4byte gUnk_0825C884
_08059620:
	.4byte _08059624
_08059624:
	.4byte _080596D0
	.4byte _08059638
	.4byte _08059642
	.4byte _0805964C
	.4byte _08059656
_08059638:
	add r0, r2, #0
_0805963A:
	add r0, #112
	mov r2, #0
	ldrsh r0, [r0, r2]
	b _08059740
_08059642:
	add r0, r2, #0
_08059644:
	add r0, #114
	mov r1, #0
	ldrsh r0, [r0, r1]
	b _08059740
_0805964C:
	add r0, r2, #0
_0805964E:
	add r0, #116
	mov r2, #0
	ldrsh r0, [r0, r2]
	b _08059740
_08059656:
	add r0, r2, #0
	add r0, #118
	mov r1, #0
	ldrsh r0, [r0, r1]
	b _08059740
_08059660:
	cmp r0, #65
	bne _080596FA
	ldr r0, _08059680
	lsl r1, r2, #7
	ldr r2, _08059684
	add r1, r1, r2
	ldr r0, [r0, #0]
	add r2, r0, r1
	cmp r4, #16
	bhi _0805973E
	lsl r0, r4, #2
	ldr r1, _08059688
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_08059680:
	.4byte gUnk_0825C88C
_08059684:
	.4byte gUnk_0825C884
_08059688:
	.4byte _0805968C
_0805968C:
	.4byte _080596D0
	.4byte _080596D6
	.4byte _080596E0
	.4byte _080596EA
	.4byte _0805973E
	.4byte _0805973E
	.4byte _0805973E
	.4byte _0805973E
	.4byte _0805973E
	.4byte _0805973E
	.4byte _0805973E
	.4byte _0805973E
	.4byte _0805973E
	.4byte _0805973E
	.4byte _0805973E
	.4byte _0805973E
	.4byte _080596F4
_080596D0:
	mov r1, #6
	ldrsh r0, [r2, r1]
	b _08059740
_080596D6:
	add r0, r2, #0
	add r0, #78
	mov r2, #0
	ldrsh r0, [r0, r2]
	b _08059740
_080596E0:
	add r0, r2, #0
	add r0, #124
	mov r1, #0
	ldrsh r0, [r0, r1]
	b _08059740
_080596EA:
	add r0, r2, #0
	add r0, #126
	mov r2, #0
	ldrsh r0, [r0, r2]
	b _08059740
_080596F4:
	mov r1, #38
	ldrsh r0, [r2, r1]
	b _08059740
_080596FA:
	cmp r0, #73
	bne _0805973E
	ldr r1, _0805971C
	mov r0, #116
	mul r0, r3
	ldr r2, _08059720
	add r0, r0, r2
	ldr r1, [r1, #0]
	add r0, r1, r0
	cmp r4, #1
	beq _08059730
	cmp r4, #1
	bgt _08059724
	cmp r4, #0
	beq _0805972A
	b _0805973E
	.align 2, 0
_0805971C:
	.4byte gUnk_0825C890
_08059720:
	.4byte gUnk_0825C884
_08059724:
	cmp r4, #2
	beq _08059736
	b _0805973E
_0805972A:
	mov r1, #6
	ldrsh r0, [r0, r1]
	b _08059740
_08059730:
	mov r2, #62
	ldrsh r0, [r0, r2]
	b _08059740
_08059736:
	add r0, #112
	mov r1, #0
	ldrsh r0, [r0, r1]
	b _08059740
_0805973E:
	mov r0, #0
_08059740:
	pop {r4, r5}
	pop {r1}
	bx r1
