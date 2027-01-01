#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BLIPALAJNDD__DataType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45714u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BLIPALAJNDD__DataType : ::System::Int32 {
    BYTE_ = 1,
    SHORT_ = 2,
    INT_ = 3,
    LONG_ = 4,
};
static_assert(sizeof(BLIPALAJNDD__DataType) == 0x4, "BLIPALAJNDD__DataType enum size mismatch");
