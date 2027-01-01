#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HeartDialEmoType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10820u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HeartDialEmoType : ::System::Int32 {
    Peace = 0,
    Anger = 1,
    Happy = 2,
    Sad = 3,
    Count = 4,
};
static_assert(sizeof(HeartDialEmoType) == 0x4, "HeartDialEmoType enum size mismatch");
} // namespace RPG::GameCore
