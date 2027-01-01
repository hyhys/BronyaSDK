#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Unity::IL2CPP::RuntimeServices {
namespace offsets {
struct BeohmGCActionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52156u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BeohmGCActionType : ::System::Int32 {
    BAT_Invalid = 0,
    BAT_Expand = 1,
    BAT_Collect = 2,
};
static_assert(sizeof(BeohmGCActionType) == 0x4, "BeohmGCActionType enum size mismatch");
} // namespace Unity::IL2CPP::RuntimeServices
