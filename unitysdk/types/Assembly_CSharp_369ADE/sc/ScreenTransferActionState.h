#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ScreenTransferActionState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55851u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ScreenTransferActionState : ::System::Int32 {
    Ready = 0,
    Executing = 1,
    Finish = 2,
};
static_assert(sizeof(ScreenTransferActionState) == 0x4, "ScreenTransferActionState enum size mismatch");
} // namespace RPG::GameCore
