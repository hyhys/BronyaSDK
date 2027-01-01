#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare::CriMana {
namespace offsets {
struct Player__CriManaUnityPlayer_RenderEventAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41859u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Player__CriManaUnityPlayer_RenderEventAction : ::System::Int32 {
    UPDATE = 0,
    INITIALIZE = 256,
    RENDER = 512,
    DESTROY = 768,
};
static_assert(sizeof(Player__CriManaUnityPlayer_RenderEventAction) == 0x4, "Player__CriManaUnityPlayer_RenderEventAction enum size mismatch");
} // namespace CriWare::CriMana
