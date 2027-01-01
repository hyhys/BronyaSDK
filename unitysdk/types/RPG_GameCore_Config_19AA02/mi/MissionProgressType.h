#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MissionProgressType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19826u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MissionProgressType : ::System::Int32 {
    ShowRate = 0,
    ShowProgress = 1,
};
static_assert(sizeof(MissionProgressType) == 0x4, "MissionProgressType enum size mismatch");
} // namespace RPG::GameCore
