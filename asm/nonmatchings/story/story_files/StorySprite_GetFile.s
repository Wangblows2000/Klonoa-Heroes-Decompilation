	thumb_func_start StorySprite_GetFile
StorySprite_GetFile:
	push {r4, r5, lr}
	add r4, r0, #0
	add r5, r1, #0
	ldr r0, _0802E030
	mov r1, #2
	bl StoryArchive_GetFile
	cmp r0, #0
	beq _0802E026
	add r1, r4, #0
	bl StoryArchive_GetFile
	add r4, r0, #0
	cmp r4, #0
	beq _0802E026
	add r0, r4, #0
	add r1, r5, #0
	bl StoryArchive_GetFile
	cmp r0, #0
	bne _0802E028
	add r0, r4, #0
	mov r1, #0
	bl StoryArchive_GetFile
	cmp r0, #0
	bne _0802E028
_0802E026:
	mov r0, #0
_0802E028:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_0802E030:
	.4byte gUnk_0873D350
