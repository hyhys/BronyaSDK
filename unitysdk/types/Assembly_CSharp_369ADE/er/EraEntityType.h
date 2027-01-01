#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EraEntityType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76665u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EraEntityType : ::System::Int32 {
    Normal = 0,
    CatchStagePropID = 1,
    DynamicStageProp = 2,
    ShowProxyProp = 3,
    FadeInOutProp = 4,
    StateListenerProp = 5,
};
static_assert(sizeof(EraEntityType) == 0x4, "EraEntityType enum size mismatch");
} // namespace RPG::Client
