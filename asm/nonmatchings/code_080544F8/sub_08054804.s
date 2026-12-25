	thumb_func_start sub_08054804
sub_08054804:
	push {r4, r5, r6, lr}
	sub sp, #104
	add r4, r0, #0
	mov r1, #0
	add r2, sp, #8
	mov r3, #96
	bl sub_080547DC
	add r0, sp, #8
	ldrh r0, [r0, #0]
	cmp r0, #16
	bne _08054870
	mov r5, #128
	lsl r5, r5, #4
	ldr r1, [sp, #88]
	ldr r2, _08054874
	add r0, r4, #0
	add r3, r5, #0
	bl sub_080547DC
	add r6, r5, #0
	add r6, #96
	ldr r1, [sp, #92]
	ldr r2, _08054878
	add r0, r4, #0
	mov r3, #128
	bl sub_080547DC
	add r6, #128
	ldr r1, [sp, #96]
	ldr r2, _0805487C
	add r0, r4, #0
	mov r3, #64
	bl sub_080547DC
	add r6, #64
	mov r5, #128
	lsl r5, r5, #2
	ldr r1, [sp, #100]
	ldr r2, _08054880
	add r0, r4, #0
	add r3, r5, #0
	bl sub_080547DC
	add r6, r6, r5
	add r0, sp, #8
	mov r1, #2
	ldrsh r0, [r0, r1]
	add r1, sp, #8
	mov r2, #4
	ldrsh r1, [r1, r2]
	add r0, r0, r1
	cmp r6, r0
	beq _08054884
_08054870:
	mov r0, #0
	b _080549D4
_08054874:
	.4byte gUnk_020356C0
_08054878:
	.4byte gUnk_02031640
_0805487C:
	.4byte gUnk_0202D000
_08054880:
	.4byte gUnk_02031440
_08054884:
	ldr r1, _08054904
	add r0, sp, #8
	ldrb r0, [r0, #6]
	strb r0, [r1, #0]
	ldr r1, _08054908
	add r0, sp, #8
	ldrb r0, [r0, #7]
	strb r0, [r1, #0]
	ldr r1, _0805490C
	add r0, sp, #8
	ldrh r0, [r0, #8]
	strh r0, [r1, #0]
	ldr r1, _08054910
	add r0, sp, #8
	ldrb r0, [r0, #10]
	strb r0, [r1, #0]
	ldr r1, _08054914
	add r0, sp, #8
	ldrb r0, [r0, #11]
	strb r0, [r1, #0]
	ldr r1, _08054918
	add r0, sp, #52
	ldrb r0, [r0, #0]
	strb r0, [r1, #0]
	add r0, sp, #68
	ldrb r0, [r0, #0]
	strb r0, [r1, #1]
	add r0, sp, #84
	ldrb r0, [r0, #0]
	strb r0, [r1, #2]
	ldr r3, _0805491C
	mov r4, #176
	lsl r4, r4, #1
	add r1, r3, r4
	ldr r0, [sp, #20]
	str r0, [r1, #0]
	add r0, sp, #8
	ldrb r0, [r0, #16]
	ldr r2, _08054920
	add r1, r3, r2
	strb r0, [r1, #0]
	add r0, sp, #8
	ldrb r0, [r0, #17]
	mov r1, #15
	and r1, r0
	add r2, r3, #0
	add r2, #249
	strb r1, [r2, #0]
	lsl r0, r0, #24
	lsr r0, r0, #28
	add r2, #1
	strb r0, [r2, #0]
	add r2, r3, #0
	cmp r1, #0
	bne _08054924
	add r0, r2, #0
	add r0, #252
	strh r5, [r0, #0]
	add r1, r2, #0
	add r1, #254
	mov r0, #128
	lsl r0, r0, #1
	strh r0, [r1, #0]
	b _08054934
_08054904:
	.4byte gUnk_030019B8
_08054908:
	.4byte gUnk_030019B9
_0805490C:
	.4byte gUnk_030019BA
_08054910:
	.4byte gUnk_030019BC
_08054914:
	.4byte gUnk_030019BD
_08054918:
	.4byte gUnk_030019BE
_0805491C:
	.4byte gUnk_03003670
_08054920:
	.4byte 0x105
_08054924:
	add r1, r2, #0
	add r1, #252
	mov r0, #128
	lsl r0, r0, #1
	strh r0, [r1, #0]
	add r0, r2, #0
	add r0, #254
	strh r5, [r0, #0]
_08054934:
	add r0, sp, #8
	ldrb r1, [r0, #20]
	add r0, r2, #0
	add r0, #208
	strb r1, [r0, #0]
	add r0, sp, #8
	ldrb r0, [r0, #21]
	add r3, r2, #0
	add r3, #209
	strb r0, [r3, #0]
	add r0, sp, #8
	ldrb r0, [r0, #22]
	add r3, #1
	strb r0, [r3, #0]
	add r0, sp, #8
	ldrb r0, [r0, #23]
	add r3, #1
	strb r0, [r3, #0]
	add r0, r2, #0
	add r0, #204
	strb r1, [r0, #0]
	mov r3, #172
	lsl r3, r3, #1
	add r1, r2, r3
	add r0, sp, #8
	ldrb r0, [r0, #19]
	str r0, [r1, #0]
	bl sub_08053D08
	add r0, sp, #8
	mov r4, #32
	ldrsh r1, [r0, r4]
	mov r3, #34
	ldrsh r2, [r0, r3]
	mov r4, #36
	ldrsh r3, [r0, r4]
	mov r4, #38
	ldrsh r0, [r0, r4]
	str r0, [sp, #0]
	ldr r0, [sp, #48]
	str r0, [sp, #4]
	mov r0, #0
	bl sub_0803F150
	add r0, sp, #8
	mov r2, #48
	ldrsh r1, [r0, r2]
	mov r3, #50
	ldrsh r2, [r0, r3]
	mov r4, #52
	ldrsh r3, [r0, r4]
	mov r4, #54
	ldrsh r0, [r0, r4]
	str r0, [sp, #0]
	ldr r0, [sp, #64]
	str r0, [sp, #4]
	mov r0, #1
	bl sub_0803F150
	add r0, sp, #72
	mov r2, #0
	ldrsh r1, [r0, r2]
	add r0, #2
	mov r3, #0
	ldrsh r2, [r0, r3]
	add r0, sp, #76
	mov r4, #0
	ldrsh r3, [r0, r4]
	add r0, #2
	mov r4, #0
	ldrsh r0, [r0, r4]
	str r0, [sp, #0]
	ldr r0, [sp, #80]
	str r0, [sp, #4]
	mov r0, #2
	bl sub_0803F150
	bl sub_0803F0E8
	add r0, r6, #0
_080549D4:
	add sp, #104
	pop {r4, r5, r6}
	pop {r1}
	bx r1
