#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StageType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_STAGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC6DF30)
#define RPG_GAMECORE_STAGEROW_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FC6EED0)
#define RPG_GAMECORE_STAGEROW_FROMBINARYWITHOUTNEW_OFFSET UNITYSDK_OFFSET(0x1FC653F0)
#define RPG_GAMECORE_STAGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC65DF0)
#define RPG_GAMECORE_STAGEROW_FROMTABLEOFFSET_OFFSET UNITYSDK_OFFSET(0x1FC6DF40)
#define RPG_GAMECORE_STAGEROW_RESET_OFFSET UNITYSDK_OFFSET(0x1FC6DFA0)
#define RPG_GAMECORE_STAGEROW_TRYGETSTAGECONFIGSTRING_OFFSET UNITYSDK_OFFSET(0x1FC6DFF0)
#define RPG_GAMECORE_STAGEROW_TRYGETSTAGECONFIGUINT_OFFSET UNITYSDK_OFFSET(0x1FC6E0F0)
#define RPG_GAMECORE_STAGEROW_TRYGETSTAGECONFIGUINTARRAY_OFFSET UNITYSDK_OFFSET(0x1FC6E2A0)
#define RPG_GAMECORE_STAGEROW_GETCHALLENGESTORYTYPE_OFFSET UNITYSDK_OFFSET(0x1FC6E580)
#define RPG_GAMECORE_STAGEROW_GET_PROCESSEDSUBLEVELGRAPHLIST_OFFSET UNITYSDK_OFFSET(0x1FC6E5B0)
#define RPG_GAMECORE_STAGEROW_GET_PROCESSEDTEMPLATEVARIABLES_OFFSET UNITYSDK_OFFSET(0x1FC6EBA0)
#define RPG_GAMECORE_STAGEROW_PARSETEMPLATEVARIABLE_OFFSET UNITYSDK_OFFSET(0x1FC6ED20)
#define RPG_GAMECORE_STAGEROW_TRYADDSTR_OFFSET UNITYSDK_OFFSET(0x1FC6EB10)

