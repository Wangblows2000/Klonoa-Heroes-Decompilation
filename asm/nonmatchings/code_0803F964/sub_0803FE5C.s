	thumb_func_start sub_0803FE5C
sub_0803FE5C:
	push {r4, r5, r6, r7, lr}
	add r4, r0, #0
	add r6, r2, #0
	add r5, r3, #0
	ldr r3, _0803FEA4
	cmp r4, #59
	ble _0803FE6C
	mov r4, #60
_0803FE6C:
	ldr r2, [r3, #28]
	add r2, r2, r3
	ldr r0, [r3, #8]
	mul r0, r1
	add r2, r2, r0
	mov r0, #14
	ldrsh r1, [r3, r0]
	mov r7, #12
	ldrsh r0, [r3, r7]
	mul r0, r1
	add r2, r2, r0
	mov r0, #24
	ldrsh r1, [r3, r0]
	mov r7, #26
	ldrsh r0, [r3, r7]
	mul r0, r1
	mul r0, r4
	mul r1, r5
	add r0, r0, r1
	add r0, r0, r6
	lsl r0, r0, #1
	add r0, r0, r2
	mov r1, #0
	ldrsh r0, [r0, r1]
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0803FEA4:
	.4byte gUnk_08259E00
