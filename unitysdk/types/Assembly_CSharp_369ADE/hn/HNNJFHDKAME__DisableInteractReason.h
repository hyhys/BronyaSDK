#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HNNJFHDKAME__DisableInteractReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59679u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HNNJFHDKAME__DisableInteractReason : ::System::Int32 {
    ByGlobalSwitch = 0,
    ByMoving = 1,
    ByTask = 2,
    ByInInteract = 3,
    ByIsDisposable = 4,
};
static_assert(sizeof(HNNJFHDKAME__DisableInteractReason) == 0x4, "HNNJFHDKAME__DisableInteractReason enum size mismatch");
