#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PamMoodType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14824u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PamMoodType : ::System::Int32 {
    None = 0,
    Happy = 1,
    Normal = 2,
    Sad = 3,
    Confuse = 4,
    Angry = 5,
    Like = 6,
    Pleasure = 7,
};
static_assert(sizeof(PamMoodType) == 0x4, "PamMoodType enum size mismatch");
} // namespace RPG::GameCore
