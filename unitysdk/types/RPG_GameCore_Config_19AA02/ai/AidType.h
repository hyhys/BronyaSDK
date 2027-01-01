#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AidType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10768u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AidType : ::System::Int32 {
    ProtectTeammate = 0,
    ProtectByCaster = 1,
};
static_assert(sizeof(AidType) == 0x4, "AidType enum size mismatch");
} // namespace RPG::GameCore
