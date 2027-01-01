#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KBKJEDAFBDO__DeviceInputType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62965u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KBKJEDAFBDO__DeviceInputType : ::System::Int32 {
    Invalid = 0,
    ChangePoint = 1,
    LeaveControl = 2,
};
static_assert(sizeof(KBKJEDAFBDO__DeviceInputType) == 0x4, "KBKJEDAFBDO__DeviceInputType enum size mismatch");
