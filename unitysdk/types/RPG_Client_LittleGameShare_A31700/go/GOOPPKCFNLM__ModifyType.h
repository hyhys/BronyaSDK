#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GOOPPKCFNLM__ModifyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38917u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GOOPPKCFNLM__ModifyType : ::System::Int32 {
    Add = 1,
    Max = 2,
};
static_assert(sizeof(GOOPPKCFNLM__ModifyType) == 0x4, "GOOPPKCFNLM__ModifyType enum size mismatch");
