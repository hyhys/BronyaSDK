#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

namespace RPG::Client {
namespace offsets {
struct TrainPartyBuildUtils__PhotoRarityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71314u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RarityID = 0x0u;
    static constexpr ::std::size_t kField_RarityName = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyBuildUtils__PhotoRarityData_TypeDefinitionIndex = 71314u;
#pragma pack(push, 1)
struct TrainPartyBuildUtils__PhotoRarityData {
    ::System::Int32 RarityID; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::Client::TextID RarityName; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyBuildUtils__PhotoRarityData) == 0x18, "TrainPartyBuildUtils__PhotoRarityData size mismatch");
static_assert(offsetof(TrainPartyBuildUtils__PhotoRarityData, RarityID) == 0x0, "TrainPartyBuildUtils__PhotoRarityData.RarityID offset mismatch");
static_assert(offsetof(TrainPartyBuildUtils__PhotoRarityData, RarityName) == 0x8, "TrainPartyBuildUtils__PhotoRarityData.RarityName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
