#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color32.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

namespace UnityEngine {
namespace offsets {
struct TextFormat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5073u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_style = 0x0u;
    static constexpr ::std::size_t kField_color = 0x4u;
    static constexpr ::std::size_t kField_formatCharColor = 0x8u;
    static constexpr ::std::size_t kField_size = 0xCu;
    static constexpr ::std::size_t kField_deltaSize = 0x10u;
    static constexpr ::std::size_t kField_material = 0x14u;
    static constexpr ::std::size_t kField_imageRect = 0x18u;
    static constexpr ::std::size_t kField_offset = 0x28u;
    static constexpr ::std::size_t kField_extendsOffset = 0x30u;
    static constexpr ::std::size_t kField_lineHeight = 0x38u;
    static constexpr ::std::size_t kField_alignment = 0x3Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextFormat_TypeDefinitionIndex = 5073u;
#pragma pack(push, 1)
struct TextFormat {
    ::System::Int32 style; // 0x0
    ::UnityEngine::Color32 color; // 0x4
    ::UnityEngine::Color32 formatCharColor; // 0x8
    ::System::Int32 size; // 0xC
    ::System::Int32 deltaSize; // 0x10
    ::System::Int32 material; // 0x14
    ::UnityEngine::Rect imageRect; // 0x18
    ::UnityEngine::Vector2 offset; // 0x28
    ::UnityEngine::Vector2 extendsOffset; // 0x30
    ::System::Single lineHeight; // 0x38
    ::System::Int32 alignment; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextFormat) == 0x40, "TextFormat size mismatch");
static_assert(offsetof(TextFormat, style) == 0x0, "TextFormat.style offset mismatch");
static_assert(offsetof(TextFormat, color) == 0x4, "TextFormat.color offset mismatch");
static_assert(offsetof(TextFormat, formatCharColor) == 0x8, "TextFormat.formatCharColor offset mismatch");
static_assert(offsetof(TextFormat, size) == 0xC, "TextFormat.size offset mismatch");
static_assert(offsetof(TextFormat, deltaSize) == 0x10, "TextFormat.deltaSize offset mismatch");
static_assert(offsetof(TextFormat, material) == 0x14, "TextFormat.material offset mismatch");
static_assert(offsetof(TextFormat, imageRect) == 0x18, "TextFormat.imageRect offset mismatch");
static_assert(offsetof(TextFormat, offset) == 0x28, "TextFormat.offset offset mismatch");
static_assert(offsetof(TextFormat, extendsOffset) == 0x30, "TextFormat.extendsOffset offset mismatch");
static_assert(offsetof(TextFormat, lineHeight) == 0x38, "TextFormat.lineHeight offset mismatch");
static_assert(offsetof(TextFormat, alignment) == 0x3C, "TextFormat.alignment offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
