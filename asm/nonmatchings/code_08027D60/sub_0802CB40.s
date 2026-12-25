	thumb_func_start sub_0802CB40
sub_0802CB40:
	push {r4, r5, lr}
	add r5, r0, #0
	add r0, #252
	ldr r0, [r0, #0]
	cmp r0, #0
	beq _0802CC2A
	ldr r0, _0802CB94
	mov r1, #168
	mov r2, #0
	bl sub_0804EA00
	ldr r4, _0802CB98
	mov r1, #0
	ldrsh r0, [r4, r1]
	mov r1, #208
	mov r2, #0
	bl sub_0804EA04
	mov r0, #128
	lsl r0, r0, #1
	add r2, r5, r0
	mov r0, #0
	ldrsh r1, [r4, r0]
	mov r0, #228
	mul r1, r0
	ldr r0, [r2, #0]
	add r4, r0, r1
	add r0, r4, #0
	add r0, #176
	ldr r0, [r0, #0]
	cmp r0, #0
	beq _0802CC2A
	ldr r0, _0802CB9C
	mov r1, #0
	ldrsh r0, [r0, r1]
	cmp r0, #4
	bhi _0802CC2A
	lsl r0, r0, #2
	ldr r1, _0802CBA0
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_0802CB94:
	.4byte gUnk_08068FF8
_0802CB98:
	.4byte gUnk_03000030
_0802CB9C:
	.4byte gUnk_03000032
_0802CBA0:
	.4byte _0802CBA4
_0802CBA4:
	.4byte _0802CBB8
	.4byte _0802CBC0
	.4byte _0802CBCC
	.4byte _0802CBE0
	.4byte _0802CC00
_0802CBB8:
	ldr r0, _0802CBBC
	b _0802CBD0
_0802CBBC:
	.4byte gUnk_08069000
_0802CBC0:
	add r4, #4
	ldr r0, _0802CBC8
	b _0802CBD0
	.align 2, 0
_0802CBC8:
	.4byte gUnk_08069008
_0802CBCC:
	add r4, #128
	ldr r0, _0802CBDC
_0802CBD0:
	mov r1, #190
	mov r2, #8
	bl sub_0804EA00
	b _0802CC20
	.align 2, 0
_0802CBDC:
	.4byte gUnk_08069010
_0802CBE0:
	ldr r0, _0802CBFC
	mov r1, #190
	mov r2, #8
	bl sub_0804EA00
	add r0, r4, #0
	add r0, #220
	ldrb r0, [r0, #0]
	mov r1, #168
	mov r2, #16
	bl sub_0804EA04
	b _0802CC2A
	.align 2, 0
_0802CBFC:
	.4byte gUnk_08069014
_0802CC00:
	ldr r0, _0802CC1C
	mov r1, #190
	mov r2, #8
	bl sub_0804EA00
	add r0, r4, #0
	add r0, #196
	ldr r0, [r0, #0]
	mov r1, #168
	mov r2, #16
	bl sub_0804EA08
	b _0802CC2A
	.align 2, 0
_0802CC1C:
	.4byte gUnk_08069018
_0802CC20:
	ldr r0, [r4, #0]
	mov r1, #168
	mov r2, #16
	bl sub_0804EA0C
_0802CC2A:
	pop {r4, r5}
	pop {r0}
	bx r0
