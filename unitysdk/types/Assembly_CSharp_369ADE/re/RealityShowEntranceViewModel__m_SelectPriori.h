#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityRealityShow {
namespace offsets {
struct RealityShowEntranceViewModel__m_SelectPriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87588u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RealityShowEntranceViewModel__m_SelectPriority : ::System::Int32 {
    NoRecord = 0,
    HasRecord = 1,
    Perfect = 2,
    Locked = 3,
};
static_assert(sizeof(RealityShowEntranceViewModel__m_SelectPriority) == 0x4, "RealityShowEntranceViewModel__m_SelectPriority enum size mismatch");
} // namespace RPG::Client::ActivityRealityShow
