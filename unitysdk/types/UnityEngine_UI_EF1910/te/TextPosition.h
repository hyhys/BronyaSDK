#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct TextPosition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6782u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_column = 0x0u;
    static constexpr ::std::size_t kField_line = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextPosition_TypeDefinitionIndex = 6782u;
#pragma pack(push, 1)
struct TextPosition {
    ::System::Int64 column; // 0x0
    ::System::Int64 line; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextPosition) == 0x10, "TextPosition size mismatch");
static_assert(offsetof(TextPosition, column) == 0x0, "TextPosition.column offset mismatch");
static_assert(offsetof(TextPosition, line) == 0x8, "TextPosition.line offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
