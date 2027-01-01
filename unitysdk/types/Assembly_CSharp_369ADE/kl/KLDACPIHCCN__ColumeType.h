#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KLDACPIHCCN__ColumeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58554u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KLDACPIHCCN__ColumeType : ::System::Int32 {
    ATK = 0,
    DEF = 1,
};
static_assert(sizeof(KLDACPIHCCN__ColumeType) == 0x4, "KLDACPIHCCN__ColumeType enum size mismatch");
