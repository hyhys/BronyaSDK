#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ParkourTalkType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12514u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParkourTalkType : ::System::Int32 {
    Text = 1,
    Sprite = 2,
};
static_assert(sizeof(ParkourTalkType) == 0x4, "ParkourTalkType enum size mismatch");
} // namespace RPG::GameCore
