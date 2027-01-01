#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop::ChimePuzzle {
namespace offsets {
struct ChimeCoord_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83664u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_row = 0x0u;
    static constexpr ::std::size_t kField_column = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeCoord_TypeDefinitionIndex = 83664u;
#pragma pack(push, 1)
struct ChimeCoord {
    ::System::Int32 row; // 0x0
    ::System::Int32 column; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeCoord) == 0x8, "ChimeCoord size mismatch");
static_assert(offsetof(ChimeCoord, row) == 0x0, "ChimeCoord.row offset mismatch");
static_assert(offsetof(ChimeCoord, column) == 0x4, "ChimeCoord.column offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop::ChimePuzzle