namespace RPG::GameCore {
namespace offsets {
struct StageRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15668u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MonsterList = 0x10u;
    static constexpr ::std::size_t kField_TrialAvatarList = 0x18u;
    static constexpr ::std::size_t kField_SubLevelGraphs = 0x20u;
    static constexpr ::std::size_t kField_StageConfigData = 0x28u;
    static constexpr ::std::size_t kField_m_ProcessedSubLevelGraphList = 0x30u;
    static constexpr ::std::size_t kField_LevelLoseCondition = 0x38u;
    static constexpr ::std::size_t kField_StageAbilityConfig = 0x40u;
    static constexpr ::std::size_t kField_LevelWinCondition = 0x48u;
    static constexpr ::std::size_t kField_m_ProcessedCustomStringList = 0x50u;
    static constexpr ::std::size_t kField_m_ProcessedTemplateVariables = 0x58u;
    static constexpr ::std::size_t kField_LevelGraphPath = 0x60u;
    static constexpr ::std::size_t kField_ForbidExitBattle = 0x68u;
    static constexpr ::std::size_t kField_ForbidAutoBattle = 0x69u;
    static constexpr ::std::size_t kField_Level = 0x6Cu;
    static constexpr ::std::size_t kField_StageType = 0x70u;
    static constexpr ::std::size_t kField_StageID = 0x74u;
    static constexpr ::std::size_t kField_HardLevelGroup = 0x78u;
    static constexpr ::std::size_t kField_StageName = 0x80u;
    static constexpr ::std::size_t kField_ResetBattleSpeed = 0x90u;
    static constexpr ::std::size_t kField_Release = 0x91u;
    static constexpr ::std::size_t kField_ForbidViewMode = 0x92u;
    static constexpr ::std::size_t kField_BattleScoringGroup = 0x94u;
    static constexpr ::std::size_t kField_MonsterWarningRatio = 0x98u;
    static constexpr ::std::size_t kField_EliteGroup = 0x9Cu;
    static constexpr ::std::uint32_t kStatic_s_RegexInteger = 0xC1D0u;
    static constexpr ::std::uint32_t kStatic_s_RegexFloat = 0xC1D8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC6DF30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FC6EED0u;
    static constexpr ::std::uintptr_t kRva_FromBinaryWithoutNew = 0x1FC653F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC65DF0u;
    static constexpr ::std::uintptr_t kRva_FromTableOffset = 0x1FC6DF40u;
    static constexpr int kSlot_FromTableOffset = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1FC6DFA0u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_TryGetStageConfigString = 0x1FC6DFF0u;
    static constexpr ::std::uintptr_t kRva_TryGetStageConfigUint = 0x1FC6E0F0u;
    static constexpr ::std::uintptr_t kRva_TryGetStageConfigUintArray = 0x1FC6E2A0u;
    static constexpr ::std::uintptr_t kRva_GetChallengeStoryType = 0x1FC6E580u;
    static constexpr ::std::uintptr_t kRva_get_ProcessedSubLevelGraphList = 0x1FC6E5B0u;
    static constexpr ::std::uintptr_t kRva_get_ProcessedTemplateVariables = 0x1FC6EBA0u;
    static constexpr ::std::uintptr_t kRva_ParseTemplateVariable = 0x1FC6ED20u;
    static constexpr ::std::uintptr_t kRva_m_TryAddStr = 0x1FC6EB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageRow_TypeDefinitionIndex = 15668u;
#pragma pack(push, 1)
class StageRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::StageMonsterWave*>* MonsterList; // 0x10
    ::Il2CppArray<::System::UInt32>* TrialAvatarList; // 0x18
    ::Il2CppArray<::KHBIBLMGMGC*>* SubLevelGraphs; // 0x20
    ::Il2CppArray<::PJECBIOOJKI*>* StageConfigData; // 0x28
    ::Il2CppDictionary<::System::String*, ::Il2CppArray<::System::String*>*>* m_ProcessedSubLevelGraphList; // 0x30
    ::Il2CppArray<::System::String*>* LevelLoseCondition; // 0x38
    ::Il2CppArray<::System::String*>* StageAbilityConfig; // 0x40
    ::Il2CppArray<::System::String*>* LevelWinCondition; // 0x48
    ::Il2CppDictionary<::System::String*, ::Il2CppArray<::System::String*>*>* m_ProcessedCustomStringList; // 0x50
    ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* m_ProcessedTemplateVariables; // 0x58
    ::System::String* LevelGraphPath; // 0x60
    ::System::Boolean ForbidExitBattle; // 0x68
    ::System::Boolean ForbidAutoBattle; // 0x69
    ::std::uint8_t _pad_0x6A[0x2];
    ::System::UInt32 Level; // 0x6C
    ::RPG::GameCore::StageType StageType; // 0x70
    ::System::UInt32 StageID; // 0x74
    ::System::UInt32 HardLevelGroup; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::RPG::Client::TextID StageName; // 0x80
    ::System::Boolean ResetBattleSpeed; // 0x90
    ::System::Boolean Release; // 0x91
    ::System::Boolean ForbidViewMode; // 0x92
    ::std::uint8_t _pad_0x93[0x1];
    ::System::UInt32 BattleScoringGroup; // 0x94
    ::System::Single MonsterWarningRatio; // 0x98
    ::System::UInt32 EliteGroup; // 0x9C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_s_RegexInteger() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(StageRow_TypeDefinitionIndex, 0xC1D0u));
    }
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_s_RegexFloat() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(StageRow_TypeDefinitionIndex, 0xC1D8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC6DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FC6EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEROW_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEROW_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FromBinaryWithoutNew = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageRow*, const ::MethodInfo*);
    struct Hook_FromBinaryWithoutNew { static constexpr ::std::uintptr_t rva = 0x1FC653F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryWithoutNew"; using Fn = Fn_FromBinaryWithoutNew; };
    static ::System::Void FromBinaryWithoutNew(::FCOEMCEDLNL* a1, ::RPG::GameCore::StageRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEROW_FROMBINARYWITHOUTNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEROW_FROMBINARYWITHOUTNEW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC65DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::StageRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromTableOffset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FromTableOffset { static constexpr ::std::uintptr_t rva = 0x1FC6DF40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FromTableOffset"; using Fn = Fn_FromTableOffset; };
    ::System::Void FromTableOffset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEROW_FROMTABLEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEROW_FROMTABLEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FromTableOffset(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1FC6DFA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEROW_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEROW_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TryGetStageConfigString = ::System::Boolean (*)(void*, ::System::String*, ::System::String**, const ::MethodInfo*);
    struct Hook_TryGetStageConfigString { static constexpr ::std::uintptr_t rva = 0x1FC6DFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetStageConfigString"; using Fn = Fn_TryGetStageConfigString; };
    ::System::Boolean TryGetStageConfigString(::System::String* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEROW_TRYGETSTAGECONFIGSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEROW_TRYGETSTAGECONFIGSTRING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetStageConfigUint = ::System::Boolean (*)(void*, ::System::String*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_TryGetStageConfigUint { static constexpr ::std::uintptr_t rva = 0x1FC6E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetStageConfigUint"; using Fn = Fn_TryGetStageConfigUint; };
    ::System::Boolean TryGetStageConfigUint(::System::String* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEROW_TRYGETSTAGECONFIGUINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEROW_TRYGETSTAGECONFIGUINT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetStageConfigUintArray = ::System::Boolean (*)(void*, ::System::String*, ::Il2CppArray<::System::UInt32>**, ::System::Char, const ::MethodInfo*);
    struct Hook_TryGetStageConfigUintArray { static constexpr ::std::uintptr_t rva = 0x1FC6E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetStageConfigUintArray"; using Fn = Fn_TryGetStageConfigUintArray; };
    ::System::Boolean TryGetStageConfigUintArray(::System::String* a1, ::Il2CppArray<::System::UInt32>** a2, ::System::Char a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEROW_TRYGETSTAGECONFIGUINTARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Il2CppArray<::System::UInt32>**, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEROW_TRYGETSTAGECONFIGUINTARRAY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetChallengeStoryType = ::RPG::GameCore::ChallengeStoryType (*)(void*, const ::MethodInfo*);
    struct Hook_GetChallengeStoryType { static constexpr ::std::uintptr_t rva = 0x1FC6E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeStoryType"; using Fn = Fn_GetChallengeStoryType; };
    ::RPG::GameCore::ChallengeStoryType GetChallengeStoryType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEROW_GETCHALLENGESTORYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChallengeStoryType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEROW_GETCHALLENGESTORYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProcessedSubLevelGraphList = ::Il2CppDictionary<::System::String*, ::Il2CppArray<::System::String*>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProcessedSubLevelGraphList { static constexpr ::std::uintptr_t rva = 0x1FC6E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProcessedSubLevelGraphList"; using Fn = Fn_get_ProcessedSubLevelGraphList; };
    ::Il2CppDictionary<::System::String*, ::Il2CppArray<::System::String*>*>* get_ProcessedSubLevelGraphList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEROW_GET_PROCESSEDSUBLEVELGRAPHLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppArray<::System::String*>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEROW_GET_PROCESSEDSUBLEVELGRAPHLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProcessedTemplateVariables = ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProcessedTemplateVariables { static constexpr ::std::uintptr_t rva = 0x1FC6EBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProcessedTemplateVariables"; using Fn = Fn_get_ProcessedTemplateVariables; };
    ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* get_ProcessedTemplateVariables(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEROW_GET_PROCESSEDTEMPLATEVARIABLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEROW_GET_PROCESSEDTEMPLATEVARIABLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseTemplateVariable = ::Il2CppObject* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ParseTemplateVariable { static constexpr ::std::uintptr_t rva = 0x1FC6ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseTemplateVariable"; using Fn = Fn_ParseTemplateVariable; };
    static ::Il2CppObject* ParseTemplateVariable(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEROW_PARSETEMPLATEVARIABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEROW_PARSETEMPLATEVARIABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_TryAddStr = ::System::Void (*)(::Il2CppList<::System::String*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_TryAddStr { static constexpr ::std::uintptr_t rva = 0x1FC6EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAddStr"; using Fn = Fn_m_TryAddStr; };
    static ::System::Void m_TryAddStr(::Il2CppList<::System::String*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEROW_TRYADDSTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::System::String*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEROW_TRYADDSTR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageRow) == 0xA0, "StageRow size mismatch");
static_assert(offsetof(StageRow, MonsterList) == 0x10, "StageRow.MonsterList offset mismatch");
static_assert(offsetof(StageRow, TrialAvatarList) == 0x18, "StageRow.TrialAvatarList offset mismatch");
static_assert(offsetof(StageRow, SubLevelGraphs) == 0x20, "StageRow.SubLevelGraphs offset mismatch");
static_assert(offsetof(StageRow, StageConfigData) == 0x28, "StageRow.StageConfigData offset mismatch");
static_assert(offsetof(StageRow, m_ProcessedSubLevelGraphList) == 0x30, "StageRow.m_ProcessedSubLevelGraphList offset mismatch");
static_assert(offsetof(StageRow, LevelLoseCondition) == 0x38, "StageRow.LevelLoseCondition offset mismatch");
static_assert(offsetof(StageRow, StageAbilityConfig) == 0x40, "StageRow.StageAbilityConfig offset mismatch");
static_assert(offsetof(StageRow, LevelWinCondition) == 0x48, "StageRow.LevelWinCondition offset mismatch");
static_assert(offsetof(StageRow, m_ProcessedCustomStringList) == 0x50, "StageRow.m_ProcessedCustomStringList offset mismatch");
static_assert(offsetof(StageRow, m_ProcessedTemplateVariables) == 0x58, "StageRow.m_ProcessedTemplateVariables offset mismatch");
static_assert(offsetof(StageRow, LevelGraphPath) == 0x60, "StageRow.LevelGraphPath offset mismatch");
static_assert(offsetof(StageRow, ForbidExitBattle) == 0x68, "StageRow.ForbidExitBattle offset mismatch");
static_assert(offsetof(StageRow, ForbidAutoBattle) == 0x69, "StageRow.ForbidAutoBattle offset mismatch");
static_assert(offsetof(StageRow, Level) == 0x6C, "StageRow.Level offset mismatch");
static_assert(offsetof(StageRow, StageType) == 0x70, "StageRow.StageType offset mismatch");
static_assert(offsetof(StageRow, StageID) == 0x74, "StageRow.StageID offset mismatch");
static_assert(offsetof(StageRow, HardLevelGroup) == 0x78, "StageRow.HardLevelGroup offset mismatch");
static_assert(offsetof(StageRow, StageName) == 0x80, "StageRow.StageName offset mismatch");
static_assert(offsetof(StageRow, ResetBattleSpeed) == 0x90, "StageRow.ResetBattleSpeed offset mismatch");
static_assert(offsetof(StageRow, Release) == 0x91, "StageRow.Release offset mismatch");
static_assert(offsetof(StageRow, ForbidViewMode) == 0x92, "StageRow.ForbidViewMode offset mismatch");
static_assert(offsetof(StageRow, BattleScoringGroup) == 0x94, "StageRow.BattleScoringGroup offset mismatch");
static_assert(offsetof(StageRow, MonsterWarningRatio) == 0x98, "StageRow.MonsterWarningRatio offset mismatch");
static_assert(offsetof(StageRow, EliteGroup) == 0x9C, "StageRow.EliteGroup offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
