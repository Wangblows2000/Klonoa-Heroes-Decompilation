	thumb_func_start sub_08058CFC
sub_08058CFC:
	push {r4, r5, r6, r7, lr}
	add r4, r1, #0
	bl sub_08059884
	lsl r0, r0, #16
	lsr r3, r0, #16
	mov r1, #0
	ldr r0, _08058D34
	mov r5, #164
	lsl r5, r5, #2
	add r2, r0, r5
	ldrh r7, [r2, #0]
	cmp r1, r7
	bge _08058D46
	add r5, #130
	add r6, r0, r5
	add r5, r2, #0
	ldr r7, _08058D38
	add r2, r0, r7
_08058D22:
	ldrh r0, [r2, #0]
	cmp r0, r3
	bne _08058D3C
	cmp r4, #126
	bgt _08058D46
	add r0, r1, r6
	strb r4, [r0, #0]
	mov r0, #1
	b _08058D48
_08058D34:
	.4byte gUnk_030069D0
_08058D38:
	.4byte 0x292
_08058D3C:
	add r2, #2
	add r1, #1
	ldrh r0, [r5, #0]
	cmp r1, r0
	blt _08058D22
_08058D46:
	mov r0, #0
_08058D48:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
