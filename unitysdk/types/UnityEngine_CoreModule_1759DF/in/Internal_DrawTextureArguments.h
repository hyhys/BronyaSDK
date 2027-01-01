#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

namespace UnityEngine {
namespace offsets {
struct Internal_DrawTextureArguments_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4132u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_screenRect = 0x0u;
    static constexpr ::std::size_t kField_sourceRect = 0x10u;
    static constexpr ::std::size_t kField_leftBorder = 0x20u;
    static constexpr ::std::size_t kField_rightBorder = 0x24u;
    static constexpr ::std::size_t kField_topBorder = 0x28u;
    static constexpr ::std::size_t kField_bottomBorder = 0x2Cu;
    static constexpr ::std::size_t kField_leftBorderColor = 0x30u;
    static constexpr ::std::size_t kField_rightBorderColor = 0x40u;
    static constexpr ::std::size_t kField_topBorderColor = 0x50u;
    static constexpr ::std::size_t kField_bottomBorderColor = 0x60u;
    static constexpr ::std::size_t kField_color = 0x70u;
    static constexpr ::std::size_t kField_borderWidths = 0x80u;
    static constexpr ::std::size_t kField_cornerRadiuses = 0x90u;
    static constexpr ::std::size_t kField_smoothCorners = 0xA0u;
    static constexpr ::std::size_t kField_pass = 0xA4u;
    static constexpr ::std::size_t kField_texture = 0xA8u;
    static constexpr ::std::size_t kField_mat = 0xB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Internal_DrawTextureArguments_TypeDefinitionIndex = 4132u;
#pragma pack(push, 1)
struct Internal_DrawTextureArguments {
    ::UnityEngine::Rect screenRect; // 0x0
    ::UnityEngine::Rect sourceRect; // 0x10
    ::System::Int32 leftBorder; // 0x20
    ::System::Int32 rightBorder; // 0x24
    ::System::Int32 topBorder; // 0x28
    ::System::Int32 bottomBorder; // 0x2C
    ::UnityEngine::Color leftBorderColor; // 0x30
    ::UnityEngine::Color rightBorderColor; // 0x40
    ::UnityEngine::Color topBorderColor; // 0x50
    ::UnityEngine::Color bottomBorderColor; // 0x60
    ::UnityEngine::Color color; // 0x70
    ::UnityEngine::Vector4 borderWidths; // 0x80
    ::UnityEngine::Vector4 cornerRadiuses; // 0x90
    ::System::Boolean smoothCorners; // 0xA0
    ::std::uint8_t _pad_0xA1[0x3];
    ::System::Int32 pass; // 0xA4
    ::UnityEngine::Texture* texture; // 0xA8
    ::UnityEngine::Material* mat; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Internal_DrawTextureArguments) == 0xB8, "Internal_DrawTextureArguments size mismatch");
static_assert(offsetof(Internal_DrawTextureArguments, screenRect) == 0x0, "Internal_DrawTextureArguments.screenRect offset mismatch");
static_assert(offsetof(Internal_DrawTextureArguments, sourceRect) == 0x10, "Internal_DrawTextureArguments.sourceRect offset mismatch");
static_assert(offsetof(Internal_DrawTextureArguments, leftBorder) == 0x20, "Internal_DrawTextureArguments.leftBorder offset mismatch");
static_assert(offsetof(Internal_DrawTextureArguments, rightBorder) == 0x24, "Internal_DrawTextureArguments.rightBorder offset mismatch");
static_assert(offsetof(Internal_DrawTextureArguments, topBorder) == 0x28, "Internal_DrawTextureArguments.topBorder offset mismatch");
static_assert(offsetof(Internal_DrawTextureArguments, bottomBorder) == 0x2C, "Internal_DrawTextureArguments.bottomBorder offset mismatch");
static_assert(offsetof(Internal_DrawTextureArguments, leftBorderColor) == 0x30, "Internal_DrawTextureArguments.leftBorderColor offset mismatch");
static_assert(offsetof(Internal_DrawTextureArguments, rightBorderColor) == 0x40, "Internal_DrawTextureArguments.rightBorderColor offset mismatch");
static_assert(offsetof(Internal_DrawTextureArguments, topBorderColor) == 0x50, "Internal_DrawTextureArguments.topBorderColor offset mismatch");
static_assert(offsetof(Internal_DrawTextureArguments, bottomBorderColor) == 0x60, "Internal_DrawTextureArguments.bottomBorderColor offset mismatch");
static_assert(offsetof(Internal_DrawTextureArguments, color) == 0x70, "Internal_DrawTextureArguments.color offset mismatch");
static_assert(offsetof(Internal_DrawTextureArguments, borderWidths) == 0x80, "Internal_DrawTextureArguments.borderWidths offset mismatch");
static_assert(offsetof(Internal_DrawTextureArguments, cornerRadiuses) == 0x90, "Internal_DrawTextureArguments.cornerRadiuses offset mismatch");
static_assert(offsetof(Internal_DrawTextureArguments, smoothCorners) == 0xA0, "Internal_DrawTextureArguments.smoothCorners offset mismatch");
static_assert(offsetof(Internal_DrawTextureArguments, pass) == 0xA4, "Internal_DrawTextureArguments.pass offset mismatch");
static_assert(offsetof(Internal_DrawTextureArguments, texture) == 0xA8, "Internal_DrawTextureArguments.texture offset mismatch");
static_assert(offsetof(Internal_DrawTextureArguments, mat) == 0xB0, "Internal_DrawTextureArguments.mat offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
