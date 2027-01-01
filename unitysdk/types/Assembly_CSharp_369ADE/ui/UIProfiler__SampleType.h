#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UIProfiler__SampleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76525u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIProfiler__SampleType : ::System::Int32 {
    Load = 0,
    SetupView = 1,
    SwitchTab = 2,
};
static_assert(sizeof(UIProfiler__SampleType) == 0x4, "UIProfiler__SampleType enum size mismatch");
} // namespace RPG::Client
