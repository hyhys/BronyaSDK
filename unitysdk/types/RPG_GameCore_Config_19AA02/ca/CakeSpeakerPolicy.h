#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CakeSpeakerPolicy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13374u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeSpeakerPolicy : ::System::Int32 {
    Singlelnstance = 0,
    RoundRobin = 1,
};
static_assert(sizeof(CakeSpeakerPolicy) == 0x4, "CakeSpeakerPolicy enum size mismatch");
} // namespace RPG::GameCore
