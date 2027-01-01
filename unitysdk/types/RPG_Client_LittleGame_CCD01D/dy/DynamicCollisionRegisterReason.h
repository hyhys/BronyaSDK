#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct DynamicCollisionRegisterReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44905u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DynamicCollisionRegisterReason : ::System::Byte {
    None = 0u,
    PlayerContact = 1u,
    EventAction = 2u,
    CollideSystemGuard = 4u,
};
static_assert(sizeof(DynamicCollisionRegisterReason) == 0x1, "DynamicCollisionRegisterReason enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
