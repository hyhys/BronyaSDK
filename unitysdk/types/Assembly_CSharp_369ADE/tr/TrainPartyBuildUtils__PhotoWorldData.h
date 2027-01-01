#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

namespace RPG::Client {
namespace offsets {
struct TrainPartyBuildUtils__PhotoWorldData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71313u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WorldID = 0x0u;
    static constexpr ::std::size_t kField_WorldName = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyBuildUtils__PhotoWorldData_TypeDefinitionIndex = 71313u;
#pragma pack(push, 1)
struct TrainPartyBuildUtils__PhotoWorldData {
    ::System::UInt32 WorldID; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::Client::TextID WorldName; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyBuildUtils__PhotoWorldData) == 0x18, "TrainPartyBuildUtils__PhotoWorldData size mismatch");
static_assert(offsetof(TrainPartyBuildUtils__PhotoWorldData, WorldID) == 0x0, "TrainPartyBuildUtils__PhotoWorldData.WorldID offset mismatch");
static_assert(offsetof(TrainPartyBuildUtils__PhotoWorldData, WorldName) == 0x8, "TrainPartyBuildUtils__PhotoWorldData.WorldName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
