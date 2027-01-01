#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SRDebugger::UI::Controls {
namespace offsets {
struct ProfilerGraphControl__VerticalAlignments_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39627u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ProfilerGraphControl__VerticalAlignments : ::System::Int32 {
    Top = 0,
    Bottom = 1,
};
static_assert(sizeof(ProfilerGraphControl__VerticalAlignments) == 0x4, "ProfilerGraphControl__VerticalAlignments enum size mismatch");
} // namespace SRDebugger::UI::Controls
