	thumb_func_start sub_08060E3C
sub_08060E3C:
	push {r4, r5, r6, r7, lr}
	add r2, r0, #0
	ldr r0, _08060E7C
	ldr r0, [r0, #0]
	ldr r1, _08060E80
	add r5, r0, r1
	ldr r6, [r5, #0]
	mov r4, #0
	cmp r4, r6
	bcs _08060E8C
	ldrb r7, [r2, #0]
	mov r12, r7
	add r3, r5, #0
_08060E56:
	ldr r0, [r3, #4]
	add r1, r5, r0
	ldrb r0, [r1, #0]
	cmp r12, r0
	bne _08060E84
	ldrb r0, [r2, #1]
	ldrb r7, [r1, #1]
	cmp r0, r7
	bne _08060E84
	ldrb r0, [r2, #2]
	ldrb r7, [r1, #2]
	cmp r0, r7
	bne _08060E84
	ldrb r0, [r2, #3]
	ldrb r7, [r1, #3]
	cmp r0, r7
	bne _08060E84
	add r0, r1, #0
	b _08060E8E
_08060E7C:
	.4byte gUnk_0825C898
_08060E80:
	.4byte gUnk_0825C880
_08060E84:
	add r3, #4
	add r4, #1
	cmp r4, r6
	bcc _08060E56
_08060E8C:
	mov r0, #0
_08060E8E:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
