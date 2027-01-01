#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ToastType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25610u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ToastType : ::System::Int32 {
    ChallengeMission = 0,
    AreaChange = 1,
    ChallengeMazeHint = 2,
    ChallengeEnviromentHint = 3,
    PhotoGraphIdentifySuccess = 4,
    PhotoGraphIdentifyFail = 5,
    MazeEnvBuffToast = 6,
};
static_assert(sizeof(ToastType) == 0x4, "ToastType enum size mismatch");
} // namespace RPG::GameCore
