#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EECKOKNIHFH__RecoverType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76302u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EECKOKNIHFH__RecoverType : ::System::Int32 {
    Hard = 0,
    Soft = 1,
};
static_assert(sizeof(EECKOKNIHFH__RecoverType) == 0x4, "EECKOKNIHFH__RecoverType enum size mismatch");
