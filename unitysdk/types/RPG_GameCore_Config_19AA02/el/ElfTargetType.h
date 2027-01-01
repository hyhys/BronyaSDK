#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ElfTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10688u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ElfTargetType : ::System::Int32 {
    Unknown = 0,
    OwnerEntity = 1,
    TargetEntity = 2,
    GameEntity = 3,
    LittleGameEntity = 4,
    EscapeBillEntity = 5,
    WavesEntity = 6,
    OrdersEntity = 7,
};
static_assert(sizeof(ElfTargetType) == 0x4, "ElfTargetType enum size mismatch");
} // namespace RPG::GameCore
