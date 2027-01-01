#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_TextRenderingMod_08A514/TextFormat.h"

namespace UnityEngine {
namespace offsets {
struct TextFormatChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5074u;
    static constexpr ::std::size_t kSize = 0x4Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_startPosition = 0x0u;
    static constexpr ::std::size_t kField_skipCharacters = 0x4u;
    static constexpr ::std::size_t kField_format = 0x8u;
    static constexpr ::std::size_t kField_flags = 0x48u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextFormatChange_TypeDefinitionIndex = 5074u;
#pragma pack(push, 1)
struct TextFormatChange {
    ::System::Int32 startPosition; // 0x0
    ::System::Int32 skipCharacters; // 0x4
    ::UnityEngine::TextFormat format; // 0x8
    ::System::Int32 flags; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextFormatChange) == 0x4C, "TextFormatChange size mismatch");
static_assert(offsetof(TextFormatChange, startPosition) == 0x0, "TextFormatChange.startPosition offset mismatch");
static_assert(offsetof(TextFormatChange, skipCharacters) == 0x4, "TextFormatChange.skipCharacters offset mismatch");
static_assert(offsetof(TextFormatChange, format) == 0x8, "TextFormatChange.format offset mismatch");
static_assert(offsetof(TextFormatChange, flags) == 0x48, "TextFormatChange.flags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
