#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::CityCarFlow {
namespace offsets {
struct ECityCarFlowIntersectionSignState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88464u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ECityCarFlowIntersectionSignState : ::System::Int32 {
    Closed = 0,
    Open = 1,
};
static_assert(sizeof(ECityCarFlowIntersectionSignState) == 0x4, "ECityCarFlowIntersectionSignState enum size mismatch");
} // namespace RPG::Client::CityCarFlow
