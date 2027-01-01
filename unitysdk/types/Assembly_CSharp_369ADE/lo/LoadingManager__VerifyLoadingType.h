#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LoadingManager__VerifyLoadingType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63115u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LoadingManager__VerifyLoadingType : ::System::Int32 {
    Unknown = 0,
    EnterAdvLoadFinish = 1,
    EnterBattleLoadFinish = 2,
    DesignDataLoadFinish = 4,
    DesignDataUpdateFinish = 5,
    EnterPerformance = 7,
    LeavePerformance = 8,
};
static_assert(sizeof(LoadingManager__VerifyLoadingType) == 0x4, "LoadingManager__VerifyLoadingType enum size mismatch");
} // namespace RPG::Client
