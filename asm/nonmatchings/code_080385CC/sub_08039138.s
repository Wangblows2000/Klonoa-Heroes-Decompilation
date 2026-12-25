	thumb_func_start sub_08039138
sub_08039138:
	push {lr}
	add r1, r0, #0
	ldr r0, _08039164
	mov r2, #154
	lsl r2, r2, #1
	add r0, r0, r2
	ldr r2, [r0, #0]
	ldr r0, [r1, #68]
	cmp r0, #0
	beq _08039154
	cmp r0, #0
	blt _08039154
	cmp r0, #5
	ble _08039168
_08039154:
	ldr r0, [r2, #4]
	str r0, [r1, #4]
	ldr r0, [r2, #8]
	mov r3, #128
	lsl r3, r3, #6
	add r0, r0, r3
	b _0803916E
	.align 2, 0
_08039164:
	.4byte gUnk_03003670
_08039168:
	ldr r0, [r2, #4]
	str r0, [r1, #4]
	ldr r0, [r2, #8]
_0803916E:
	str r0, [r1, #8]
	ldr r0, [r2, #12]
	str r0, [r1, #12]
	pop {r0}
	bx r0
