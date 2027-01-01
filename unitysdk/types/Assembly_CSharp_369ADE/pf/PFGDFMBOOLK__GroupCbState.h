#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PFGDFMBOOLK__GroupCbState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72986u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PFGDFMBOOLK__GroupCbState : ::System::Int32 {
    eNone = 0,
    eIsInit = 1,
    eIsDirty = 2,
};
static_assert(sizeof(PFGDFMBOOLK__GroupCbState) == 0x4, "PFGDFMBOOLK__GroupCbState enum size mismatch");
