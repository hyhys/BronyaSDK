#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RuntimeGroupManager__HoYoGroupUnit__CustomRuleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64651u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RuntimeGroupManager__HoYoGroupUnit__CustomRuleType : ::System::UInt32 {
    RotatablePose = 0u,
    RotatableRegion = 1u,
    WolfBro = 2u,
    FiveDim = 3u,
    PlatformQuality = 4u,
    LittleGameSandbox = 5u,
};
static_assert(sizeof(RuntimeGroupManager__HoYoGroupUnit__CustomRuleType) == 0x4, "RuntimeGroupManager__HoYoGroupUnit__CustomRuleType enum size mismatch");
} // namespace RPG::Client
