#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MissionUIGotoType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19793u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MissionUIGotoType : ::System::Int32 {
    Default = 0,
    Message = 1,
};
static_assert(sizeof(MissionUIGotoType) == 0x4, "MissionUIGotoType enum size mismatch");
} // namespace RPG::GameCore
