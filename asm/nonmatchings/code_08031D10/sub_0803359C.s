	thumb_func_start sub_0803359C
sub_0803359C:
	push {r4, r5, r6, r7, lr}
	sub sp, #8
	add r4, r0, #0
	mov r0, #204
	lsl r0, r0, #1
	add r3, r4, r0
	ldr r1, [r3, #0]
	mov r0, #192
	lsl r0, r0, #3
	and r0, r1
	cmp r0, #0
	beq _08033624
	mov r6, #210
	lsl r6, r6, #1
	add r2, r4, r6
	mov r0, #211
	lsl r0, r0, #1
	add r5, r4, r0
	ldrh r0, [r2, #0]
	ldrh r6, [r5, #0]
	cmp r0, r6
	bne _080335F0
	mov r0, #128
	lsl r0, r0, #3
	and r0, r1
	cmp r0, #0
	beq _080335E0
	ldr r0, _080335DC
	and r1, r0
	str r1, [r3, #0]
	b _08033676
	.align 2, 0
_080335DC:
	.4byte 0xFFFFF3FF
_080335E0:
	ldr r0, _080335EC
	and r1, r0
	str r1, [r3, #0]
	mov r6, #0
	b _08033604
	.align 2, 0
_080335EC:
	.4byte 0xFFFFFDFF
_080335F0:
	mov r0, #128
	lsl r0, r0, #3
	and r1, r0
	cmp r1, #0
	beq _080335FE
	ldrh r6, [r2, #0]
	b _08033604
_080335FE:
	ldrh r1, [r5, #0]
	ldrh r0, [r2, #0]
	sub r6, r1, r0
_08033604:
	mov r1, #112
	neg r1, r1
	mov r2, #211
	lsl r2, r2, #1
	add r0, r4, r2
	ldrh r0, [r0, #0]
	add r2, r0, #0
	mul r2, r0
	mov r0, #4
	str r0, [sp, #0]
	add r0, r6, #0
	mov r3, #0
	bl sub_08032A9C
	add r4, r0, #0
	b _08033626
_08033624:
	mov r4, #4
_08033626:
	ldr r5, _08033660
	mov r7, #0
	mov r6, #2
_0803362C:
	mov r0, #32
	neg r0, r0
	cmp r4, r0
	ble _0803366C
	ldr r0, _08033664
	str r0, [sp, #0]
	str r7, [sp, #4]
	add r0, r5, #0
	mov r1, #11
	add r2, r4, #0
	mov r3, #2
	bl sub_08052A88
	add r5, #8
	ldr r0, _08033668
	str r0, [sp, #0]
	str r7, [sp, #4]
	add r0, r5, #0
	mov r1, #11
	add r2, r4, #0
	mov r3, #18
	bl sub_08052A88
	add r5, #4
	b _0803366E
	.align 2, 0
_08033660:
	.4byte 0x2C2
_08033664:
	.4byte 0x80004000
_08033668:
	.4byte 0x40004000
_0803366C:
	add r5, #12
_0803366E:
	sub r6, #1
	add r4, #32
	cmp r6, #0
	bge _0803362C
_08033676:
	add sp, #8
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
