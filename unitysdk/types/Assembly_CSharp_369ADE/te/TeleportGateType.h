#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct TeleportGateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83575u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeleportGateType : ::System::Int32 {
    Normal = 0,
    Shrink = 1,
};
static_assert(sizeof(TeleportGateType) == 0x4, "TeleportGateType enum size mismatch");
} // namespace RPG::Client::Prop
