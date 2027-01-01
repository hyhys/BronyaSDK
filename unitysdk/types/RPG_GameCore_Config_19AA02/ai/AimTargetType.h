#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AimTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25935u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AimTargetType : ::System::UInt16 {
    MainTarget = 1u,
    SubTarget = 2u,
    All = 3u,
};
static_assert(sizeof(AimTargetType) == 0x2, "AimTargetType enum size mismatch");
} // namespace RPG::GameCore
