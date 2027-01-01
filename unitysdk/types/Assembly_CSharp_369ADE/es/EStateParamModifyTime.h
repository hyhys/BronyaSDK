#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EStateParamModifyTime_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71989u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EStateParamModifyTime : ::System::Int32 {
    Enter = 0,
    Exit = 1,
    EnterTransition = 2,
    ExitTransition = 3,
};
static_assert(sizeof(EStateParamModifyTime) == 0x4, "EStateParamModifyTime enum size mismatch");
} // namespace RPG::Client
