#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PerformActionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73272u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PerformActionType : ::System::Int32 {
    Unknown = 0,
    FlyToPlayer = 1,
    FlyToTargetEntity = 2,
    FlyToTargetGO = 3,
};
static_assert(sizeof(PerformActionType) == 0x4, "PerformActionType enum size mismatch");
} // namespace RPG::Client
