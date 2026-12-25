	thumb_func_start sub_0802A520
sub_0802A520:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	ldr r5, _0802A82C
	ldr r0, [r5, #0]
	ldr r1, _0802A830
	add r0, r0, r1
	mov r1, #0
	strb r1, [r0, #0]
	ldr r1, [r5, #0]
	ldr r6, _0802A834
	add r2, r1, r6
	mov r3, #0
	mov r0, #120
	strh r0, [r2, #0]
	ldr r0, _0802A838
	add r2, r1, r0
	ldr r0, _0802A83C
	strh r0, [r2, #0]
	add r6, #6
	add r2, r1, r6
	mov r0, #128
	lsl r0, r0, #1
	strh r0, [r2, #0]
	ldr r0, _0802A840
	add r2, r1, r0
	mov r0, #128
	strh r0, [r2, #0]
	ldr r2, _0802A844
	add r1, r1, r2
	strb r3, [r1, #0]
	ldr r0, _0802A848
	mov r1, #0
	bl sub_08027D24
	add r3, r0, #0
	mov r4, #0
	mov r6, #6
	ldrsh r0, [r3, r6]
	cmp r0, #0
	blt _0802A59E
	add r2, r3, #0
_0802A576:
	mov r1, #0
	ldrsh r0, [r2, r1]
	cmp r0, #8
	bne _0802A592
	ldr r0, [r5, #0]
	ldr r6, _0802A84C
	add r0, r0, r6
	mov r6, #6
	ldrsh r1, [r2, r6]
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r1, r0
	beq _0802A59E
_0802A592:
	add r2, #8
	add r4, #1
	mov r1, #6
	ldrsh r0, [r2, r1]
	cmp r0, #0
	bge _0802A576
_0802A59E:
	ldr r5, _0802A82C
	ldr r1, [r5, #0]
	lsl r0, r4, #3
	add r0, r0, r3
	mov r2, #2
	ldrsh r0, [r0, r2]
	lsl r0, r0, #1
	ldr r6, _0802A850
	add r1, r1, r6
	strh r0, [r1, #0]
	mov r0, #128
	lsl r0, r0, #19
	ldr r1, _0802A854
	bl sub_080550D8
	ldr r0, _0802A858
	ldr r1, _0802A85C
	bl sub_080550D8
	ldr r0, _0802A860
	mov r1, #1
	bl sub_08027D24
	add r6, r0, #0
	ldr r0, [r6, #20]
	lsr r0, r0, #2
	lsl r0, r0, #2
	add r0, r6, r0
	mov r1, #192
	lsl r1, r1, #19
	ldr r2, [r6, #16]
	lsr r2, r2, #2
	ldr r4, _0802A864
	and r2, r4
	bl CpuFastSet
	ldr r0, [r6, #28]
	lsr r0, r0, #2
	lsl r0, r0, #2
	add r0, r6, r0
	ldr r1, _0802A868
	ldr r2, [r6, #24]
	lsr r2, r2, #2
	and r2, r4
	bl CpuFastSet
	add r3, r6, #0
	add r3, #32
	mov r0, #0
	mov r1, #0
	mov r2, #8
	bl sub_08054FD4
	ldr r0, [r5, #0]
	ldr r1, _0802A86C
	add r0, r0, r1
	ldrh r1, [r0, #0]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _0802A638
	mov r5, #0
	add r4, r6, #0
_0802A61C:
	ldrh r1, [r4, #32]
	lsr r1, r1, #1
	ldr r2, _0802A870
	add r0, r2, #0
	and r1, r0
	ldr r6, _0802A874
	add r1, r1, r6
	add r0, r5, #0
	bl sub_08054F94
	add r4, #2
	add r5, #1
	cmp r5, #127
	ble _0802A61C
_0802A638:
	ldr r7, _0802A82C
	ldr r0, [r7, #0]
	mov r1, #128
	lsl r1, r1, #5
	bl sub_08027D60
	mov r0, #0
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #15
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #16
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #17
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #18
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r4, #48
	neg r4, r4
	mov r0, #40
	mov r1, #0
	add r2, r4, #0
	bl sub_08027E00
	mov r0, #41
	mov r1, #0
	add r2, r4, #0
	bl sub_08027E00
	mov r0, #12
	neg r0, r0
	mov r9, r0
	mov r0, #45
	mov r1, #0
	mov r2, r9
	bl sub_08027E00
	mov r2, #9
	neg r2, r2
	mov r0, #46
	mov r1, #0
	bl sub_08027E00
	mov r6, #6
	neg r6, r6
	mov r0, #47
	mov r1, #0
	add r2, r6, #0
	bl sub_08027E00
	mov r1, #8
	neg r1, r1
	mov r8, r1
	mov r0, #50
	mov r1, #0
	mov r2, r8
	bl sub_08027E00
	mov r0, #51
	mov r1, #0
	mov r2, r8
	bl sub_08027E00
	mov r0, #52
	mov r1, #0
	mov r2, r8
	bl sub_08027E00
	mov r0, #53
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #54
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #55
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r5, #4
	neg r5, r5
	mov r0, #56
	mov r1, #0
	add r2, r5, #0
	bl sub_08027E00
	mov r0, #58
	mov r1, #0
	mov r2, r8
	bl sub_08027E00
	mov r0, #59
	add r1, r5, #0
	add r2, r6, #0
	bl sub_08027E00
	add r4, #34
	mov r0, #60
	mov r1, #0
	add r2, r4, #0
	bl sub_08027E00
	mov r0, #61
	mov r1, #0
	add r2, r4, #0
	bl sub_08027E00
	mov r0, #62
	mov r1, #0
	mov r2, r9
	bl sub_08027E00
	mov r0, #63
	mov r1, #0
	mov r2, r9
	bl sub_08027E00
	mov r0, #69
	mov r1, #0
	add r2, r5, #0
	bl sub_08027E00
	mov r0, #70
	mov r1, #0
	mov r2, r9
	bl sub_08027E00
	mov r0, #71
	mov r1, #0
	add r2, r6, #0
	bl sub_08027E00
	mov r0, #72
	mov r1, #0
	mov r2, r9
	bl sub_08027E00
	mov r0, #73
	mov r1, #0
	add r2, r6, #0
	bl sub_08027E00
	mov r0, #74
	mov r1, #0
	add r2, r6, #0
	bl sub_08027E00
	mov r2, #10
	neg r2, r2
	mov r0, #75
	mov r1, #0
	bl sub_08027E00
	mov r2, #40
	neg r2, r2
	mov r0, #80
	mov r1, #0
	bl sub_08027E00
	mov r0, #81
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #82
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #83
	mov r1, #0
	mov r2, r8
	bl sub_08027E00
	mov r0, #90
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #91
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #92
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #95
	mov r1, #0
	mov r2, r8
	bl sub_08027E00
	mov r0, #99
	mov r1, #0
	mov r2, r9
	bl sub_08027E00
	ldr r0, [r7, #0]
	ldr r2, _0802A86C
	add r0, r0, r2
	ldrh r1, [r0, #0]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _0802A800
	mov r0, #0
	bl sub_080281C0
_0802A800:
	ldr r2, _0802A878
	ldr r0, [r2, #0]
	mov r3, #128
	lsl r3, r3, #23
	and r0, r3
	cmp r0, #0
	beq _0802A81E
	ldr r0, [r7, #0]
	ldr r6, _0802A87C
	add r0, r0, r6
	mov r1, #120
	strb r1, [r0, #0]
	ldr r0, [r2, #0]
	eor r0, r3
	str r0, [r2, #0]
_0802A81E:
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0802A82C:
	.4byte gUnk_03000004
_0802A830:
	.4byte 0x102B
_0802A834:
	.4byte 0x1032
_0802A838:
	.4byte 0x1034
_0802A83C:
	.4byte 0xFFAC
_0802A840:
	.4byte 0x103A
_0802A844:
	.4byte 0x1028
_0802A848:
	.4byte 0x34533254
_0802A84C:
	.4byte 0x102C
_0802A850:
	.4byte 0x103C
_0802A854:
	.4byte 0x1561
_0802A858:
	.4byte 0x400000C
_0802A85C:
	.4byte 0xBE02
_0802A860:
	.4byte 0x50414D57
_0802A864:
	.4byte 0x1FFFFF
_0802A868:
	.4byte 0x600F000
_0802A86C:
	.4byte 0x1F04
_0802A870:
	.4byte 0x3DEF
_0802A874:
	.4byte 0x3E10
_0802A878:
	.4byte gUnk_03000008
_0802A87C:
	.4byte 0x102E
