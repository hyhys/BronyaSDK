#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SwitchAlertValueModulePriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59492u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SwitchAlertValueModulePriority : ::System::Int32 {
    Task = 0,
    DummyAI = 2,
};
static_assert(sizeof(SwitchAlertValueModulePriority) == 0x4, "SwitchAlertValueModulePriority enum size mismatch");
} // namespace RPG::GameCore
