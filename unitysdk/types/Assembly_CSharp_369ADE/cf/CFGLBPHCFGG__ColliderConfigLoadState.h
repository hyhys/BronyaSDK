#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CFGLBPHCFGG__ColliderConfigLoadState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72437u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CFGLBPHCFGG__ColliderConfigLoadState : ::System::Int32 {
    NotStarted = 0,
    Succeeded = 1,
    Failed = 2,
};
static_assert(sizeof(CFGLBPHCFGG__ColliderConfigLoadState) == 0x4, "CFGLBPHCFGG__ColliderConfigLoadState enum size mismatch");
