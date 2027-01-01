#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CameraModuleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72861u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CameraModuleType : ::System::Int32 {
    Unknow = 0,
    Initialize = 1,
    Fight = 2,
    OffsetByAimY = 3,
    CloseupShot = 4,
    ShotAnim = 5,
    Result = 6,
    SmoothResult = 7,
    Shake = 8,
    Freelook = 9,
    Freelook3rd = 10,
    LookAt = 11,
    Roaming = 12,
    Zoom = 13,
    Protect = 14,
    AimOffsetByDistance = 15,
    HideEntity = 16,
    DitherClose = 17,
    CameraModuleMazeBattleTransition = 18,
    DOFFocus = 19,
    TopView = 20,
    ProjectionBlend = 21,
    VCamControl = 22,
    MonoDelegate = 23,
    LittleGame = 24,
    Count = 25,
};
static_assert(sizeof(CameraModuleType) == 0x4, "CameraModuleType enum size mismatch");
} // namespace RPG::Client
