#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYROGUEAREACONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F428FB0)
#define RPG_GAMECORE_ACTIVITYROGUEAREACONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4285F0)

namespace RPG::GameCore {
namespace offsets {
struct ActivityRogueAreaConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12769u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetParamList = 0x10u;
    static constexpr ::std::size_t kField_DisplayMonster2 = 0x18u;
    static constexpr ::std::size_t kField_ParamList_1 = 0x20u;
    static constexpr ::std::size_t kField_MiracleEffectIDList = 0x28u;
    static constexpr ::std::size_t kField_FigurePath = 0x30u;
    static constexpr ::std::size_t kField_FigurePath2 = 0x38u;
    static constexpr ::std::size_t kField_ParamList_2 = 0x40u;
    static constexpr ::std::size_t kField_QuestIDList = 0x48u;
    static constexpr ::std::size_t kField_AreaEffectIDList = 0x50u;
    static constexpr ::std::size_t kField_MazeBuffIDList = 0x58u;
    static constexpr ::std::size_t kField_DisplayMonster = 0x60u;
    static constexpr ::std::size_t kField_ParamList_3 = 0x68u;
    static constexpr ::std::size_t kField_PlaneID = 0x70u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x74u;
    static constexpr ::std::size_t kField_StageID = 0x78u;
    static constexpr ::std::size_t kField_EventID = 0x7Cu;
    static constexpr ::std::size_t kField_GamePlay_2 = 0x80u;
    static constexpr ::std::size_t kField_FloorID = 0x90u;
    static constexpr ::std::size_t kField_AreaID = 0x94u;
    static constexpr ::std::size_t kField_GamePlay_3 = 0x98u;
    static constexpr ::std::size_t kField_GamePlay_1 = 0xA8u;
    static constexpr ::std::size_t kField_BattleAreaGroupID = 0xB8u;
    static constexpr ::std::size_t kField_DisplayMapID = 0xBCu;
    static constexpr ::std::size_t kField_BattleAreaID = 0xC0u;
    static constexpr ::std::size_t kField_Endless_GamePlay = 0xC8u;
    static constexpr ::std::size_t kField_Describe = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F428FB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4285F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityRogueAreaConfigRow_TypeDefinitionIndex = 12769u;
#pragma pack(push, 1)
class ActivityRogueAreaConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* TargetParamList; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* DisplayMonster2; // 0x18
    ::Il2CppArray<::System::UInt32>* ParamList_1; // 0x20
    ::Il2CppArray<::System::UInt32>* MiracleEffectIDList; // 0x28
    ::System::String* FigurePath; // 0x30
    ::System::String* FigurePath2; // 0x38
    ::Il2CppArray<::System::UInt32>* ParamList_2; // 0x40
    ::Il2CppArray<::System::UInt32>* QuestIDList; // 0x48
    ::Il2CppArray<::System::UInt32>* AreaEffectIDList; // 0x50
    ::Il2CppArray<::System::UInt32>* MazeBuffIDList; // 0x58
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* DisplayMonster; // 0x60
    ::Il2CppArray<::System::UInt32>* ParamList_3; // 0x68
    ::System::UInt32 PlaneID; // 0x70
    ::System::UInt32 ActivityModuleID; // 0x74
    ::System::UInt32 StageID; // 0x78
    ::System::UInt32 EventID; // 0x7C
    ::RPG::Client::TextID GamePlay_2; // 0x80
    ::System::UInt32 FloorID; // 0x90
    ::System::UInt32 AreaID; // 0x94
    ::RPG::Client::TextID GamePlay_3; // 0x98
    ::RPG::Client::TextID GamePlay_1; // 0xA8
    ::System::UInt32 BattleAreaGroupID; // 0xB8
    ::System::UInt32 DisplayMapID; // 0xBC
    ::System::UInt32 BattleAreaID; // 0xC0
    ::std::uint8_t _pad_0xC4[0x4];
    ::RPG::Client::TextID Endless_GamePlay; // 0xC8
    ::RPG::Client::TextID Describe; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F428FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYROGUEAREACONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYROGUEAREACONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityRogueAreaConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4285F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityRogueAreaConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYROGUEAREACONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityRogueAreaConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYROGUEAREACONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityRogueAreaConfigRow) == 0xE8, "ActivityRogueAreaConfigRow size mismatch");
