#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_BATTLELINEUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFA40900)
#define RPG_GAMECORE_BATTLELINEUPDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xFA431B0)
#define RPG_GAMECORE_BATTLELINEUPDATA_SETCUSTOMLEVELPATH_OFFSET UNITYSDK_OFFSET(0xFA40C70)
#define RPG_GAMECORE_BATTLELINEUPDATA_RESET_OFFSET UNITYSDK_OFFSET(0xFA40CC0)
#define RPG_GAMECORE_BATTLELINEUPDATA_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0xFA3E140)
#define RPG_GAMECORE_BATTLELINEUPDATA_ADDNEWBATTLEEXTRAPROPERTYADDITION_OFFSET UNITYSDK_OFFSET(0xFA40F80)
#define RPG_GAMECORE_BATTLELINEUPDATA_FILLBATTLEEXTRAPROPERTYADDITION_OFFSET UNITYSDK_OFFSET(0xFA41090)
#define RPG_GAMECORE_BATTLELINEUPDATA_GETTEMPLATEVARIABLES_OFFSET UNITYSDK_OFFSET(0xFA421F0)
#define RPG_GAMECORE_BATTLELINEUPDATA_FILLALIVELIGHTTEAM_OFFSET UNITYSDK_OFFSET(0xFA424E0)
#define RPG_GAMECORE_BATTLELINEUPDATA_LINEUPCONTAINSAVATARID_OFFSET UNITYSDK_OFFSET(0xFA42650)
#define RPG_GAMECORE_BATTLELINEUPDATA_GETLINEUPCHARACTERBYID_OFFSET UNITYSDK_OFFSET(0xFA427D0)
#define RPG_GAMECORE_BATTLELINEUPDATA_GETALLMAZEBUFFDATALIST_OFFSET UNITYSDK_OFFSET(0xFA42960)
#define RPG_GAMECORE_BATTLELINEUPDATA_GETTOTALEXTRAAVATARRANK_OFFSET UNITYSDK_OFFSET(0xFA42E90)
#define RPG_GAMECORE_BATTLELINEUPDATA_GETALLAVATARGLOBALMAZEBUFFDATALIST_OFFSET UNITYSDK_OFFSET(0xFA42FC0)
#define RPG_GAMECORE_BATTLELINEUPDATA_FILLTEMPLATEVARS_OFFSET UNITYSDK_OFFSET(0xFA42360)
#define RPG_GAMECORE_BATTLELINEUPDATA_GET_LEVELPATH_OFFSET UNITYSDK_OFFSET(0xFA3EDF0)
#define RPG_GAMECORE_BATTLELINEUPDATA_GET_BATTLEEXTRAPROPERTYADDITIONLIST_OFFSET UNITYSDK_OFFSET(0xFA43140)
#define RPG_GAMECORE_BATTLELINEUPDATA_SET_BATTLEEXTRAPROPERTYADDITIONLIST_OFFSET UNITYSDK_OFFSET(0xFA43150)
#define RPG_GAMECORE_BATTLELINEUPDATA_GET_LEVELCONFIG_OFFSET UNITYSDK_OFFSET(0xFA43160)

