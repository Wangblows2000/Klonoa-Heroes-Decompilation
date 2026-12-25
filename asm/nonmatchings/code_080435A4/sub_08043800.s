	thumb_func_start sub_08043800
sub_08043800:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #16
	ldr r4, [r0, #56]
	add r5, r4, #0
	ldr r0, [r4, #32]
	cmp r0, #1
	bne _08043854
	mov r0, #22
	mov r10, r0
	ldr r0, [r4, #36]
	cmp r0, #5
	bhi _08043848
	lsl r0, r0, #2
	ldr r1, _0804382C
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_0804382C:
	.4byte _08043830
_08043830:
	.4byte _08043848
	.4byte _0804386A
	.4byte _0804386E
	.4byte _08043872
	.4byte _0804384C
	.4byte _08043850
_08043848:
	mov r7, #24
	b _08043874
_0804384C:
	mov r7, #96
	b _08043874
_08043850:
	mov r7, #112
	b _08043874
_08043854:
	cmp r0, #2
	bne _08043888
	mov r1, #110
	mov r10, r1
	ldr r0, [r4, #36]
	cmp r0, #1
	beq _0804386E
	cmp r0, #1
	ble _0804386A
	cmp r0, #2
	beq _08043872
_0804386A:
	mov r7, #40
	b _08043874
_0804386E:
	mov r7, #56
	b _08043874
_08043872:
	mov r7, #72
_08043874:
	mov r0, #0
	str r0, [sp, #0]
	str r0, [sp, #4]
	mov r0, #129
	mov r1, #129
	mov r2, r10
	add r3, r7, #0
	bl sub_08052A88
	b _080438B2
_08043888:
	cmp r0, #4
	bne _080438B2
	mov r0, #110
	mov r10, r0
	ldr r0, [r4, #36]
	cmp r0, #0
	beq _0804389A
	cmp r0, #1
	beq _0804389E
_0804389A:
	mov r7, #40
	b _080438A0
_0804389E:
	mov r7, #56
_080438A0:
	mov r0, #0
	str r0, [sp, #0]
	str r0, [sp, #4]
	mov r0, #129
	mov r1, #129
	mov r2, r10
	add r3, r7, #0
	bl sub_08052A88
_080438B2:
	mov r1, #40
	neg r1, r1
	mov r10, r1
	mov r7, #5
	ldr r0, [r4, #32]
	cmp r0, #3
	beq _08043978
	ldr r0, [r5, #4]
	cmp r0, #1
	bne _08043924
	mov r1, #24
	ldrsh r0, [r5, r1]
	cmp r0, #0
	beq _080438D2
	cmp r0, #60
	ble _08043924
_080438D2:
	ldr r0, _080438F4
	add r0, #72
	ldrh r0, [r0, #0]
	add r2, r0, #0
	mov r0, #26
	ldrsb r0, [r5, r0]
	cmp r0, #1
	bne _080438EC
	lsl r0, r2, #1
	mov r1, #3
	bl __divsi3
	add r2, r0, #0
_080438EC:
	cmp r2, #144
	ble _080438F8
	mov r2, #0
	b _080438FE
_080438F4:
	.4byte gUnk_03005F60
_080438F8:
	cmp r2, #64
	ble _080438FE
	mov r2, #64
_080438FE:
	lsl r3, r2, #2
	mov r0, #128
	lsl r0, r0, #1
	add r2, r3, r0
	ldr r0, [r4, #44]
	mov r1, #128
	lsl r1, r1, #8
	and r0, r1
	cmp r0, #0
	beq _08043918
	mov r1, #160
	lsl r1, r1, #1
	add r2, r3, r1
_08043918:
	mov r0, #128
	lsl r0, r0, #2
	cmp r2, r0
	ble _08043928
	add r2, r0, #0
	b _08043928
_08043924:
	mov r2, #128
	lsl r2, r2, #1
_08043928:
	neg r4, r2
	add r0, r2, #0
	add r1, r4, #0
	mov r2, #128
	bl sub_08052CCC
	mov r1, #128
	lsl r1, r1, #1
	mov r9, r1
	mov r1, #192
	lsl r1, r1, #24
	mov r8, r1
	str r1, [sp, #0]
	mov r6, #2
	str r6, [sp, #4]
	str r0, [sp, #8]
	mov r5, #3
	str r5, [sp, #12]
	mov r0, r9
	mov r1, #2
	mov r2, r10
	add r3, r7, #0
	bl sub_08052B58
	add r0, r4, #0
	add r1, r4, #0
	mov r2, #128
	bl sub_08052CCC
	mov r1, r8
	str r1, [sp, #0]
	str r6, [sp, #4]
	str r0, [sp, #8]
	str r5, [sp, #12]
	mov r0, r9
	mov r1, #2
	mov r2, #148
	add r3, r7, #0
	bl sub_08052B58
_08043978:
	add sp, #16
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
