#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayTarget_CustomEvent__CustomEventMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71879u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WolfBroGunPlayTarget_CustomEvent__CustomEventMode : ::System::Int32 {
    None = 0,
    AddEnergy = 1,
    AddRogueHP = 2,
};
static_assert(sizeof(WolfBroGunPlayTarget_CustomEvent__CustomEventMode) == 0x4, "WolfBroGunPlayTarget_CustomEvent__CustomEventMode enum size mismatch");
} // namespace RPG::Client
