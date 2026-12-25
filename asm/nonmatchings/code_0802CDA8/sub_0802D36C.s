	thumb_func_start sub_0802D36C
sub_0802D36C:
	push {r4, lr}
	sub sp, #16
	add r4, r0, #0
	ldrh r0, [r4, #34]
	cmp r0, #0
	bne _0802D380
	add r0, r4, #0
	bl sub_0802D35C
	b _0802D3A2
_0802D380:
	ldr r0, [r4, #0]
	str r0, [sp, #0]
	str r0, [sp, #4]
	ldr r0, [r4, #4]
	str r0, [sp, #8]
	add r2, sp, #8
	str r0, [r2, #4]
	add r0, r4, #0
	add r0, #24
	ldr r3, [r4, #40]
	ldr r1, [r4, #20]
	sub r3, r3, r1
	mov r1, sp
	bl sub_0802D1E0
	ldr r0, [sp, #0]
	str r0, [r4, #0]
_0802D3A2:
	add sp, #16
	pop {r4}
	pop {r0}
	bx r0