namespace RPG::GameCore {
namespace offsets {
struct BattleLineupData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58677u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AppendAvatars = 0x10u;
    static constexpr ::std::size_t kField_MazeBuffAdded = 0x18u;
    static constexpr ::std::size_t kField_DeferCreateTrialPlayerDic = 0x20u;
    static constexpr ::std::size_t kField_ExtraTeam = 0x28u;
    static constexpr ::std::size_t kField_Context = 0x30u;
    static constexpr ::std::size_t kField_TeamBuffIDList = 0x38u;
    static constexpr ::std::size_t kField_SpecialAvatarLevelAreaConfigs = 0x40u;
    static constexpr ::std::size_t kField_AdditionalTemplateVariables = 0x48u;
    static constexpr ::std::size_t kField_m_TemplateVariables = 0x50u;
    static constexpr ::std::size_t kField_m_BattleExtraPropertyAdditionList_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_LevelPath = 0x60u;
    static constexpr ::std::size_t kField_LightTeam = 0x68u;
    static constexpr ::std::size_t kField_WorldLevel = 0x70u;
    static constexpr ::std::uint32_t kStatic_s_TeamBoostSkillNumber = 0xCE90u;
    static constexpr ::std::uint32_t kStatic_s_TeamDefaultCharacterCount = 0xCE94u;
    static constexpr ::std::uint32_t kStatic_s_IsPlayerDontLoad = 0xCE98u;
    static constexpr ::std::uint32_t kStatic_s_IsSkipBattlePerformance = 0xCE99u;
    static constexpr ::std::uint32_t kStatic_s_IsMonsterDontLoad = 0xCE9Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA40900u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFA431B0u;
    static constexpr ::std::uintptr_t kRva_SetCustomLevelPath = 0xFA40C70u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xFA40CC0u;
    static constexpr ::std::uintptr_t kRva_DeepCopy = 0xFA3E140u;
    static constexpr ::std::uintptr_t kRva_AddNewBattleExtraPropertyAddition = 0xFA40F80u;
    static constexpr ::std::uintptr_t kRva_FillBattleExtraPropertyAddition = 0xFA41090u;
    static constexpr ::std::uintptr_t kRva_GetTemplateVariables = 0xFA421F0u;
    static constexpr ::std::uintptr_t kRva_FillAliveLightTeam = 0xFA424E0u;
    static constexpr ::std::uintptr_t kRva_LineupContainsAvatarID = 0xFA42650u;
    static constexpr ::std::uintptr_t kRva_GetLineupCharacterByID = 0xFA427D0u;
    static constexpr ::std::uintptr_t kRva_GetAllMazeBuffDataList = 0xFA42960u;
    static constexpr ::std::uintptr_t kRva_GetTotalExtraAvatarRank = 0xFA42E90u;
    static constexpr ::std::uintptr_t kRva_GetAllAvatarGlobalMazeBuffDataList = 0xFA42FC0u;
    static constexpr ::std::uintptr_t kRva_m_FillTemplateVars = 0xFA42360u;
    static constexpr ::std::uintptr_t kRva_get_LevelPath = 0xFA3EDF0u;
    static constexpr ::std::uintptr_t kRva_get_BattleExtraPropertyAdditionList = 0xFA43140u;
    static constexpr ::std::uintptr_t kRva_set_BattleExtraPropertyAdditionList = 0xFA43150u;
    static constexpr ::std::uintptr_t kRva_get_LevelConfig = 0xFA43160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleLineupData_TypeDefinitionIndex = 58677u;
#pragma pack(push, 1)
class BattleLineupData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::GameCore::BattleLineupData__u_u_c;
    ::Il2CppArray<::RPG::GameCore::LineUpCharacter*>* AppendAvatars; // 0x10
    ::Il2CppList<::RPG::GameCore::MazeBuffData*>* MazeBuffAdded; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* DeferCreateTrialPlayerDic; // 0x20
    ::Il2CppArray<::RPG::GameCore::LineUpCharacter*>* ExtraTeam; // 0x28
    ::RPG::GameCore::LineUpContext* Context; // 0x30
    ::Il2CppArray<::System::UInt32>* TeamBuffIDList; // 0x38
    ::Il2CppDictionary<::System::UInt32, ::System::String*>* SpecialAvatarLevelAreaConfigs; // 0x40
    ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* AdditionalTemplateVariables; // 0x48
    ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* m_TemplateVariables; // 0x50
    ::Il2CppList<::GNEBNHLMFAF*>* m_BattleExtraPropertyAdditionList_k_u_BackingField; // 0x58
    ::System::String* m_LevelPath; // 0x60
    ::Il2CppArray<::RPG::GameCore::LineUpCharacter*>* LightTeam; // 0x68
    ::System::UInt32 WorldLevel; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_s_TeamBoostSkillNumber() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BattleLineupData_TypeDefinitionIndex, 0xCE90u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_TeamDefaultCharacterCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BattleLineupData_TypeDefinitionIndex, 0xCE94u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_IsPlayerDontLoad() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(BattleLineupData_TypeDefinitionIndex, 0xCE98u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_IsSkipBattlePerformance() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(BattleLineupData_TypeDefinitionIndex, 0xCE99u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_IsMonsterDontLoad() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(BattleLineupData_TypeDefinitionIndex, 0xCE9Au));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA40900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFA431B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetCustomLevelPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetCustomLevelPath { static constexpr ::std::uintptr_t rva = 0xFA40C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCustomLevelPath"; using Fn = Fn_SetCustomLevelPath; };
    ::System::Void SetCustomLevelPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPDATA_SETCUSTOMLEVELPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPDATA_SETCUSTOMLEVELPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xFA40CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPDATA_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPDATA_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DeepCopy = ::RPG::GameCore::BattleLineupData* (*)(void*, const ::MethodInfo*);
    struct Hook_DeepCopy { static constexpr ::std::uintptr_t rva = 0xFA3E140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeepCopy"; using Fn = Fn_DeepCopy; };
    ::RPG::GameCore::BattleLineupData* DeepCopy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPDATA_DEEPCOPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleLineupData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPDATA_DEEPCOPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddNewBattleExtraPropertyAddition = ::GNEBNHLMFAF* (*)(void*, ::RPG::GameCore::BattleExtraPropertyAddition, ::RPG::GameCore::FixPoint, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_AddNewBattleExtraPropertyAddition { static constexpr ::std::uintptr_t rva = 0xFA40F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNewBattleExtraPropertyAddition"; using Fn = Fn_AddNewBattleExtraPropertyAddition; };
    ::GNEBNHLMFAF* AddNewBattleExtraPropertyAddition(::RPG::GameCore::BattleExtraPropertyAddition a1, ::RPG::GameCore::FixPoint a2, ::Il2CppArray<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPDATA_ADDNEWBATTLEEXTRAPROPERTYADDITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNEBNHLMFAF* (*)(void*, ::RPG::GameCore::BattleExtraPropertyAddition, ::RPG::GameCore::FixPoint, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPDATA_ADDNEWBATTLEEXTRAPROPERTYADDITION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FillBattleExtraPropertyAddition = ::System::Void (*)(void*, ::DLIBCMNBLGF**, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FillBattleExtraPropertyAddition { static constexpr ::std::uintptr_t rva = 0xFA41090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillBattleExtraPropertyAddition"; using Fn = Fn_FillBattleExtraPropertyAddition; };
    ::System::Void FillBattleExtraPropertyAddition(::DLIBCMNBLGF** a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPDATA_FILLBATTLEEXTRAPROPERTYADDITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DLIBCMNBLGF**, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPDATA_FILLBATTLEEXTRAPROPERTYADDITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTemplateVariables = ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTemplateVariables { static constexpr ::std::uintptr_t rva = 0xFA421F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemplateVariables"; using Fn = Fn_GetTemplateVariables; };
    ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* GetTemplateVariables(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPDATA_GETTEMPLATEVARIABLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPDATA_GETTEMPLATEVARIABLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FillAliveLightTeam = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::LineUpCharacter*>**, const ::MethodInfo*);
    struct Hook_FillAliveLightTeam { static constexpr ::std::uintptr_t rva = 0xFA424E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillAliveLightTeam"; using Fn = Fn_FillAliveLightTeam; };
    ::System::Void FillAliveLightTeam(::Il2CppList<::RPG::GameCore::LineUpCharacter*>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPDATA_FILLALIVELIGHTTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::LineUpCharacter*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPDATA_FILLALIVELIGHTTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LineupContainsAvatarID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LineupContainsAvatarID { static constexpr ::std::uintptr_t rva = 0xFA42650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LineupContainsAvatarID"; using Fn = Fn_LineupContainsAvatarID; };
    ::System::Boolean LineupContainsAvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPDATA_LINEUPCONTAINSAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPDATA_LINEUPCONTAINSAVATARID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLineupCharacterByID = ::RPG::GameCore::LineUpCharacter* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLineupCharacterByID { static constexpr ::std::uintptr_t rva = 0xFA427D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLineupCharacterByID"; using Fn = Fn_GetLineupCharacterByID; };
    ::RPG::GameCore::LineUpCharacter* GetLineupCharacterByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPDATA_GETLINEUPCHARACTERBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LineUpCharacter* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPDATA_GETLINEUPCHARACTERBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllMazeBuffDataList = ::Il2CppList<::RPG::GameCore::MazeBuffData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllMazeBuffDataList { static constexpr ::std::uintptr_t rva = 0xFA42960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllMazeBuffDataList"; using Fn = Fn_GetAllMazeBuffDataList; };
    ::Il2CppList<::RPG::GameCore::MazeBuffData*>* GetAllMazeBuffDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPDATA_GETALLMAZEBUFFDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::MazeBuffData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPDATA_GETALLMAZEBUFFDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTotalExtraAvatarRank = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GetTotalExtraAvatarRank { static constexpr ::std::uintptr_t rva = 0xFA42E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalExtraAvatarRank"; using Fn = Fn_GetTotalExtraAvatarRank; };
    ::RPG::GameCore::FixPoint GetTotalExtraAvatarRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPDATA_GETTOTALEXTRAAVATARRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPDATA_GETTOTALEXTRAAVATARRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllAvatarGlobalMazeBuffDataList = ::Il2CppList<::RPG::GameCore::MazeBuffData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllAvatarGlobalMazeBuffDataList { static constexpr ::std::uintptr_t rva = 0xFA42FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllAvatarGlobalMazeBuffDataList"; using Fn = Fn_GetAllAvatarGlobalMazeBuffDataList; };
    ::Il2CppList<::RPG::GameCore::MazeBuffData*>* GetAllAvatarGlobalMazeBuffDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPDATA_GETALLAVATARGLOBALMAZEBUFFDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::MazeBuffData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPDATA_GETALLAVATARGLOBALMAZEBUFFDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FillTemplateVars = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_m_FillTemplateVars { static constexpr ::std::uintptr_t rva = 0xFA42360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FillTemplateVars"; using Fn = Fn_m_FillTemplateVars; };
    ::System::Void m_FillTemplateVars(::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a1, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPDATA_FILLTEMPLATEVARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPDATA_FILLTEMPLATEVARS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_LevelPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelPath { static constexpr ::std::uintptr_t rva = 0xFA3EDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelPath"; using Fn = Fn_get_LevelPath; };
    ::System::String* get_LevelPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPDATA_GET_LEVELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPDATA_GET_LEVELPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleExtraPropertyAdditionList = ::Il2CppList<::GNEBNHLMFAF*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleExtraPropertyAdditionList { static constexpr ::std::uintptr_t rva = 0xFA43140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleExtraPropertyAdditionList"; using Fn = Fn_get_BattleExtraPropertyAdditionList; };
    ::Il2CppList<::GNEBNHLMFAF*>* get_BattleExtraPropertyAdditionList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPDATA_GET_BATTLEEXTRAPROPERTYADDITIONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::GNEBNHLMFAF*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPDATA_GET_BATTLEEXTRAPROPERTYADDITIONLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleExtraPropertyAdditionList = ::System::Void (*)(void*, ::Il2CppList<::GNEBNHLMFAF*>*, const ::MethodInfo*);
    struct Hook_set_BattleExtraPropertyAdditionList { static constexpr ::std::uintptr_t rva = 0xFA43150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleExtraPropertyAdditionList"; using Fn = Fn_set_BattleExtraPropertyAdditionList; };
    ::System::Void set_BattleExtraPropertyAdditionList(::Il2CppList<::GNEBNHLMFAF*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPDATA_SET_BATTLEEXTRAPROPERTYADDITIONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::GNEBNHLMFAF*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPDATA_SET_BATTLEEXTRAPROPERTYADDITIONLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelConfig = ::RPG::GameCore::LevelGraphConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelConfig { static constexpr ::std::uintptr_t rva = 0xFA43160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelConfig"; using Fn = Fn_get_LevelConfig; };
    ::RPG::GameCore::LevelGraphConfig* get_LevelConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPDATA_GET_LEVELCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraphConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPDATA_GET_LEVELCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleLineupData) == 0x78, "BattleLineupData size mismatch");
static_assert(offsetof(BattleLineupData, AppendAvatars) == 0x10, "BattleLineupData.AppendAvatars offset mismatch");
static_assert(offsetof(BattleLineupData, MazeBuffAdded) == 0x18, "BattleLineupData.MazeBuffAdded offset mismatch");
static_assert(offsetof(BattleLineupData, DeferCreateTrialPlayerDic) == 0x20, "BattleLineupData.DeferCreateTrialPlayerDic offset mismatch");
static_assert(offsetof(BattleLineupData, ExtraTeam) == 0x28, "BattleLineupData.ExtraTeam offset mismatch");
static_assert(offsetof(BattleLineupData, Context) == 0x30, "BattleLineupData.Context offset mismatch");
static_assert(offsetof(BattleLineupData, TeamBuffIDList) == 0x38, "BattleLineupData.TeamBuffIDList offset mismatch");
static_assert(offsetof(BattleLineupData, SpecialAvatarLevelAreaConfigs) == 0x40, "BattleLineupData.SpecialAvatarLevelAreaConfigs offset mismatch");
static_assert(offsetof(BattleLineupData, AdditionalTemplateVariables) == 0x48, "BattleLineupData.AdditionalTemplateVariables offset mismatch");
static_assert(offsetof(BattleLineupData, m_TemplateVariables) == 0x50, "BattleLineupData.m_TemplateVariables offset mismatch");
static_assert(offsetof(BattleLineupData, m_BattleExtraPropertyAdditionList_k_u_BackingField) == 0x58, "BattleLineupData.m_BattleExtraPropertyAdditionList_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleLineupData, m_LevelPath) == 0x60, "BattleLineupData.m_LevelPath offset mismatch");
static_assert(offsetof(BattleLineupData, LightTeam) == 0x68, "BattleLineupData.LightTeam offset mismatch");
static_assert(offsetof(BattleLineupData, WorldLevel) == 0x70, "BattleLineupData.WorldLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
