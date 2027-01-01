#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MissionCustomValueType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19796u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MissionCustomValueType : ::System::Int32 {
    MissionResult = 0,
    LoadGroup = 1,
    Former = 2,
    ClientOnly = 3,
};
static_assert(sizeof(MissionCustomValueType) == 0x4, "MissionCustomValueType enum size mismatch");
} // namespace RPG::GameCore
