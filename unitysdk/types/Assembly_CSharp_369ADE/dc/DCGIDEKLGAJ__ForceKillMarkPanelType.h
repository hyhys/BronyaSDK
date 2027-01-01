#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DCGIDEKLGAJ__ForceKillMarkPanelType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74882u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DCGIDEKLGAJ__ForceKillMarkPanelType : ::System::Int32 {
    None = 0,
    Default = 1,
    Boss = 2,
    Servant = 3,
};
static_assert(sizeof(DCGIDEKLGAJ__ForceKillMarkPanelType) == 0x4, "DCGIDEKLGAJ__ForceKillMarkPanelType enum size mismatch");
