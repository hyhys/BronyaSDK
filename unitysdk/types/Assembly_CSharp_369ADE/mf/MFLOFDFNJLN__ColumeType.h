#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MFLOFDFNJLN__ColumeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56548u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MFLOFDFNJLN__ColumeType : ::System::Int32 {
    ATK = 0,
    DEF = 1,
};
static_assert(sizeof(MFLOFDFNJLN__ColumeType) == 0x4, "MFLOFDFNJLN__ColumeType enum size mismatch");
