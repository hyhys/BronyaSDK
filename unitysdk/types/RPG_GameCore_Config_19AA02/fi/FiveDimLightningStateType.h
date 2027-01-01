#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimLightningStateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19382u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimLightningStateType : ::System::Int32 {
    None = 0,
    Wait = 1,
    Prepare = 2,
    Attack = 3,
};
static_assert(sizeof(FiveDimLightningStateType) == 0x4, "FiveDimLightningStateType enum size mismatch");
} // namespace RPG::GameCore
