	thumb_func_start Entity3A_State3_Sub45
Entity3A_State3_Sub45:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #24
	add r4, r0, #0
	mov r8, r1
	mov r6, #0
	add r5, sp, #12
	add r7, r4, #4
_0801C06E:
	add r0, r6, #0
	mov r1, sp
	mov r2, #8
	mov r3, #1
	bl sub_08027B50
	ldr r0, [sp, #0]
	neg r0, r0
	mov r1, #20
	bl __divsi3
	str r0, [sp, #12]
	mov r0, #0
	str r0, [r5, #4]
	ldr r0, [sp, #8]
	neg r0, r0
	mov r1, #20
	bl __divsi3
	str r0, [r5, #8]
	add r0, r4, #4
	mov r1, sp
	add r2, r5, #0
	mov r3, #128
	lsl r3, r3, #2
	bl sub_08007B98
	mov r0, #132
	lsl r0, r0, #1
	bl sub_08064B94
	ldr r0, _0801C0D4
	bl m4aSongNumStart
	add r6, #1
	cmp r6, #7
	ble _0801C06E
	mov r1, r8
	ldr r0, [r1, #44]
	mov r1, #1
	str r1, [r0, #80]
	bl sub_08025044
	cmp r0, #0
	beq _0801C0D8
	add r0, r4, #0
	add r1, r7, #0
	mov r2, #180
	bl sub_0804E360
	b _0801C0E2
_0801C0D4:
	.4byte 0x109
_0801C0D8:
	ldrb r2, [r4, #1]
	add r0, r4, #0
	add r1, r7, #0
	bl sub_0804E360
_0801C0E2:
	ldr r0, [r4, #56]
	bl sub_080526B4
	ldr r0, [r4, #52]
	bl sub_080344B0
	add r0, r4, #0
	bl sub_08052FE0
	mov r0, #60
	mov r1, #1
	bl sub_08039C70
	add sp, #24
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
