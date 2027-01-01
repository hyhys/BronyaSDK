#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JIAFOPELMJJ__IndexType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61910u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JIAFOPELMJJ__IndexType : ::System::Int32 {
    Newest = 0,
    Local = 1,
    Persist = 2,
    Stream = 3,
};
static_assert(sizeof(JIAFOPELMJJ__IndexType) == 0x4, "JIAFOPELMJJ__IndexType enum size mismatch");
