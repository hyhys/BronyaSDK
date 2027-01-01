#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct NextMainMissionStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14661u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NextMainMissionStatus : ::System::Int32 {
    None = 0,
    NotStart = 1,
    IsStart = 2,
};
static_assert(sizeof(NextMainMissionStatus) == 0x4, "NextMainMissionStatus enum size mismatch");
} // namespace RPG::GameCore
