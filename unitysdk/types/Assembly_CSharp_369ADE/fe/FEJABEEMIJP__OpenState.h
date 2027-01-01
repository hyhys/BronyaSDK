#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FEJABEEMIJP__OpenState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55505u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FEJABEEMIJP__OpenState : ::System::Int32 {
    Opening = 0,
    Success = 1,
    Failed = 2,
};
static_assert(sizeof(FEJABEEMIJP__OpenState) == 0x4, "FEJABEEMIJP__OpenState enum size mismatch");
