#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChronicleConnectionPointType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChronicleLineType.h"

namespace RPG::Client {
namespace offsets {
struct MainChronicleConnectionWay_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69209u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x0u;
    static constexpr ::std::size_t kField_FromPoint = 0x4u;
    static constexpr ::std::size_t kField_ToPoint = 0x8u;
    static constexpr ::std::size_t kField_LineType = 0xCu;
    static constexpr ::std::size_t kField_PathData = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MainChronicleConnectionWay_TypeDefinitionIndex = 69209u;
#pragma pack(push, 1)
struct MainChronicleConnectionWay {
    ::System::UInt32 ID; // 0x0
    ::RPG::GameCore::ChronicleConnectionPointType FromPoint; // 0x4
    ::RPG::GameCore::ChronicleConnectionPointType ToPoint; // 0x8
    ::RPG::GameCore::ChronicleLineType LineType; // 0xC
    ::RPG::Client::MissionChronicleMainPathData* PathData; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MainChronicleConnectionWay) == 0x18, "MainChronicleConnectionWay size mismatch");
static_assert(offsetof(MainChronicleConnectionWay, ID) == 0x0, "MainChronicleConnectionWay.ID offset mismatch");
static_assert(offsetof(MainChronicleConnectionWay, FromPoint) == 0x4, "MainChronicleConnectionWay.FromPoint offset mismatch");
static_assert(offsetof(MainChronicleConnectionWay, ToPoint) == 0x8, "MainChronicleConnectionWay.ToPoint offset mismatch");
static_assert(offsetof(MainChronicleConnectionWay, LineType) == 0xC, "MainChronicleConnectionWay.LineType offset mismatch");
static_assert(offsetof(MainChronicleConnectionWay, PathData) == 0x10, "MainChronicleConnectionWay.PathData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
