#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LittleGameNavConnectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18123u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LittleGameNavConnectType : ::System::Int32 {
    Entrance = 0,
    Exit = 1,
};
static_assert(sizeof(LittleGameNavConnectType) == 0x4, "LittleGameNavConnectType enum size mismatch");
} // namespace RPG::GameCore
