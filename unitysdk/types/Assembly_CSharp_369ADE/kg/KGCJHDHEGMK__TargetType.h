#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KGCJHDHEGMK__TargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58868u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KGCJHDHEGMK__TargetType : ::System::Int32 {
    Key = 0,
    Name = 1,
};
static_assert(sizeof(KGCJHDHEGMK__TargetType) == 0x4, "KGCJHDHEGMK__TargetType enum size mismatch");
