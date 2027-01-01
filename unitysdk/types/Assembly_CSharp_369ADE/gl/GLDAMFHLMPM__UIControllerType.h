#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GLDAMFHLMPM__UIControllerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62270u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GLDAMFHLMPM__UIControllerType : ::System::Int32 {
    None = 0,
    Battle = 1,
    Loading = 2,
};
static_assert(sizeof(GLDAMFHLMPM__UIControllerType) == 0x4, "GLDAMFHLMPM__UIControllerType enum size mismatch");
