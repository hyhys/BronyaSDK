#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MONSTERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F97BB10)
#define RPG_GAMECORE_MONSTERROW_FROMTABLEOFFSET_OFFSET UNITYSDK_OFFSET(0x1F97BA40)
#define RPG_GAMECORE_MONSTERROW_RESET_OFFSET UNITYSDK_OFFSET(0x1F97BAA0)
#define RPG_GAMECORE_MONSTERROW_FROMBINARYWITHOUTNEW_OFFSET UNITYSDK_OFFSET(0x1F976890)
#define RPG_GAMECORE_MONSTERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F977700)
#define RPG_GAMECORE_MONSTERROW_GET_AETHERDIVIDETYPE_OFFSET UNITYSDK_OFFSET(0x1F97BB20)
#define RPG_GAMECORE_MONSTERROW_GET_MONSTERUNIQUEID_OFFSET UNITYSDK_OFFSET(0x1F97BBD0)
#define RPG_GAMECORE_MONSTERROW_GET_EXPANDEDDATAROW_OFFSET UNITYSDK_OFFSET(0x1F97BB80)
#define RPG_GAMECORE_MONSTERROW_GETMONSTERRANK_OFFSET UNITYSDK_OFFSET(0x1F978B90)

namespace RPG::GameCore {
namespace offsets {
struct MonsterRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14702u;
    static constexpr ::std::size_t kSize = 0x138u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DebuffResist = 0x10u;
    static constexpr ::std::size_t kField_StanceWeakList = 0x18u;
    static constexpr ::std::size_t kField_OverrideSkillParams = 0x20u;
    static constexpr ::std::size_t kField_OverrideAIPath = 0x28u;
    static constexpr ::std::size_t kField_DamageTypeResistance = 0x30u;
    static constexpr ::std::size_t kField_DynamicValues = 0x38u;
    static constexpr ::std::size_t kField_CustomValueTags = 0x40u;
    static constexpr ::std::size_t kField_MonsterStrategy = 0x48u;
    static constexpr ::std::size_t kField_m_ExpandedDataRowCache = 0x50u;
    static constexpr ::std::size_t kField_RecommendTagList = 0x58u;
    static constexpr ::std::size_t kField_SkillList = 0x60u;
    static constexpr ::std::size_t kField_OverrideAISkillSequence = 0x68u;
    static constexpr ::std::size_t kField_CustomValues = 0x70u;
    static constexpr ::std::size_t kField_SummonIDList = 0x78u;
    static constexpr ::std::size_t kField_AbilityNameList = 0x80u;
    static constexpr ::std::size_t kField_SpeedModifyRatio = 0x88u;
    static constexpr ::std::size_t kField_AttackModifyValue = 0x90u;
    static constexpr ::std::size_t kField_MonsterIntroduction = 0x98u;
    static constexpr ::std::size_t kField_HPModifyRatio = 0xA8u;
    static constexpr ::std::size_t kField_EliteGroup = 0xB0u;
    static constexpr ::std::size_t kField_MonsterTemplateID = 0xB4u;
    static constexpr ::std::size_t kField_MonsterName = 0xB8u;
    static constexpr ::std::size_t kField_StanceModifyRatio = 0xC8u;
    static constexpr ::std::size_t kField_AttackModifyRatio = 0xD0u;
    static constexpr ::std::size_t kField_SpeedModifyValue = 0xD8u;
    static constexpr ::std::size_t kField_MonsterBattleIntroduction = 0xE0u;
    static constexpr ::std::size_t kField_DefenceModifyRatio = 0xF0u;
    static constexpr ::std::size_t kField_StanceModifyValue = 0xF8u;
    static constexpr ::std::size_t kField_HPModifyValue = 0x100u;
    static constexpr ::std::size_t kField_MonsterTips = 0x108u;
    static constexpr ::std::size_t kField_m_IsCached = 0x118u;
    static constexpr ::std::size_t kField_Level = 0x11Cu;
    static constexpr ::std::size_t kField_StanceCountDelta = 0x120u;
    static constexpr ::std::size_t kField_MonsterID = 0x124u;
    static constexpr ::std::size_t kField_DefenceModifyValue = 0x128u;
    static constexpr ::std::size_t kField_HardLevelGroup = 0x130u;
    static constexpr ::std::size_t kField_MonsterType = 0x134u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F97BB10u;
    static constexpr ::std::uintptr_t kRva_FromTableOffset = 0x1F97BA40u;
    static constexpr int kSlot_FromTableOffset = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1F97BAA0u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_FromBinaryWithoutNew = 0x1F976890u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F977700u;
    static constexpr ::std::uintptr_t kRva_get_AetherDivideType = 0x1F97BB20u;
    static constexpr ::std::uintptr_t kRva_get_MonsterUniqueID = 0x1F97BBD0u;
    static constexpr ::std::uintptr_t kRva_get_u_ExpandedDataRow = 0x1F97BB80u;
    static constexpr ::std::uintptr_t kRva_GetMonsterRank = 0x1F978B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterRow_TypeDefinitionIndex = 14702u;
#pragma pack(push, 1)
class MonsterRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::MonsterResistEntry*>* DebuffResist; // 0x10
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* StanceWeakList; // 0x18
    ::Il2CppArray<::PNIHHKFGKPN*>* OverrideSkillParams; // 0x20
    ::System::String* OverrideAIPath; // 0x28
    ::Il2CppArray<::RPG::GameCore::ElementResistanceConfig*>* DamageTypeResistance; // 0x30
    ::Il2CppArray<::JDOFOPKMEFJ*>* DynamicValues; // 0x38
    ::Il2CppArray<::System::String*>* CustomValueTags; // 0x40
    ::Il2CppArray<::RPG::Client::TextID>* MonsterStrategy; // 0x48
    ::RPG::GameCore::AetherDivideMonsterRow* m_ExpandedDataRowCache; // 0x50
    ::Il2CppArray<::System::UInt32>* RecommendTagList; // 0x58
    ::Il2CppArray<::System::UInt32>* SkillList; // 0x60
    ::Il2CppArray<::DKNHMEHFNDB*>* OverrideAISkillSequence; // 0x68
    ::Il2CppArray<::AOKFCBEPNNA*>* CustomValues; // 0x70
    ::Il2CppArray<::System::UInt32>* SummonIDList; // 0x78
    ::Il2CppArray<::System::String*>* AbilityNameList; // 0x80
    ::RPG::GameCore::FixPoint SpeedModifyRatio; // 0x88
    ::RPG::GameCore::FixPoint AttackModifyValue; // 0x90
    ::RPG::Client::TextID MonsterIntroduction; // 0x98
    ::RPG::GameCore::FixPoint HPModifyRatio; // 0xA8
    ::System::UInt32 EliteGroup; // 0xB0
    ::System::UInt32 MonsterTemplateID; // 0xB4
    ::RPG::Client::TextID MonsterName; // 0xB8
    ::RPG::GameCore::FixPoint StanceModifyRatio; // 0xC8
    ::RPG::GameCore::FixPoint AttackModifyRatio; // 0xD0
    ::RPG::GameCore::FixPoint SpeedModifyValue; // 0xD8
    ::RPG::Client::TextID MonsterBattleIntroduction; // 0xE0
    ::RPG::GameCore::FixPoint DefenceModifyRatio; // 0xF0
    ::RPG::GameCore::FixPoint StanceModifyValue; // 0xF8
    ::RPG::GameCore::FixPoint HPModifyValue; // 0x100
    ::RPG::Client::TextID MonsterTips; // 0x108
    ::System::Boolean m_IsCached; // 0x118
    ::std::uint8_t _pad_0x119[0x3];
    ::System::UInt32 Level; // 0x11C
    ::System::Int32 StanceCountDelta; // 0x120
    ::System::UInt32 MonsterID; // 0x124
    ::RPG::GameCore::FixPoint DefenceModifyValue; // 0x128
    ::System::UInt32 HardLevelGroup; // 0x130
    ::System::UInt32 MonsterType; // 0x134
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F97BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromTableOffset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FromTableOffset { static constexpr ::std::uintptr_t rva = 0x1F97BA40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FromTableOffset"; using Fn = Fn_FromTableOffset; };
    ::System::Void FromTableOffset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERROW_FROMTABLEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERROW_FROMTABLEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FromTableOffset(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1F97BAA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERROW_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERROW_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FromBinaryWithoutNew = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterRow*, const ::MethodInfo*);
    struct Hook_FromBinaryWithoutNew { static constexpr ::std::uintptr_t rva = 0x1F976890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryWithoutNew"; using Fn = Fn_FromBinaryWithoutNew; };
    static ::System::Void FromBinaryWithoutNew(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonsterRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERROW_FROMBINARYWITHOUTNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERROW_FROMBINARYWITHOUTNEW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F977700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonsterRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_AetherDivideType = ::RPG::GameCore::AetherSpiritType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AetherDivideType { static constexpr ::std::uintptr_t rva = 0x1F97BB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AetherDivideType"; using Fn = Fn_get_AetherDivideType; };
    ::RPG::GameCore::AetherSpiritType get_AetherDivideType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERROW_GET_AETHERDIVIDETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AetherSpiritType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERROW_GET_AETHERDIVIDETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonsterUniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterUniqueID { static constexpr ::std::uintptr_t rva = 0x1F97BBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterUniqueID"; using Fn = Fn_get_MonsterUniqueID; };
    ::System::UInt32 get_MonsterUniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERROW_GET_MONSTERUNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERROW_GET_MONSTERUNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ExpandedDataRow = ::RPG::GameCore::AetherDivideMonsterRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ExpandedDataRow { static constexpr ::std::uintptr_t rva = 0x1F97BB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ExpandedDataRow"; using Fn = Fn_get_u_ExpandedDataRow; };
    ::RPG::GameCore::AetherDivideMonsterRow* get_u_ExpandedDataRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERROW_GET_EXPANDEDDATAROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AetherDivideMonsterRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERROW_GET_EXPANDEDDATAROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMonsterRank = ::RPG::GameCore::MonsterRank (*)(void*, const ::MethodInfo*);
    struct Hook_GetMonsterRank { static constexpr ::std::uintptr_t rva = 0x1F978B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterRank"; using Fn = Fn_GetMonsterRank; };
    ::RPG::GameCore::MonsterRank GetMonsterRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERROW_GETMONSTERRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonsterRank (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERROW_GETMONSTERRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterRow) == 0x138, "MonsterRow size mismatch");
static_assert(offsetof(MonsterRow, DebuffResist) == 0x10, "MonsterRow.DebuffResist offset mismatch");
static_assert(offsetof(MonsterRow, StanceWeakList) == 0x18, "MonsterRow.StanceWeakList offset mismatch");
static_assert(offsetof(MonsterRow, OverrideSkillParams) == 0x20, "MonsterRow.OverrideSkillParams offset mismatch");
static_assert(offsetof(MonsterRow, OverrideAIPath) == 0x28, "MonsterRow.OverrideAIPath offset mismatch");
static_assert(offsetof(MonsterRow, DamageTypeResistance) == 0x30, "MonsterRow.DamageTypeResistance offset mismatch");
static_assert(offsetof(MonsterRow, DynamicValues) == 0x38, "MonsterRow.DynamicValues offset mismatch");
static_assert(offsetof(MonsterRow, CustomValueTags) == 0x40, "MonsterRow.CustomValueTags offset mismatch");
static_assert(offsetof(MonsterRow, MonsterStrategy) == 0x48, "MonsterRow.MonsterStrategy offset mismatch");
static_assert(offsetof(MonsterRow, m_ExpandedDataRowCache) == 0x50, "MonsterRow.m_ExpandedDataRowCache offset mismatch");
static_assert(offsetof(MonsterRow, RecommendTagList) == 0x58, "MonsterRow.RecommendTagList offset mismatch");
static_assert(offsetof(MonsterRow, SkillList) == 0x60, "MonsterRow.SkillList offset mismatch");
static_assert(offsetof(MonsterRow, OverrideAISkillSequence) == 0x68, "MonsterRow.OverrideAISkillSequence offset mismatch");
static_assert(offsetof(MonsterRow, CustomValues) == 0x70, "MonsterRow.CustomValues offset mismatch");
static_assert(offsetof(MonsterRow, SummonIDList) == 0x78, "MonsterRow.SummonIDList offset mismatch");
static_assert(offsetof(MonsterRow, AbilityNameList) == 0x80, "MonsterRow.AbilityNameList offset mismatch");
static_assert(offsetof(MonsterRow, SpeedModifyRatio) == 0x88, "MonsterRow.SpeedModifyRatio offset mismatch");
static_assert(offsetof(MonsterRow, AttackModifyValue) == 0x90, "MonsterRow.AttackModifyValue offset mismatch");
static_assert(offsetof(MonsterRow, MonsterIntroduction) == 0x98, "MonsterRow.MonsterIntroduction offset mismatch");
static_assert(offsetof(MonsterRow, HPModifyRatio) == 0xA8, "MonsterRow.HPModifyRatio offset mismatch");
static_assert(offsetof(MonsterRow, EliteGroup) == 0xB0, "MonsterRow.EliteGroup offset mismatch");
static_assert(offsetof(MonsterRow, MonsterTemplateID) == 0xB4, "MonsterRow.MonsterTemplateID offset mismatch");
static_assert(offsetof(MonsterRow, MonsterName) == 0xB8, "MonsterRow.MonsterName offset mismatch");
static_assert(offsetof(MonsterRow, StanceModifyRatio) == 0xC8, "MonsterRow.StanceModifyRatio offset mismatch");
static_assert(offsetof(MonsterRow, AttackModifyRatio) == 0xD0, "MonsterRow.AttackModifyRatio offset mismatch");
static_assert(offsetof(MonsterRow, SpeedModifyValue) == 0xD8, "MonsterRow.SpeedModifyValue offset mismatch");
static_assert(offsetof(MonsterRow, MonsterBattleIntroduction) == 0xE0, "MonsterRow.MonsterBattleIntroduction offset mismatch");
static_assert(offsetof(MonsterRow, DefenceModifyRatio) == 0xF0, "MonsterRow.DefenceModifyRatio offset mismatch");
static_assert(offsetof(MonsterRow, StanceModifyValue) == 0xF8, "MonsterRow.StanceModifyValue offset mismatch");
static_assert(offsetof(MonsterRow, HPModifyValue) == 0x100, "MonsterRow.HPModifyValue offset mismatch");
static_assert(offsetof(MonsterRow, MonsterTips) == 0x108, "MonsterRow.MonsterTips offset mismatch");
static_assert(offsetof(MonsterRow, m_IsCached) == 0x118, "MonsterRow.m_IsCached offset mismatch");
static_assert(offsetof(MonsterRow, Level) == 0x11C, "MonsterRow.Level offset mismatch");
static_assert(offsetof(MonsterRow, StanceCountDelta) == 0x120, "MonsterRow.StanceCountDelta offset mismatch");
static_assert(offsetof(MonsterRow, MonsterID) == 0x124, "MonsterRow.MonsterID offset mismatch");
static_assert(offsetof(MonsterRow, DefenceModifyValue) == 0x128, "MonsterRow.DefenceModifyValue offset mismatch");
static_assert(offsetof(MonsterRow, HardLevelGroup) == 0x130, "MonsterRow.HardLevelGroup offset mismatch");
static_assert(offsetof(MonsterRow, MonsterType) == 0x134, "MonsterRow.MonsterType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
