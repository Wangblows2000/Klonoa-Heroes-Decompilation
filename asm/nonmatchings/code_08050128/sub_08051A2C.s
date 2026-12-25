	thumb_func_start sub_08051A2C
sub_08051A2C:
	push {r4, r5, r6, lr}
	add r4, r2, #0
	add r6, r3, #0
	mov r5, #3
	cmp r1, #1
	bne _08051A3C
	mov r5, #4
	b _08051A42
_08051A3C:
	cmp r1, #2
	bne _08051A42
	mov r5, #2
_08051A42:
	cmp r0, #7
	bls _08051A48
	b _08051B64
_08051A48:
	lsl r0, r0, #2
	ldr r1, _08051A54
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_08051A54:
	.4byte _08051A58
_08051A58:
	.4byte _08051A78
	.4byte _08051A94
	.4byte _08051AB4
	.4byte _08051ACC
	.4byte _08051AEC
	.4byte _08051B08
	.4byte _08051B2C
	.4byte _08051B48
_08051A78:
	mov r0, #0
	str r0, [r4, #0]
	ldr r0, _08051A90
	mov r1, #182
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r1, [r0, #0]
	lsr r1, r5
	mov r0, #255
	bic r0, r1
	str r0, [r6, #0]
	b _08051B64
_08051A90:
	.4byte gUnk_03003670
_08051A94:
	ldr r2, _08051AB0
	mov r0, #182
	lsl r0, r0, #1
	add r2, r2, r0
	ldr r0, [r2, #0]
	lsr r0, r5
	mov r1, #255
	and r0, r1
	str r0, [r4, #0]
	ldr r0, [r2, #0]
	lsr r0, r5
	bic r1, r0
	str r1, [r6, #0]
	b _08051B64
_08051AB0:
	.4byte gUnk_03003670
_08051AB4:
	ldr r0, _08051AC8
	mov r1, #182
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r0, [r0, #0]
	lsr r0, r5
	mov r1, #255
	and r0, r1
	b _08051B3C
	.align 2, 0
_08051AC8:
	.4byte gUnk_03003670
_08051ACC:
	ldr r1, _08051AE8
	mov r0, #182
	lsl r0, r0, #1
	add r1, r1, r0
	ldr r0, [r1, #0]
	lsr r0, r5
	mov r2, #255
	and r0, r2
	str r0, [r4, #0]
	ldr r0, [r1, #0]
	lsr r0, r5
	and r0, r2
	str r0, [r6, #0]
	b _08051B64
_08051AE8:
	.4byte gUnk_03003670
_08051AEC:
	mov r0, #0
	str r0, [r4, #0]
	ldr r0, _08051B04
	mov r1, #182
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r0, [r0, #0]
	lsr r0, r5
	mov r1, #255
	and r0, r1
	str r0, [r6, #0]
	b _08051B64
_08051B04:
	.4byte gUnk_03003670
_08051B08:
	ldr r2, _08051B28
	mov r0, #182
	lsl r0, r0, #1
	add r2, r2, r0
	ldr r1, [r2, #0]
	lsr r1, r5
	mov r3, #255
	add r0, r3, #0
	bic r0, r1
	str r0, [r4, #0]
	ldr r0, [r2, #0]
	lsr r0, r5
	and r0, r3
	str r0, [r6, #0]
	b _08051B64
	.align 2, 0
_08051B28:
	.4byte gUnk_03003670
_08051B2C:
	ldr r0, _08051B44
	mov r1, #182
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r1, [r0, #0]
	lsr r1, r5
	mov r0, #255
	bic r0, r1
_08051B3C:
	str r0, [r4, #0]
	mov r0, #0
	str r0, [r6, #0]
	b _08051B64
_08051B44:
	.4byte gUnk_03003670
_08051B48:
	ldr r3, _08051B6C
	mov r0, #182
	lsl r0, r0, #1
	add r3, r3, r0
	ldr r1, [r3, #0]
	lsr r1, r5
	mov r2, #255
	add r0, r2, #0
	bic r0, r1
	str r0, [r4, #0]
	ldr r0, [r3, #0]
	lsr r0, r5
	bic r2, r0
	str r2, [r6, #0]
_08051B64:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08051B6C:
	.4byte gUnk_03003670