static_assert(offsetof(ActivityRogueAreaConfigRow, TargetParamList) == 0x10, "ActivityRogueAreaConfigRow.TargetParamList offset mismatch");
static_assert(offsetof(ActivityRogueAreaConfigRow, DisplayMonster2) == 0x18, "ActivityRogueAreaConfigRow.DisplayMonster2 offset mismatch");
static_assert(offsetof(ActivityRogueAreaConfigRow, ParamList_1) == 0x20, "ActivityRogueAreaConfigRow.ParamList_1 offset mismatch");
static_assert(offsetof(ActivityRogueAreaConfigRow, MiracleEffectIDList) == 0x28, "ActivityRogueAreaConfigRow.MiracleEffectIDList offset mismatch");
static_assert(offsetof(ActivityRogueAreaConfigRow, FigurePath) == 0x30, "ActivityRogueAreaConfigRow.FigurePath offset mismatch");
static_assert(offsetof(ActivityRogueAreaConfigRow, FigurePath2) == 0x38, "ActivityRogueAreaConfigRow.FigurePath2 offset mismatch");
static_assert(offsetof(ActivityRogueAreaConfigRow, ParamList_2) == 0x40, "ActivityRogueAreaConfigRow.ParamList_2 offset mismatch");
static_assert(offsetof(ActivityRogueAreaConfigRow, QuestIDList) == 0x48, "ActivityRogueAreaConfigRow.QuestIDList offset mismatch");
static_assert(offsetof(ActivityRogueAreaConfigRow, AreaEffectIDList) == 0x50, "ActivityRogueAreaConfigRow.AreaEffectIDList offset mismatch");
static_assert(offsetof(ActivityRogueAreaConfigRow, MazeBuffIDList) == 0x58, "ActivityRogueAreaConfigRow.MazeBuffIDList offset mismatch");
static_assert(offsetof(ActivityRogueAreaConfigRow, DisplayMonster) == 0x60, "ActivityRogueAreaConfigRow.DisplayMonster offset mismatch");
static_assert(offsetof(ActivityRogueAreaConfigRow, ParamList_3) == 0x68, "ActivityRogueAreaConfigRow.ParamList_3 offset mismatch");
static_assert(offsetof(ActivityRogueAreaConfigRow, PlaneID) == 0x70, "ActivityRogueAreaConfigRow.PlaneID offset mismatch");
static_assert(offsetof(ActivityRogueAreaConfigRow, ActivityModuleID) == 0x74, "ActivityRogueAreaConfigRow.ActivityModuleID offset mismatch");
static_assert(offsetof(ActivityRogueAreaConfigRow, StageID) == 0x78, "ActivityRogueAreaConfigRow.StageID offset mismatch");
static_assert(offsetof(ActivityRogueAreaConfigRow, EventID) == 0x7C, "ActivityRogueAreaConfigRow.EventID offset mismatch");
static_assert(offsetof(ActivityRogueAreaConfigRow, GamePlay_2) == 0x80, "ActivityRogueAreaConfigRow.GamePlay_2 offset mismatch");
static_assert(offsetof(ActivityRogueAreaConfigRow, FloorID) == 0x90, "ActivityRogueAreaConfigRow.FloorID offset mismatch");
static_assert(offsetof(ActivityRogueAreaConfigRow, AreaID) == 0x94, "ActivityRogueAreaConfigRow.AreaID offset mismatch");
static_assert(offsetof(ActivityRogueAreaConfigRow, GamePlay_3) == 0x98, "ActivityRogueAreaConfigRow.GamePlay_3 offset mismatch");
static_assert(offsetof(ActivityRogueAreaConfigRow, GamePlay_1) == 0xA8, "ActivityRogueAreaConfigRow.GamePlay_1 offset mismatch");
static_assert(offsetof(ActivityRogueAreaConfigRow, BattleAreaGroupID) == 0xB8, "ActivityRogueAreaConfigRow.BattleAreaGroupID offset mismatch");
static_assert(offsetof(ActivityRogueAreaConfigRow, DisplayMapID) == 0xBC, "ActivityRogueAreaConfigRow.DisplayMapID offset mismatch");
static_assert(offsetof(ActivityRogueAreaConfigRow, BattleAreaID) == 0xC0, "ActivityRogueAreaConfigRow.BattleAreaID offset mismatch");
static_assert(offsetof(ActivityRogueAreaConfigRow, Endless_GamePlay) == 0xC8, "ActivityRogueAreaConfigRow.Endless_GamePlay offset mismatch");
static_assert(offsetof(ActivityRogueAreaConfigRow, Describe) == 0xD8, "ActivityRogueAreaConfigRow.Describe offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
