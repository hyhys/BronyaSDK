#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PropShaderCtrlStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59777u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PropShaderCtrlStatus : ::System::Int32 {
    Empty = 0,
    TVAutoSwitch = 1,
    TVAnimSwitch = 2,
};
static_assert(sizeof(PropShaderCtrlStatus) == 0x4, "PropShaderCtrlStatus enum size mismatch");
} // namespace RPG::GameCore
