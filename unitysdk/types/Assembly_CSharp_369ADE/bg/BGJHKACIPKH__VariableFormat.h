#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BGJHKACIPKH__VariableFormat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68230u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BGJHKACIPKH__VariableFormat : ::System::Int32 {
    Default = 0,
    Percent = 1,
};
static_assert(sizeof(BGJHKACIPKH__VariableFormat) == 0x4, "BGJHKACIPKH__VariableFormat enum size mismatch");
