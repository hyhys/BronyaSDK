#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LOMCBEKCFIH__CmdOptOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51028u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LOMCBEKCFIH__CmdOptOptions : ::System::Int32 {
    MergeSet = 1,
    MergeSet1 = 2,
};
static_assert(sizeof(LOMCBEKCFIH__CmdOptOptions) == 0x4, "LOMCBEKCFIH__CmdOptOptions enum size mismatch");
