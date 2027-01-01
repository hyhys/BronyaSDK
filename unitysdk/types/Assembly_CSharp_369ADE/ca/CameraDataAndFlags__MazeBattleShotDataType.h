#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CameraDataAndFlags__MazeBattleShotDataType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72718u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CameraDataAndFlags__MazeBattleShotDataType : ::System::Int32 {
    MonsterNPCUltraLongShot = 0,
    MonsterNPCLongShot = 1,
    MonsterNPCCloseShot = 2,
    LocalPlayerShot = 3,
    LocalPlayerMiddleShot = 4,
    LocalPlayerLongShot = 5,
    Custom = 6,
};
static_assert(sizeof(CameraDataAndFlags__MazeBattleShotDataType) == 0x4, "CameraDataAndFlags__MazeBattleShotDataType enum size mismatch");
} // namespace RPG::Client
