//
// Created by Anthony Marquez on 2/27/26.
//

#pragma once

#include "clay.h"

const int FONT_ID_BODY_16 = 0;
Clay_Color COLOR_WHITE = { 255, 255, 255, 255};

void HandleClayErrors(Clay_ErrorData errorData);

void RenderHeaderButton(Clay_String text);

void RenderDropdownMenuItem(Clay_String text);

typedef struct {
    Clay_String title;
    Clay_String contents;
} Document;

typedef struct {
    Document* documents;
    uint32_t length;
} DocumentArray;

typedef struct {
    intptr_t offset;
    intptr_t memory;
} Demo_Arena;

typedef struct {
    int32_t selectedDocumentIndex;
    float yOffset;
    Demo_Arena frameArena;
} Demo_Data;

typedef struct {
    int32_t requestedDocumentIndex;
    int32_t* selectedDocumentIndex;
} SidebarClickData;

void HandleSidebarInteraction(
    Clay_ElementId elementId,
    Clay_PointerData pointerData,
    void* userData
);