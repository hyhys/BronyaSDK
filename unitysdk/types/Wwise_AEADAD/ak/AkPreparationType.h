#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkPreparationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46682u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AkPreparationType : ::System::Int32 {
    Preparation_Load = 0,
    Preparation_Unload = 1,
    Preparation_LoadAndDecode = 2,
};
static_assert(sizeof(AkPreparationType) == 0x4, "AkPreparationType enum size mismatch");
