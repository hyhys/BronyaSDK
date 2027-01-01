#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CharacterMotionFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10743u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharacterMotionFlag : ::System::Int32 {
    None = 0,
    Walk = 1,
    Run = 2,
    FastRun = 3,
};
static_assert(sizeof(CharacterMotionFlag) == 0x4, "CharacterMotionFlag enum size mismatch");
} // namespace RPG::GameCore
