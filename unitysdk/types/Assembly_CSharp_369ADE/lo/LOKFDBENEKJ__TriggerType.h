#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LOKFDBENEKJ__TriggerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79066u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LOKFDBENEKJ__TriggerType : ::System::Int32 {
    None = 0,
    OnPreProgressing = 1,
    OnProgressing = 2,
    OnProgressingAddition = 3,
    OnFinishProgressing = 4,
    OnPostProgressing = 5,
    OnStatChange = 6,
};
static_assert(sizeof(LOKFDBENEKJ__TriggerType) == 0x4, "LOKFDBENEKJ__TriggerType enum size mismatch");
