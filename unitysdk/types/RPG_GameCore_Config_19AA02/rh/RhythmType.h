#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RhythmType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13255u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RhythmType : ::System::Int32 {
    TYPE_TENSE = 0,
    TYPE_EASY = 1,
};
static_assert(sizeof(RhythmType) == 0x4, "RhythmType enum size mismatch");
} // namespace RPG::GameCore
