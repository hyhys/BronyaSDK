#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CAIMPDABHBE__ExecuteState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74313u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CAIMPDABHBE__ExecuteState : ::System::Int32 {
    None = 0,
    Appending = 1,
    Executing = 2,
    Complete = 3,
};
static_assert(sizeof(CAIMPDABHBE__ExecuteState) == 0x4, "CAIMPDABHBE__ExecuteState enum size mismatch");
