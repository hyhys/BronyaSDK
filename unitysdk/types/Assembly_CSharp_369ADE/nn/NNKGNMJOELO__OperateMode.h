#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NNKGNMJOELO__OperateMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82069u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NNKGNMJOELO__OperateMode : ::System::Int32 {
    None = 0,
    Expand = 1,
};
static_assert(sizeof(NNKGNMJOELO__OperateMode) == 0x4, "NNKGNMJOELO__OperateMode enum size mismatch");
