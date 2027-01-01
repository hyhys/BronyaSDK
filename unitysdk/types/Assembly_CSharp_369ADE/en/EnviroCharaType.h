#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EnviroCharaType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72947u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EnviroCharaType : ::System::Int32 {
    NoSet = 0,
    SetOnce = 1,
    EveryFrame = 2,
    Auto = 3,
    Scene = 4,
};
static_assert(sizeof(EnviroCharaType) == 0x4, "EnviroCharaType enum size mismatch");
} // namespace RPG::Client
