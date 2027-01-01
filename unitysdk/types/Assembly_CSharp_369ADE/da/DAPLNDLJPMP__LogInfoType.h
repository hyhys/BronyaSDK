#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DAPLNDLJPMP__LogInfoType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62103u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DAPLNDLJPMP__LogInfoType : ::System::Int32 {
    Item = 0,
    Asset = 1,
    Custom = 2,
};
static_assert(sizeof(DAPLNDLJPMP__LogInfoType) == 0x4, "DAPLNDLJPMP__LogInfoType enum size mismatch");
