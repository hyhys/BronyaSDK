#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DAPLNDLJPMP__LoadingAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62104u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DAPLNDLJPMP__LoadingAction : ::System::Int32 {
    Start = 0,
    Finish = 1,
    Cancel = 2,
};
static_assert(sizeof(DAPLNDLJPMP__LoadingAction) == 0x4, "DAPLNDLJPMP__LoadingAction enum size mismatch");
