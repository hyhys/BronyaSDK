#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FKLAILNGPHN__CrowdLoadState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72377u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FKLAILNGPHN__CrowdLoadState : ::System::Int32 {
    None = 0,
    BeginLoad = 1,
    Loading = 2,
    Loaded = 3,
    UnLoading = 4,
};
static_assert(sizeof(FKLAILNGPHN__CrowdLoadState) == 0x4, "FKLAILNGPHN__CrowdLoadState enum size mismatch");
