#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceMessageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11333u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceMessageType : ::System::Int32 {
    Normal = 0,
    Special = 1,
};
static_assert(sizeof(CakeRaceMessageType) == 0x4, "CakeRaceMessageType enum size mismatch");
} // namespace RPG::GameCore
