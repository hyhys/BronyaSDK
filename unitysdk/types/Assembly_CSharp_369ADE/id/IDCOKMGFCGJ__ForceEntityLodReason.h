#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IDCOKMGFCGJ__ForceEntityLodReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59611u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IDCOKMGFCGJ__ForceEntityLodReason : ::System::Int32 {
    Default = 0,
    Performance = 1,
    FiveDim = 2,
    Manager = 3,
    LittleGameSandboxHiddenArt = 4,
    LittleGameSandboxHighestLod = 5,
    RollerCoaster = 6,
    Count = 7,
};
static_assert(sizeof(IDCOKMGFCGJ__ForceEntityLodReason) == 0x4, "IDCOKMGFCGJ__ForceEntityLodReason enum size mismatch");
