#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildCardType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11844u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EvolveBuildCardType : ::System::Int32 {
    Survival = 0,
    Growth = 1,
    Power = 2,
    DemonKing = 3,
};
static_assert(sizeof(EvolveBuildCardType) == 0x4, "EvolveBuildCardType enum size mismatch");
} // namespace RPG::GameCore
