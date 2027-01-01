#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TargetSourceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59822u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TargetSourceType : ::System::Int32 {
    Default = 0,
    Group = 1,
    Taunt = 2,
    External = 3,
};
static_assert(sizeof(TargetSourceType) == 0x4, "TargetSourceType enum size mismatch");
} // namespace RPG::GameCore
