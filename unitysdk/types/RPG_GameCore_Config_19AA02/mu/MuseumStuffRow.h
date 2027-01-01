#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StuffType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MUSEUMSTUFFROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F98E610)
#define RPG_GAMECORE_MUSEUMSTUFFROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F98E080)

namespace RPG::GameCore {
namespace offsets {
struct MuseumStuffRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14748u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CollectedReward = 0x10u;
    static constexpr ::std::size_t kField_RecruitPrice = 0x14u;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::size_t kField_StatsC = 0x1Cu;
    static constexpr ::std::size_t kField_MuseumStuffDesc = 0x20u;
    static constexpr ::std::size_t kField_EvidenceInfoTextID = 0x30u;
    static constexpr ::std::size_t kField_IsInitial = 0x40u;
    static constexpr ::std::size_t kField_IsTargetReward = 0x41u;
    static constexpr ::std::size_t kField_ItemID = 0x44u;
    static constexpr ::std::size_t kField_SceneGroupID = 0x48u;
    static constexpr ::std::size_t kField_RecruitUnlockMission = 0x4Cu;
    static constexpr ::std::size_t kField_StatsA = 0x50u;
    static constexpr ::std::size_t kField_ScenePropID = 0x54u;
    static constexpr ::std::size_t kField_DisplayOrder = 0x58u;
    static constexpr ::std::size_t kField_StatsB = 0x5Cu;
    static constexpr ::std::size_t kField_UnlockPhase = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F98E610u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F98E080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumStuffRow_TypeDefinitionIndex = 14748u;
#pragma pack(push, 1)
class MuseumStuffRow : public ::Il2CppObject {
public:
    ::System::UInt32 CollectedReward; // 0x10
    ::System::UInt32 RecruitPrice; // 0x14
    ::RPG::GameCore::StuffType Type; // 0x18
    ::System::UInt32 StatsC; // 0x1C
    ::RPG::Client::TextID MuseumStuffDesc; // 0x20
    ::RPG::Client::TextID EvidenceInfoTextID; // 0x30
    ::System::Boolean IsInitial; // 0x40
    ::System::Boolean IsTargetReward; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::System::UInt32 ItemID; // 0x44
    ::System::UInt32 SceneGroupID; // 0x48
    ::System::UInt32 RecruitUnlockMission; // 0x4C
    ::System::UInt32 StatsA; // 0x50
    ::System::UInt32 ScenePropID; // 0x54
    ::System::UInt32 DisplayOrder; // 0x58
    ::System::UInt32 StatsB; // 0x5C
    ::System::UInt32 UnlockPhase; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F98E610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSEUMSTUFFROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSEUMSTUFFROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MuseumStuffRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F98E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MuseumStuffRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSEUMSTUFFROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MuseumStuffRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSEUMSTUFFROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumStuffRow) == 0x68, "MuseumStuffRow size mismatch");
static_assert(offsetof(MuseumStuffRow, CollectedReward) == 0x10, "MuseumStuffRow.CollectedReward offset mismatch");
static_assert(offsetof(MuseumStuffRow, RecruitPrice) == 0x14, "MuseumStuffRow.RecruitPrice offset mismatch");
static_assert(offsetof(MuseumStuffRow, Type) == 0x18, "MuseumStuffRow.Type offset mismatch");
static_assert(offsetof(MuseumStuffRow, StatsC) == 0x1C, "MuseumStuffRow.StatsC offset mismatch");
static_assert(offsetof(MuseumStuffRow, MuseumStuffDesc) == 0x20, "MuseumStuffRow.MuseumStuffDesc offset mismatch");
static_assert(offsetof(MuseumStuffRow, EvidenceInfoTextID) == 0x30, "MuseumStuffRow.EvidenceInfoTextID offset mismatch");
static_assert(offsetof(MuseumStuffRow, IsInitial) == 0x40, "MuseumStuffRow.IsInitial offset mismatch");
static_assert(offsetof(MuseumStuffRow, IsTargetReward) == 0x41, "MuseumStuffRow.IsTargetReward offset mismatch");
static_assert(offsetof(MuseumStuffRow, ItemID) == 0x44, "MuseumStuffRow.ItemID offset mismatch");
static_assert(offsetof(MuseumStuffRow, SceneGroupID) == 0x48, "MuseumStuffRow.SceneGroupID offset mismatch");
static_assert(offsetof(MuseumStuffRow, RecruitUnlockMission) == 0x4C, "MuseumStuffRow.RecruitUnlockMission offset mismatch");
static_assert(offsetof(MuseumStuffRow, StatsA) == 0x50, "MuseumStuffRow.StatsA offset mismatch");
static_assert(offsetof(MuseumStuffRow, ScenePropID) == 0x54, "MuseumStuffRow.ScenePropID offset mismatch");
static_assert(offsetof(MuseumStuffRow, DisplayOrder) == 0x58, "MuseumStuffRow.DisplayOrder offset mismatch");
static_assert(offsetof(MuseumStuffRow, StatsB) == 0x5C, "MuseumStuffRow.StatsB offset mismatch");
static_assert(offsetof(MuseumStuffRow, UnlockPhase) == 0x60, "MuseumStuffRow.UnlockPhase offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
