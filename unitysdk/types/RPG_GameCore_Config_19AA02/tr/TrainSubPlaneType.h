#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TrainSubPlaneType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14566u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TrainSubPlaneType : ::System::Int32 {
    Unknown = 0,
    Default = 1,
    TrainParty = 2,
};
static_assert(sizeof(TrainSubPlaneType) == 0x4, "TrainSubPlaneType enum size mismatch");
} // namespace RPG::GameCore
