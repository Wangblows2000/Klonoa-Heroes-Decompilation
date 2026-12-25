	thumb_func_start sub_08056594
sub_08056594:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #8
	add r6, r0, #0
	ldr r1, _08056700
	ldr r0, [r1, #4]
	strh r0, [r6, #0]
	mov r2, #128
	lsl r2, r2, #2
	add r0, r1, r2
	ldrh r0, [r0, #0]
	strh r0, [r6, #2]
	mov r5, #0
	add r7, r1, #0
	mov r4, #129
	lsl r4, r4, #2
	add r2, r7, r4
	add r1, r6, #4
_080565BE:
	ldrh r0, [r2, #0]
	strh r0, [r1, #0]
	add r2, #2
	add r1, #2
	add r5, #1
	cmp r5, #29
	ble _080565BE
	mov r5, #164
	lsl r5, r5, #2
	add r0, r7, r5
	ldrh r1, [r0, #0]
	add r0, r6, #0
	add r0, #64
	strh r1, [r0, #0]
	mov r5, #0
	mov r0, #164
	add r0, r0, r6
	mov r8, r0
	add r1, r6, #0
	add r1, #66
	str r1, [sp, #0]
	ldr r2, _08056704
	add r2, r2, r7
	mov r10, r2
	ldr r4, _08056708
	add r4, r4, r7
	mov r9, r4
	ldr r0, _0805670C
	add r4, r7, r0
	add r3, r6, #0
	add r3, #68
	mov r1, #132
	add r1, r1, r6
	mov r12, r1
_08056602:
	ldrh r0, [r4, #0]
	strh r0, [r3, #0]
	mov r2, r12
	add r2, r2, r5
	str r2, [sp, #4]
	mov r0, r10
	add r1, r5, r0
	mov r2, r9
	add r0, r5, r2
	ldrb r0, [r0, #0]
	ldrb r1, [r1, #0]
	add r0, r0, r1
	ldr r1, [sp, #4]
	strb r0, [r1, #0]
	add r4, #2
	add r3, #2
	add r5, #1
	cmp r5, #31
	ble _08056602
	mov r5, #0
	mov r3, r8
	ldr r0, _08056700
	ldr r4, _08056710
	add r2, r0, r4
_08056632:
	add r1, r3, r5
	ldrb r0, [r2, #8]
	ldrb r4, [r2, #0]
	add r0, r0, r4
	strb r0, [r1, #0]
	add r2, #1
	add r5, #1
	cmp r5, #7
	ble _08056632
	ldr r5, _08056714
	add r0, r7, r5
	ldrh r0, [r0, #0]
	mov r1, #0
	ldr r2, [sp, #0]
	strh r0, [r2, #0]
	mov r4, #182
	lsl r4, r4, #1
	add r0, r6, r4
	strh r1, [r0, #0]
	mov r5, #183
	lsl r5, r5, #1
	add r0, r6, r5
	strh r1, [r0, #0]
	mov r5, #0
_08056662:
	lsl r0, r5, #6
	add r0, #172
	add r4, r6, r0
	mov r0, #164
	mul r0, r5
	ldr r1, _08056718
	add r3, r0, r1
	ldrh r0, [r3, #4]
	strh r0, [r4, #0]
	ldrh r0, [r3, #6]
	strh r0, [r4, #2]
	ldrh r0, [r3, #8]
	strh r0, [r4, #4]
	ldrh r0, [r3, #10]
	strh r0, [r4, #6]
	ldrh r0, [r3, #12]
	strh r0, [r4, #8]
	ldrh r0, [r3, #14]
	strh r0, [r4, #10]
	ldrh r0, [r3, #16]
	strh r0, [r4, #12]
	add r7, r5, #1
	mov r2, #18
	add r2, r2, r3
	mov r12, r2
	add r2, r4, #0
	add r2, #16
	mov r1, #9
_0805669A:
	mov r5, r12
	ldrh r0, [r5, #0]
	strh r0, [r2, #0]
	mov r0, #2
	add r12, r0
	add r2, #2
	sub r1, #1
	cmp r1, #0
	bge _0805669A
	add r0, r3, #0
	add r0, #88
	ldrh r0, [r0, #0]
	strh r0, [r4, #36]
	add r0, r3, #0
	add r0, #90
	ldrh r0, [r0, #0]
	strh r0, [r4, #38]
	add r5, r3, #0
	add r5, #160
	mov r1, #162
	add r1, r1, r3
	mov r12, r1
	add r3, #92
	add r2, r4, #0
	add r2, #40
	mov r1, #9
_080566CE:
	ldrh r0, [r3, #0]
	strh r0, [r2, #0]
	add r3, #2
	add r2, #2
	sub r1, #1
	cmp r1, #0
	bge _080566CE
	ldrh r0, [r5, #0]
	strh r0, [r4, #60]
	mov r2, r12
	ldrh r0, [r2, #0]
	strh r0, [r4, #62]
	add r5, r7, #0
	cmp r5, #2
	ble _08056662
	mov r0, #184
	lsl r0, r0, #1
	add sp, #8
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_08056700:
	.4byte gUnk_030069D0
_08056704:
	.4byte 0x312
_08056708:
	.4byte 0x352
_0805670C:
	.4byte 0x292
_08056710:
	.4byte 0x392
_08056714:
	.4byte 0x3A2
_08056718:
	.4byte gUnk_030069E4
