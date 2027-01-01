#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RealityShowBuffUpType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYREALITYSHOWCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F426C10)
#define RPG_GAMECORE_ACTIVITYREALITYSHOWCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F426620)

namespace RPG::GameCore {
namespace offsets {
struct ActivityRealityShowConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12756u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_SpecialAvatarList = 0x18u;
    static constexpr ::std::size_t kField_BuffUpNumList = 0x20u;
    static constexpr ::std::size_t kField_BuffIDList = 0x28u;
    static constexpr ::std::size_t kField_Title = 0x30u;
    static constexpr ::std::size_t kField_BattleAreaID1 = 0x40u;
    static constexpr ::std::size_t kField_StageID2 = 0x44u;
    static constexpr ::std::size_t kField_StageID1 = 0x48u;
    static constexpr ::std::size_t kField_GuideID = 0x4Cu;
    static constexpr ::std::size_t kField_BuffUpType = 0x50u;
    static constexpr ::std::size_t kField_BattleAreaID2 = 0x54u;
    static constexpr ::std::size_t kField_ModuleID = 0x58u;
    static constexpr ::std::size_t kField_ID = 0x5Cu;
    static constexpr ::std::size_t kField_EventID2 = 0x60u;
    static constexpr ::std::size_t kField_MonsterID = 0x64u;
    static constexpr ::std::size_t kField_EventID1 = 0x68u;
    static constexpr ::std::size_t kField_Strategy = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F426C10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F426620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityRealityShowConfigRow_TypeDefinitionIndex = 12756u;
#pragma pack(push, 1)
class ActivityRealityShowConfigRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::Il2CppArray<::System::UInt32>* SpecialAvatarList; // 0x18
    ::Il2CppArray<::System::UInt32>* BuffUpNumList; // 0x20
    ::Il2CppArray<::System::UInt32>* BuffIDList; // 0x28
    ::RPG::Client::TextID Title; // 0x30
    ::System::UInt32 BattleAreaID1; // 0x40
    ::System::UInt32 StageID2; // 0x44
    ::System::UInt32 StageID1; // 0x48
    ::System::UInt32 GuideID; // 0x4C
    ::RPG::GameCore::RealityShowBuffUpType BuffUpType; // 0x50
    ::System::UInt32 BattleAreaID2; // 0x54
    ::System::UInt32 ModuleID; // 0x58
    ::System::UInt32 ID; // 0x5C
    ::System::UInt32 EventID2; // 0x60
    ::System::UInt32 MonsterID; // 0x64
    ::System::UInt32 EventID1; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::RPG::Client::TextID Strategy; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F426C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYREALITYSHOWCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYREALITYSHOWCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityRealityShowConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F426620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityRealityShowConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYREALITYSHOWCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityRealityShowConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYREALITYSHOWCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityRealityShowConfigRow) == 0x80, "ActivityRealityShowConfigRow size mismatch");
static_assert(offsetof(ActivityRealityShowConfigRow, IconPath) == 0x10, "ActivityRealityShowConfigRow.IconPath offset mismatch");
static_assert(offsetof(ActivityRealityShowConfigRow, SpecialAvatarList) == 0x18, "ActivityRealityShowConfigRow.SpecialAvatarList offset mismatch");
static_assert(offsetof(ActivityRealityShowConfigRow, BuffUpNumList) == 0x20, "ActivityRealityShowConfigRow.BuffUpNumList offset mismatch");
static_assert(offsetof(ActivityRealityShowConfigRow, BuffIDList) == 0x28, "ActivityRealityShowConfigRow.BuffIDList offset mismatch");
static_assert(offsetof(ActivityRealityShowConfigRow, Title) == 0x30, "ActivityRealityShowConfigRow.Title offset mismatch");
static_assert(offsetof(ActivityRealityShowConfigRow, BattleAreaID1) == 0x40, "ActivityRealityShowConfigRow.BattleAreaID1 offset mismatch");
static_assert(offsetof(ActivityRealityShowConfigRow, StageID2) == 0x44, "ActivityRealityShowConfigRow.StageID2 offset mismatch");
static_assert(offsetof(ActivityRealityShowConfigRow, StageID1) == 0x48, "ActivityRealityShowConfigRow.StageID1 offset mismatch");
static_assert(offsetof(ActivityRealityShowConfigRow, GuideID) == 0x4C, "ActivityRealityShowConfigRow.GuideID offset mismatch");
static_assert(offsetof(ActivityRealityShowConfigRow, BuffUpType) == 0x50, "ActivityRealityShowConfigRow.BuffUpType offset mismatch");
static_assert(offsetof(ActivityRealityShowConfigRow, BattleAreaID2) == 0x54, "ActivityRealityShowConfigRow.BattleAreaID2 offset mismatch");
static_assert(offsetof(ActivityRealityShowConfigRow, ModuleID) == 0x58, "ActivityRealityShowConfigRow.ModuleID offset mismatch");
static_assert(offsetof(ActivityRealityShowConfigRow, ID) == 0x5C, "ActivityRealityShowConfigRow.ID offset mismatch");
static_assert(offsetof(ActivityRealityShowConfigRow, EventID2) == 0x60, "ActivityRealityShowConfigRow.EventID2 offset mismatch");
static_assert(offsetof(ActivityRealityShowConfigRow, MonsterID) == 0x64, "ActivityRealityShowConfigRow.MonsterID offset mismatch");
static_assert(offsetof(ActivityRealityShowConfigRow, EventID1) == 0x68, "ActivityRealityShowConfigRow.EventID1 offset mismatch");
static_assert(offsetof(ActivityRealityShowConfigRow, Strategy) == 0x70, "ActivityRealityShowConfigRow.Strategy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
