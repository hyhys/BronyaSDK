#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChenLingStageWaveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11427u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingStageWaveType : ::System::Int32 {
    None = 0,
    Normal = 1,
    Elite = 2,
    Boss = 3,
    Shop = 4,
};
static_assert(sizeof(ChenLingStageWaveType) == 0x4, "ChenLingStageWaveType enum size mismatch");
} // namespace RPG::GameCore
