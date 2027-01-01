#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TrainSubType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14562u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TrainSubType : ::System::Int32 {
    Unknown = 0,
    Default = 1,
};
static_assert(sizeof(TrainSubType) == 0x4, "TrainSubType enum size mismatch");
} // namespace RPG::GameCore
