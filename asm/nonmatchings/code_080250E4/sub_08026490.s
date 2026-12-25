	thumb_func_start sub_08026490
sub_08026490:
	push {r4, lr}
	add r3, r0, #0
	add r4, r1, #0
	mov r0, #0
	str r0, [r3, #0]
	str r0, [r3, #8]
	str r0, [r4, #0]
	str r0, [r4, #8]
	add r0, r2, #0
	sub r0, #17
	cmp r0, #143
	bls _080264AA
	b _080267EC
_080264AA:
	lsl r0, r0, #2
	ldr r1, _080264B4
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_080264B4:
	.4byte _080264B8
_080264B8:
	.4byte _0802674A
	.4byte _0802674A
	.4byte _0802674A
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _08026758
	.4byte _08026758
	.4byte _08026758
	.4byte _08026758
	.4byte _08026758
	.4byte _08026758
	.4byte _08026758
	.4byte _0802674A
	.4byte _0802674A
	.4byte _0802674A
	.4byte _08026758
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _08026712
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _08026790
	.4byte _080267B4
	.4byte _080267EC
	.4byte _08026740
	.4byte _080267D4
	.4byte _08026758
	.4byte _08026778
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _0802672C
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _08026758
	.4byte _08026758
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080266F8
	.4byte _08026708
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267C8
	.4byte _080267E0
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _0802671C
	.4byte _080267EC
	.4byte _08026758
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _08026764
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _080267EC
	.4byte _0802679C
_080266F8:
	ldr r0, _08026704
	str r0, [r3, #0]
	mov r0, #128
	lsl r0, r0, #2
	b _080267EA
	.align 2, 0
_08026704:
	.4byte 0xFFFFFE00
_08026708:
	mov r0, #0
	str r0, [r3, #0]
	mov r0, #128
	lsl r0, r0, #2
	b _080267EA
_08026712:
	mov r0, #128
	lsl r0, r0, #1
	str r0, [r3, #0]
	mov r0, #0
	b _080267EA
_0802671C:
	ldr r0, _08026728
	str r0, [r3, #0]
	mov r0, #128
	lsl r0, r0, #4
	b _080267EA
	.align 2, 0
_08026728:
	.4byte 0xFFFFFF00
_0802672C:
	mov r0, #128
	lsl r0, r0, #2
	str r0, [r3, #0]
	mov r0, #208
	lsl r0, r0, #4
	str r0, [r3, #8]
	mov r0, #128
	lsl r0, r0, #3
	str r0, [r4, #8]
	b _080267EC
_08026740:
	mov r0, #160
	lsl r0, r0, #3
	str r0, [r3, #0]
	ldr r0, _08026750
	str r0, [r3, #8]
_0802674A:
	ldr r0, _08026754
	str r0, [r4, #8]
	b _080267EC
_08026750:
	.4byte 0xFFFFFF00
_08026754:
	.4byte 0xFFFFF800
_08026758:
	ldr r0, _08026760
	str r0, [r4, #8]
	b _080267EC
	.align 2, 0
_08026760:
	.4byte 0xFFFFF000
_08026764:
	ldr r0, _08026770
	str r0, [r4, #0]
	ldr r0, _08026774
	str r0, [r4, #8]
	b _080267EC
	.align 2, 0
_08026770:
	.4byte 0xFFFFFB00
_08026774:
	.4byte 0xFFFFF700
_08026778:
	ldr r0, _0802678C
	str r0, [r3, #0]
	mov r0, #136
	lsl r0, r0, #5
	str r0, [r3, #8]
	mov r0, #128
	lsl r0, r0, #4
	str r0, [r4, #8]
	b _080267EC
	.align 2, 0
_0802678C:
	.4byte 0xFFFFFF00
_08026790:
	ldr r0, _08026798
	str r0, [r4, #8]
	b _080267EC
	.align 2, 0
_08026798:
	.4byte 0xFFFFF200
_0802679C:
	ldr r0, _080267AC
	str r0, [r3, #0]
	mov r0, #0
	str r0, [r3, #8]
	ldr r0, _080267B0
	str r0, [r4, #0]
	b _080267EC
	.align 2, 0
_080267AC:
	.4byte 0xFFFFFE00
_080267B0:
	.4byte 0xFFFFEE00
_080267B4:
	mov r0, #128
	lsl r0, r0, #1
	str r0, [r3, #0]
	mov r0, #144
	lsl r0, r0, #5
	str r0, [r3, #8]
	mov r0, #192
	lsl r0, r0, #3
	str r0, [r4, #8]
	b _080267EC
_080267C8:
	mov r0, #128
	lsl r0, r0, #2
	str r0, [r3, #0]
	mov r0, #160
	lsl r0, r0, #3
	str r0, [r3, #8]
_080267D4:
	ldr r0, _080267DC
	str r0, [r4, #8]
	b _080267EC
	.align 2, 0
_080267DC:
	.4byte 0xFFFFFA00
_080267E0:
	mov r0, #128
	lsl r0, r0, #1
	str r0, [r3, #0]
	mov r0, #160
	lsl r0, r0, #5
_080267EA:
	str r0, [r3, #8]
_080267EC:
	pop {r4}
	pop {r0}
	bx r0
