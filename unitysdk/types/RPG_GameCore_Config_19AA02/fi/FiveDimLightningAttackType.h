#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimLightningAttackType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19381u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimLightningAttackType : ::System::Int32 {
    Loop = 0,
    Manual = 1,
};
static_assert(sizeof(FiveDimLightningAttackType) == 0x4, "FiveDimLightningAttackType enum size mismatch");
} // namespace RPG::GameCore
