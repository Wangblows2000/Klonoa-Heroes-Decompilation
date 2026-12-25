	thumb_func_start sub_08053C00
sub_08053C00:
	push {r4, lr}
	mov r2, #255
	lsl r4, r0, #24
	and r2, r1
	lsl r2, r2, #16
	orr r4, r2
	bl sub_08053BD4
	add r2, r0, #0
	ldr r1, _08053C30
	and r1, r2
	ldr r0, _08053C34
	cmp r1, r0
	beq _08053C80
	cmp r1, r0
	bhi _08053C40
	ldr r0, _08053C38
	cmp r1, r0
	beq _08053C58
	ldr r0, _08053C3C
	cmp r1, r0
	beq _08053C58
	b _08053CBC
	.align 2, 0
_08053C30:
	.4byte 0xFFFF0000
_08053C34:
	.4byte 0x5010000
_08053C38:
	.4byte 0x3010000
_08053C3C:
	.4byte 0x3020000
_08053C40:
	ldr r0, _08053C50
	cmp r1, r0
	beq _08053C80
	ldr r0, _08053C54
	cmp r1, r0
	beq _08053C80
	b _08053CBC
	.align 2, 0
_08053C50:
	.4byte 0x5020000
_08053C54:
	.4byte 0x5030000
_08053C58:
	ldr r0, _08053C68
	cmp r4, r0
	bne _08053C6C
	mov r0, #1
	and r0, r2
	cmp r0, #0
	bne _08053CD0
	b _08053CC4
_08053C68:
	.4byte 0x3010000
_08053C6C:
	ldr r0, _08053C7C
	cmp r4, r0
	bne _08053CBC
	mov r0, #2
	and r0, r2
	cmp r0, #0
	bne _08053CD0
	b _08053CC4
_08053C7C:
	.4byte 0x3020000
_08053C80:
	ldr r0, _08053C90
	cmp r4, r0
	bne _08053C94
	mov r0, #1
	and r0, r2
	cmp r0, #0
	bne _08053CD0
	b _08053CC4
_08053C90:
	.4byte 0x5010000
_08053C94:
	ldr r0, _08053CA4
	cmp r4, r0
	bne _08053CA8
	mov r0, #2
	and r0, r2
	cmp r0, #0
	bne _08053CD0
	b _08053CC4
_08053CA4:
	.4byte 0x5020000
_08053CA8:
	ldr r0, _08053CB8
	cmp r4, r0
	bne _08053CBC
	mov r0, #4
	and r0, r2
	cmp r0, #0
	bne _08053CD0
	b _08053CC4
_08053CB8:
	.4byte 0x5030000
_08053CBC:
	ldr r0, _08053CCC
	and r0, r2
	cmp r4, r0
	bcc _08053CD0
_08053CC4:
	mov r0, #1
	neg r0, r0
	b _08053CD2
	.align 2, 0
_08053CCC:
	.4byte 0xFFFF0000
_08053CD0:
	mov r0, #0
_08053CD2:
	pop {r4}
	pop {r1}
	bx r1
