#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoTrainPartyBuildItem__ItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72029u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoTrainPartyBuildItem__ItemType : ::System::Int32 {
    Static = 0,
    Dynamic = 1,
};
static_assert(sizeof(MonoTrainPartyBuildItem__ItemType) == 0x4, "MonoTrainPartyBuildItem__ItemType enum size mismatch");
} // namespace RPG::Client
