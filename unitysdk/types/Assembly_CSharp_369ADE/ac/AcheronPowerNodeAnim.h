#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AcheronPowerNodeAnim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75094u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AcheronPowerNodeAnim : ::System::Int32 {
    Normal = 0,
    Active = 1,
    ActiveToNormal = 2,
};
static_assert(sizeof(AcheronPowerNodeAnim) == 0x4, "AcheronPowerNodeAnim enum size mismatch");
} // namespace RPG::Client
