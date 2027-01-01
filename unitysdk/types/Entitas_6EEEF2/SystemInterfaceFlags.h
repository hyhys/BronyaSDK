#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Entitas::VisualDebugging::Unity {
namespace offsets {
struct SystemInterfaceFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10199u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SystemInterfaceFlags : ::System::Int32 {
    None = 0,
    IInitializeSystem = 2,
    IExecuteSystem = 4,
    ICleanupSystem = 8,
    ITearDownSystem = 16,
    IReactiveSystem = 32,
};
static_assert(sizeof(SystemInterfaceFlags) == 0x4, "SystemInterfaceFlags enum size mismatch");
} // namespace Entitas::VisualDebugging::Unity
