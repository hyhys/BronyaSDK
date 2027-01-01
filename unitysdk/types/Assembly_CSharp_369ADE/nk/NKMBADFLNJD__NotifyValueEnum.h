#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NKMBADFLNJD__NotifyValueEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61263u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NKMBADFLNJD__NotifyValueEnum : ::System::Int32 {
    None = 0,
    TriggerShowUI = 1,
    TriggerPropInteract = 2,
};
static_assert(sizeof(NKMBADFLNJD__NotifyValueEnum) == 0x4, "NKMBADFLNJD__NotifyValueEnum enum size mismatch");
