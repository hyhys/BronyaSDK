#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillCategory.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillEffect.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_AVATARSKILLROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4E6DC0)
#define RPG_GAMECORE_AVATARSKILLROW_FROMTABLEOFFSET_OFFSET UNITYSDK_OFFSET(0x1F4E6CD0)
#define RPG_GAMECORE_AVATARSKILLROW_RESET_OFFSET UNITYSDK_OFFSET(0x1F4E6D30)
#define RPG_GAMECORE_AVATARSKILLROW_FROMBINARYWITHOUTNEW_OFFSET UNITYSDK_OFFSET(0x1F4E2F20)
#define RPG_GAMECORE_AVATARSKILLROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4E4030)

namespace RPG::GameCore {
namespace offsets {
struct AvatarSkillRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13168u;
    static constexpr ::std::size_t kSize = 0x158u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShowStanceList = 0x10u;
    static constexpr ::std::size_t kField_RatedSkillTreeID = 0x18u;
    static constexpr ::std::size_t kField_ParamList = 0x20u;
    static constexpr ::std::size_t kField_SimpleParamList = 0x28u;
    static constexpr ::std::size_t kField_SimpleExtraEffectIDList = 0x30u;
    static constexpr ::std::size_t kField_ShowHealList = 0x38u;
    static constexpr ::std::size_t kField_LevelUpCostList = 0x40u;
    static constexpr ::std::size_t kField_UltraSkillIcon = 0x48u;
    static constexpr ::std::size_t kField_ExtraEffectIDList = 0x50u;
    static constexpr ::std::size_t kField_ShowDamageList = 0x58u;
    static constexpr ::std::size_t kField_RatedRankID = 0x60u;
    static constexpr ::std::size_t kField_RelatedExRankIDList = 0x68u;
    static constexpr ::std::size_t kField_SkillTriggerKey = 0x70u;
    static constexpr ::std::size_t kField_SkillIcon = 0x78u;
    static constexpr ::std::size_t kField_SkillEffect = 0x80u;
    static constexpr ::std::size_t kField_StanceDamageDisplay = 0x84u;
    static constexpr ::std::size_t kField_SPAdd = 0x88u;
    static constexpr ::std::size_t kField_SimpleSkillDesc = 0x90u;
    static constexpr ::std::size_t kField_StanceDamageType = 0xA0u;
    static constexpr ::std::size_t kField_SkillID = 0xA4u;
    static constexpr ::std::size_t kField_LevelUpRankCond = 0xA8u;
    static constexpr ::std::size_t kField_AttackType = 0xACu;
    static constexpr ::std::size_t kField_InitCoolDown = 0xB0u;
    static constexpr ::std::size_t kField_CoolDown = 0xB4u;
    static constexpr ::std::size_t kField_SkillCategory = 0xB8u;
    static constexpr ::std::size_t kField_SkillComboValueDelta = 0xC0u;
    static constexpr ::std::size_t kField_SkillNeed = 0xC8u;
    static constexpr ::std::size_t kField_SPBase = 0xD8u;
    static constexpr ::std::size_t kField_Level = 0xE0u;
    static constexpr ::std::size_t kField_LevelUpLevelCond = 0xE4u;
    static constexpr ::std::size_t kField_SPNeed = 0xE8u;
    static constexpr ::std::size_t kField_BPAdd = 0xF0u;
    static constexpr ::std::size_t kField_DelayRatio = 0xF8u;
    static constexpr ::std::size_t kField_SPMultipleRatio = 0x100u;
    static constexpr ::std::size_t kField_BPNeed = 0x108u;
    static constexpr ::std::size_t kField_SkillDesc = 0x110u;
    static constexpr ::std::size_t kField_SkillTag = 0x120u;
    static constexpr ::std::size_t kField_SkillName = 0x130u;
    static constexpr ::std::size_t kField_HideInUI = 0x140u;
    static constexpr ::std::size_t kField_MaxLevel = 0x144u;
    static constexpr ::std::size_t kField_SkillTypeDesc = 0x148u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4E6DC0u;
    static constexpr ::std::uintptr_t kRva_FromTableOffset = 0x1F4E6CD0u;
    static constexpr int kSlot_FromTableOffset = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1F4E6D30u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_FromBinaryWithoutNew = 0x1F4E2F20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4E4030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarSkillRow_TypeDefinitionIndex = 13168u;
#pragma pack(push, 1)
class AvatarSkillRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ShowStanceList; // 0x10
    ::Il2CppArray<::System::UInt32>* RatedSkillTreeID; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x20
    ::Il2CppArray<::RPG::GameCore::FixPoint>* SimpleParamList; // 0x28
    ::Il2CppArray<::System::UInt32>* SimpleExtraEffectIDList; // 0x30
    ::Il2CppArray<::GHPFNOBNMAJ*>* ShowHealList; // 0x38
    ::Il2CppArray<::System::String*>* LevelUpCostList; // 0x40
    ::System::String* UltraSkillIcon; // 0x48
    ::Il2CppArray<::System::UInt32>* ExtraEffectIDList; // 0x50
    ::Il2CppArray<::PMOFCNKNJCA*>* ShowDamageList; // 0x58
    ::Il2CppArray<::System::UInt32>* RatedRankID; // 0x60
    ::Il2CppArray<::System::UInt32>* RelatedExRankIDList; // 0x68
    ::System::String* SkillTriggerKey; // 0x70
    ::System::String* SkillIcon; // 0x78
    ::RPG::GameCore::SkillEffect SkillEffect; // 0x80
    ::System::Int32 StanceDamageDisplay; // 0x84
    ::RPG::GameCore::FixPoint SPAdd; // 0x88
    ::RPG::Client::TextID SimpleSkillDesc; // 0x90
    ::RPG::GameCore::AttackDamageType StanceDamageType; // 0xA0
    ::System::UInt32 SkillID; // 0xA4
    ::System::UInt32 LevelUpRankCond; // 0xA8
    ::RPG::GameCore::AttackType AttackType; // 0xAC
    ::System::Int32 InitCoolDown; // 0xB0
    ::System::Int32 CoolDown; // 0xB4
    ::RPG::GameCore::SkillCategory SkillCategory; // 0xB8
    ::std::uint8_t _pad_0xBC[0x4];
    ::RPG::GameCore::FixPoint SkillComboValueDelta; // 0xC0
    ::RPG::Client::TextID SkillNeed; // 0xC8
    ::RPG::GameCore::FixPoint SPBase; // 0xD8
    ::System::UInt32 Level; // 0xE0
    ::System::UInt32 LevelUpLevelCond; // 0xE4
    ::RPG::GameCore::FixPoint SPNeed; // 0xE8
    ::RPG::GameCore::FixPoint BPAdd; // 0xF0
    ::RPG::GameCore::FixPoint DelayRatio; // 0xF8
    ::RPG::GameCore::FixPoint SPMultipleRatio; // 0x100
    ::RPG::GameCore::FixPoint BPNeed; // 0x108
    ::RPG::Client::TextID SkillDesc; // 0x110
    ::RPG::Client::TextID SkillTag; // 0x120
    ::RPG::Client::TextID SkillName; // 0x130
    ::System::Boolean HideInUI; // 0x140
    ::std::uint8_t _pad_0x141[0x3];
    ::System::UInt32 MaxLevel; // 0x144
    ::RPG::Client::TextID SkillTypeDesc; // 0x148
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4E6DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromTableOffset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FromTableOffset { static constexpr ::std::uintptr_t rva = 0x1F4E6CD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FromTableOffset"; using Fn = Fn_FromTableOffset; };
    ::System::Void FromTableOffset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROW_FROMTABLEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROW_FROMTABLEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FromTableOffset(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1F4E6D30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROW_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROW_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FromBinaryWithoutNew = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarSkillRow*, const ::MethodInfo*);
    struct Hook_FromBinaryWithoutNew { static constexpr ::std::uintptr_t rva = 0x1F4E2F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryWithoutNew"; using Fn = Fn_FromBinaryWithoutNew; };
    static ::System::Void FromBinaryWithoutNew(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarSkillRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROW_FROMBINARYWITHOUTNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarSkillRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROW_FROMBINARYWITHOUTNEW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarSkillRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4E4030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarSkillRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarSkillRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarSkillRow) == 0x158, "AvatarSkillRow size mismatch");
static_assert(offsetof(AvatarSkillRow, ShowStanceList) == 0x10, "AvatarSkillRow.ShowStanceList offset mismatch");
static_assert(offsetof(AvatarSkillRow, RatedSkillTreeID) == 0x18, "AvatarSkillRow.RatedSkillTreeID offset mismatch");
static_assert(offsetof(AvatarSkillRow, ParamList) == 0x20, "AvatarSkillRow.ParamList offset mismatch");
static_assert(offsetof(AvatarSkillRow, SimpleParamList) == 0x28, "AvatarSkillRow.SimpleParamList offset mismatch");
static_assert(offsetof(AvatarSkillRow, SimpleExtraEffectIDList) == 0x30, "AvatarSkillRow.SimpleExtraEffectIDList offset mismatch");
static_assert(offsetof(AvatarSkillRow, ShowHealList) == 0x38, "AvatarSkillRow.ShowHealList offset mismatch");
static_assert(offsetof(AvatarSkillRow, LevelUpCostList) == 0x40, "AvatarSkillRow.LevelUpCostList offset mismatch");
static_assert(offsetof(AvatarSkillRow, UltraSkillIcon) == 0x48, "AvatarSkillRow.UltraSkillIcon offset mismatch");
static_assert(offsetof(AvatarSkillRow, ExtraEffectIDList) == 0x50, "AvatarSkillRow.ExtraEffectIDList offset mismatch");
static_assert(offsetof(AvatarSkillRow, ShowDamageList) == 0x58, "AvatarSkillRow.ShowDamageList offset mismatch");
static_assert(offsetof(AvatarSkillRow, RatedRankID) == 0x60, "AvatarSkillRow.RatedRankID offset mismatch");
static_assert(offsetof(AvatarSkillRow, RelatedExRankIDList) == 0x68, "AvatarSkillRow.RelatedExRankIDList offset mismatch");
static_assert(offsetof(AvatarSkillRow, SkillTriggerKey) == 0x70, "AvatarSkillRow.SkillTriggerKey offset mismatch");
static_assert(offsetof(AvatarSkillRow, SkillIcon) == 0x78, "AvatarSkillRow.SkillIcon offset mismatch");
static_assert(offsetof(AvatarSkillRow, SkillEffect) == 0x80, "AvatarSkillRow.SkillEffect offset mismatch");
static_assert(offsetof(AvatarSkillRow, StanceDamageDisplay) == 0x84, "AvatarSkillRow.StanceDamageDisplay offset mismatch");
static_assert(offsetof(AvatarSkillRow, SPAdd) == 0x88, "AvatarSkillRow.SPAdd offset mismatch");
static_assert(offsetof(AvatarSkillRow, SimpleSkillDesc) == 0x90, "AvatarSkillRow.SimpleSkillDesc offset mismatch");
static_assert(offsetof(AvatarSkillRow, StanceDamageType) == 0xA0, "AvatarSkillRow.StanceDamageType offset mismatch");
static_assert(offsetof(AvatarSkillRow, SkillID) == 0xA4, "AvatarSkillRow.SkillID offset mismatch");
static_assert(offsetof(AvatarSkillRow, LevelUpRankCond) == 0xA8, "AvatarSkillRow.LevelUpRankCond offset mismatch");
static_assert(offsetof(AvatarSkillRow, AttackType) == 0xAC, "AvatarSkillRow.AttackType offset mismatch");
static_assert(offsetof(AvatarSkillRow, InitCoolDown) == 0xB0, "AvatarSkillRow.InitCoolDown offset mismatch");
static_assert(offsetof(AvatarSkillRow, CoolDown) == 0xB4, "AvatarSkillRow.CoolDown offset mismatch");
static_assert(offsetof(AvatarSkillRow, SkillCategory) == 0xB8, "AvatarSkillRow.SkillCategory offset mismatch");
static_assert(offsetof(AvatarSkillRow, SkillComboValueDelta) == 0xC0, "AvatarSkillRow.SkillComboValueDelta offset mismatch");
static_assert(offsetof(AvatarSkillRow, SkillNeed) == 0xC8, "AvatarSkillRow.SkillNeed offset mismatch");
static_assert(offsetof(AvatarSkillRow, SPBase) == 0xD8, "AvatarSkillRow.SPBase offset mismatch");
static_assert(offsetof(AvatarSkillRow, Level) == 0xE0, "AvatarSkillRow.Level offset mismatch");
static_assert(offsetof(AvatarSkillRow, LevelUpLevelCond) == 0xE4, "AvatarSkillRow.LevelUpLevelCond offset mismatch");
static_assert(offsetof(AvatarSkillRow, SPNeed) == 0xE8, "AvatarSkillRow.SPNeed offset mismatch");
static_assert(offsetof(AvatarSkillRow, BPAdd) == 0xF0, "AvatarSkillRow.BPAdd offset mismatch");
static_assert(offsetof(AvatarSkillRow, DelayRatio) == 0xF8, "AvatarSkillRow.DelayRatio offset mismatch");
static_assert(offsetof(AvatarSkillRow, SPMultipleRatio) == 0x100, "AvatarSkillRow.SPMultipleRatio offset mismatch");
static_assert(offsetof(AvatarSkillRow, BPNeed) == 0x108, "AvatarSkillRow.BPNeed offset mismatch");
static_assert(offsetof(AvatarSkillRow, SkillDesc) == 0x110, "AvatarSkillRow.SkillDesc offset mismatch");
static_assert(offsetof(AvatarSkillRow, SkillTag) == 0x120, "AvatarSkillRow.SkillTag offset mismatch");
static_assert(offsetof(AvatarSkillRow, SkillName) == 0x130, "AvatarSkillRow.SkillName offset mismatch");
static_assert(offsetof(AvatarSkillRow, HideInUI) == 0x140, "AvatarSkillRow.HideInUI offset mismatch");
static_assert(offsetof(AvatarSkillRow, MaxLevel) == 0x144, "AvatarSkillRow.MaxLevel offset mismatch");
static_assert(offsetof(AvatarSkillRow, SkillTypeDesc) == 0x148, "AvatarSkillRow.SkillTypeDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
