	thumb_func_start sub_08007718
sub_08007718:
	push {r4, r5, r6, lr}
	sub sp, #12
	add r5, r0, #0
	add r4, r1, #0
	lsl r2, r2, #24
	lsr r6, r2, #24
	bl sub_08007298
	add r1, r0, #0
	cmp r1, #0
	beq _08007796
	ldr r2, [r4, #8]
	cmp r1, #1
	bne _08007750
_08007734:
	ldr r0, [r5, #0]
	str r0, [sp, #0]
	ldr r1, [r5, #8]
	add r1, r1, r2
	str r1, [sp, #8]
	bl sub_08006E9C
	add r1, r0, #0
	neg r0, r1
	orr r0, r1
	asr r1, r0, #31
	mov r0, #64
	and r1, r0
	b _0800778C
_08007750:
	cmp r1, #2
	bne _08007760
	ldr r0, [r4, #0]
	add r0, r0, r2
	cmp r0, #0
	ble _08007734
	mov r1, #160
	b _0800778C
_08007760:
	cmp r1, #3
	bne _08007770
	ldr r0, [r4, #0]
	sub r0, r2, r0
	cmp r0, #0
	ble _08007734
	mov r1, #224
	b _0800778C
_08007770:
	cmp r1, #4
	bne _08007780
	ldr r0, [r4, #0]
	sub r0, r0, r2
	cmp r0, #0
	ble _08007734
	mov r1, #96
	b _0800778C
_08007780:
	ldr r0, [r4, #0]
	neg r0, r0
	sub r0, r0, r2
	cmp r0, #0
	ble _08007734
	mov r1, #32
_0800778C:
	sub r0, r1, r6
	add r0, r1, r0
	sub r0, #128
	lsl r0, r0, #24
	lsr r6, r0, #24
_08007796:
	add r0, r6, #0
	add sp, #12
	pop {r4, r5, r6}
	pop {r1}
	bx r1
