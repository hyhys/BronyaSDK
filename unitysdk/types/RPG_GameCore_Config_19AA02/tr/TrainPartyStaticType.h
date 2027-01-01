#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TrainPartyStaticType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15973u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TrainPartyStaticType : ::System::Int32 {
    None = 0,
    Normal = 1,
    Rubbish = 2,
    Clean = 3,
};
static_assert(sizeof(TrainPartyStaticType) == 0x4, "TrainPartyStaticType enum size mismatch");
} // namespace RPG::GameCore
