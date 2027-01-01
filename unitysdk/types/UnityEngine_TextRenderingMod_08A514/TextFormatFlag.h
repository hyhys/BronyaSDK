#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_TextRenderingMod_08A514/FormatFlags.h"

namespace UnityEngine {
namespace offsets {
struct TextFormatFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5075u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_startPosition = 0x0u;
    static constexpr ::std::size_t kField_skipCharacters = 0x4u;
    static constexpr ::std::size_t kField_flags = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextFormatFlag_TypeDefinitionIndex = 5075u;
#pragma pack(push, 1)
struct TextFormatFlag {
    ::System::Int32 startPosition; // 0x0
    ::System::Int32 skipCharacters; // 0x4
    ::UnityEngine::FormatFlags flags; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextFormatFlag) == 0xC, "TextFormatFlag size mismatch");
static_assert(offsetof(TextFormatFlag, startPosition) == 0x0, "TextFormatFlag.startPosition offset mismatch");
static_assert(offsetof(TextFormatFlag, skipCharacters) == 0x4, "TextFormatFlag.skipCharacters offset mismatch");
static_assert(offsetof(TextFormatFlag, flags) == 0x8, "TextFormatFlag.flags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
