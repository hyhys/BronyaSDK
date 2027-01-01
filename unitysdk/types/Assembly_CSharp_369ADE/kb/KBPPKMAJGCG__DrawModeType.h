#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KBPPKMAJGCG__DrawModeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73509u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KBPPKMAJGCG__DrawModeType : ::System::Int32 {
    Direct = 0,
    Indirect = 1,
};
static_assert(sizeof(KBPPKMAJGCG__DrawModeType) == 0x4, "KBPPKMAJGCG__DrawModeType enum size mismatch");
