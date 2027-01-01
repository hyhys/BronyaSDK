#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveBaseTechTreeRowType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78974u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IdleLiveBaseTechTreeRowType : ::System::Int32 {
    None = 0,
    SingleBig = 1,
    SingleSmall = 2,
    SmallToOne = 3,
    SmallToThree = 4,
    BigToOne = 5,
    BigToThree = 6,
    ThreeToOne = 7,
};
static_assert(sizeof(IdleLiveBaseTechTreeRowType) == 0x4, "IdleLiveBaseTechTreeRowType enum size mismatch");
} // namespace RPG::Client::ActivityIdleLive
