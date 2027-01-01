#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MDIHAGAIABG__TargetMissionStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54880u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MDIHAGAIABG__TargetMissionStatus : ::System::Int32 {
    UnfinishedOrDisabled = 0,
    FinishedInCurrentVersion = 1,
    FinishedInOtherVersion = 2,
    InvalidStatus = 3,
};
static_assert(sizeof(MDIHAGAIABG__TargetMissionStatus) == 0x4, "MDIHAGAIABG__TargetMissionStatus enum size mismatch");
