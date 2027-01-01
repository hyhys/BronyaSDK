#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PIFGICNAFMF__FailReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61353u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PIFGICNAFMF__FailReason : ::System::Int32 {
    None = 0,
    NodeNotFound = 1,
    NodeNotActive = 2,
    ImageCheckFail = 3,
    BtnCheckFail = 4,
    ScaleCheckFail = 5,
    MoveCheckFail = 6,
};
static_assert(sizeof(PIFGICNAFMF__FailReason) == 0x4, "PIFGICNAFMF__FailReason enum size mismatch");
