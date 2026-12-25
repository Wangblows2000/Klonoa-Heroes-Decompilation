	thumb_func_start sub_08039050
sub_08039050:
	push {r4, r5, r6, lr}
	add r6, r0, #0
	ldr r0, _08039098
	mov r1, #154
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r4, [r0, #0]
	ldr r0, [r4, #48]
	ldr r1, _0803909C
	and r0, r1
	str r0, [r4, #48]
	ldr r2, [r4, #56]
	ldr r0, [r2, #44]
	ldr r1, _080390A0
	and r0, r1
	str r0, [r2, #44]
	add r0, r4, #0
	bl sub_080409B4
	ldr r1, [r4, #56]
	ldr r0, [r1, #44]
	mov r5, #68
	and r5, r0
	bic r0, r5
	str r0, [r1, #44]
	ldr r0, [r6, #80]
	cmp r0, #1
	beq _080390A4
	cmp r0, #1
	ble _08039090
	cmp r0, #2
	beq _080390AC
_08039090:
	add r0, r4, #0
	bl sub_08045E6C
	b _080390B2
_08039098:
	.4byte gUnk_03003670
_0803909C:
	.4byte 0x7FFFFFFE
_080390A0:
	.4byte 0xFFFFDFF7
_080390A4:
	add r0, r4, #0
	bl sub_0804C118
	b _080390B2
_080390AC:
	add r0, r4, #0
	bl sub_0803605C
_080390B2:
	ldr r0, [r6, #80]
	bl sub_08058DA0
	ldr r1, [r4, #56]
	ldr r0, [r1, #44]
	orr r0, r5
	str r0, [r1, #44]
	pop {r4, r5, r6}
	pop {r0}
	bx r0
