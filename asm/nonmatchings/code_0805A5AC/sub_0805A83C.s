	thumb_func_start sub_0805A83C
sub_0805A83C:
	push {r4, r5, r6, lr}
	mov r6, r8
	push {r6}
	ldr r3, _0805A8A8
	ldr r2, [r3, #4]
	mov r8, r2
	mov r2, #164
	mov r6, r8
	mul r6, r2
	add r2, r3, #0
	add r2, #20
	add r6, r6, r2
	ldr r5, _0805A8AC
	lsl r0, r0, #1
	ldr r2, _0805A8B0
	add r3, r3, r2
	add r0, r0, r3
	ldrh r4, [r0, #0]
	lsl r4, r4, #7
	ldr r2, _0805A8B4
	add r4, r4, r2
	ldr r5, [r5, #0]
	add r4, r5, r4
	lsl r1, r1, #1
	add r1, r1, r3
	ldrh r0, [r1, #0]
	lsl r0, r0, #7
	add r0, r0, r2
	add r5, r5, r0
	ldrh r1, [r6, #0]
	mov r0, r8
	bl sub_0803EF68
	lsl r0, r0, #16
	asr r0, r0, #16
	mov r2, #36
	ldrsh r1, [r4, r2]
	add r0, r0, r1
	mov r2, #36
	ldrsh r1, [r5, r2]
	add r0, r0, r1
	cmp r0, #0
	bge _0805A894
	mov r0, #0
_0805A894:
	ldr r1, _0805A8B8
	cmp r0, r1
	ble _0805A89C
	add r0, r1, #0
_0805A89C:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_0805A8A8:
	.4byte gUnk_030069D0
_0805A8AC:
	.4byte gUnk_0825C88C
_0805A8B0:
	.4byte 0x202
_0805A8B4:
	.4byte gUnk_0825C884
_0805A8B8:
	.4byte 0x3E7
