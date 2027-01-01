#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GLDAMFHLMPM__ModeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62269u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GLDAMFHLMPM__ModeType : ::System::Int32 {
    None = 0,
    Battle = 1,
};
static_assert(sizeof(GLDAMFHLMPM__ModeType) == 0x4, "GLDAMFHLMPM__ModeType enum size mismatch");
