#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ViewModeSwitchType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25799u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ViewModeSwitchType : ::System::Int32 {
    All = 0,
    Enter = 1,
    EnterTransition = 2,
    Exist = 3,
    ExistTransition = 4,
};
static_assert(sizeof(ViewModeSwitchType) == 0x4, "ViewModeSwitchType enum size mismatch");
} // namespace RPG::GameCore
