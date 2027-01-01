#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LDNHGIFGBFM__ContentType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84173u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LDNHGIFGBFM__ContentType : ::System::Int32 {
    Empty = 0,
    Discouraged = 1,
    CoveringBanned = 2,
    OverOverlapped = 3,
};
static_assert(sizeof(LDNHGIFGBFM__ContentType) == 0x4, "LDNHGIFGBFM__ContentType enum size mismatch");
