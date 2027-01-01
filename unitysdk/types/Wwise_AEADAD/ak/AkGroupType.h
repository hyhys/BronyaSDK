#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkGroupType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46646u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AkGroupType : ::System::Int32 {
    AkGroupType_Switch = 0,
    AkGroupType_State = 1,
};
static_assert(sizeof(AkGroupType) == 0x4, "AkGroupType enum size mismatch");
