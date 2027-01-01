#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct IsometricNotifyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25734u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IsometricNotifyType : ::System::Int32 {
    ReportStartIsometric = 0,
    ReportEndIsometric = 1,
    ReportMovePlatform = 2,
    ReportRotatePlatform = 3,
    InteractIsometric = 4,
    InteractPlatform = 5,
};
static_assert(sizeof(IsometricNotifyType) == 0x4, "IsometricNotifyType enum size mismatch");
} // namespace RPG::GameCore
