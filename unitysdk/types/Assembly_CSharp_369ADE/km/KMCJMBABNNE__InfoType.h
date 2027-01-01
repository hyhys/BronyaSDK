#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KMCJMBABNNE__InfoType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68233u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KMCJMBABNNE__InfoType : ::System::Int32 {
    None = 0,
    Role = 1,
    Item = 2,
};
static_assert(sizeof(KMCJMBABNNE__InfoType) == 0x4, "KMCJMBABNNE__InfoType enum size mismatch");
