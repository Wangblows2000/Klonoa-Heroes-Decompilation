	thumb_func_start sub_08031ED4
sub_08031ED4:
	push {r4, r5, lr}
	add r5, r0, #0
	mov r1, #4
	mov r2, #0
	bl sub_0802CC54
	add r0, r5, #0
	mov r1, #8
	mov r2, #0
	bl sub_0802CC54
	add r0, r5, #0
	mov r1, #5
	mov r2, #0
	bl sub_0802CC54
	add r0, r5, #0
	mov r1, #9
	mov r2, #0
	bl sub_0802CC54
	add r0, r5, #0
	mov r1, #6
	mov r2, #0
	bl sub_0802CC54
	add r0, r5, #0
	mov r1, #10
	mov r2, #0
	bl sub_0802CC54
	add r0, r5, #0
	mov r1, #7
	mov r2, #0
	bl sub_0802CC54
	add r0, r5, #0
	mov r1, #11
	mov r2, #0
	bl sub_0802CC54
	mov r4, #252
	lsl r4, r4, #6
	add r0, r5, #0
	mov r1, #12
	add r2, r4, #0
	bl sub_0802CC54
	add r0, r5, #0
	mov r1, #13
	mov r2, #0
	bl sub_0802CC54
	mov r0, #128
	lsl r0, r0, #19
	bl sub_080550FC
	lsl r0, r0, #16
	ldr r1, _08031F88
	and r1, r0
	mov r2, #200
	lsl r2, r2, #21
	orr r2, r1
	lsr r2, r2, #16
	add r0, r5, #0
	mov r1, #0
	bl sub_0802CC54
	ldr r2, _08031F8C
	add r0, r5, #0
	mov r1, #1
	bl sub_0802CC54
	ldr r0, _08031F90
	bl sub_080550FC
	and r4, r0
	mov r0, #62
	orr r4, r0
	add r0, r5, #0
	mov r1, #2
	add r2, r4, #0
	bl sub_0802CC54
	add r0, r5, #0
	bl sub_0802CC80
	pop {r4, r5}
	pop {r0}
	bx r0
_08031F88:
	.4byte 0xE0FF0000
_08031F8C:
	.4byte 0x3F3F
_08031F90:
	.4byte 0x400004A
