#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Diagnostics::Tracing {
namespace offsets {
struct ControllerCommand_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1680u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ControllerCommand : ::System::Int32 {
    Update = 0,
    SendManifest = -1,
    Enable = -2,
    Disable = -3,
};
static_assert(sizeof(ControllerCommand) == 0x4, "ControllerCommand enum size mismatch");
} // namespace System::Diagnostics::Tracing
