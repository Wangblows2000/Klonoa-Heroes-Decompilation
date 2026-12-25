	thumb_func_start sub_08015214
sub_08015214:
	push {r4, r5, r6, lr}
	add r5, r1, #0
	add r4, r2, #0
	mov r1, #12
	bl sub_08006538
	mov r3, #0
	ldrb r1, [r4, #1]
	cmp r1, #68
	bne _0801522A
	mov r3, #1
_0801522A:
	cmp r1, #65
	bne _08015230
	mov r3, #2
_08015230:
	cmp r1, #73
	bne _08015236
	mov r3, #3
_08015236:
	cmp r1, #69
	bne _0801523C
	mov r3, #4
_0801523C:
	mov r2, #0
	cmp r2, r3
	bge _08015266
	ldr r6, _0801524C
	ldr r4, _08015250
_08015246:
	ldrh r1, [r0, #0]
	add r2, #1
	b _08015258
_0801524C:
	.4byte 0xFFFF
_08015250:
	.4byte 0xFFFD
_08015254:
	add r0, #2
	ldrh r1, [r0, #0]
_08015258:
	cmp r1, r6
	beq _08015262
	cmp r1, r4
	bne _08015254
	add r0, #2
_08015262:
	cmp r2, r3
	blt _08015246
_08015266:
	ldrh r2, [r0, #0]
	add r1, r2, #0
	ldr r4, _08015294
	cmp r1, r4
	beq _08015288
	ldr r3, _08015298
	cmp r1, r3
	beq _08015288
_08015276:
	strh r2, [r5, #0]
	add r0, #2
	add r5, #2
	ldrh r2, [r0, #0]
	add r1, r2, #0
	cmp r1, r4
	beq _08015288
	cmp r1, r3
	bne _08015276
_08015288:
	ldr r1, _08015294
	add r0, r1, #0
	strh r0, [r5, #0]
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_08015294:
	.4byte 0xFFFF
_08015298:
	.4byte 0xFFFD
