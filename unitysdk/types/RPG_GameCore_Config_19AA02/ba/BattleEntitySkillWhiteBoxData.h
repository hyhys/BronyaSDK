#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillEffect.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_BATTLEENTITYSKILLWHITEBOXDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F515C90)
#define RPG_GAMECORE_BATTLEENTITYSKILLWHITEBOXDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F515000)

namespace RPG::GameCore {
namespace offsets {
struct BattleEntitySkillWhiteBoxData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23821u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillID = 0x10u;
    static constexpr ::std::size_t kField_SkillTriggerKey = 0x18u;
    static constexpr ::std::size_t kField_SkillName = 0x20u;
    static constexpr ::std::size_t kField_SkillTag = 0x30u;
    static constexpr ::std::size_t kField_SkillTypeDesc = 0x40u;
    static constexpr ::std::size_t kField_SkillIcon = 0x50u;
    static constexpr ::std::size_t kField_UltraSkillIcon = 0x58u;
    static constexpr ::std::size_t kField_SkillDesc = 0x60u;
    static constexpr ::std::size_t kField_SimpleSkillDesc = 0x70u;
    static constexpr ::std::size_t kField_SkillNeed = 0x80u;
    static constexpr ::std::size_t kField_ExtraEffectIDList = 0x90u;
    static constexpr ::std::size_t kField_SimpleExtraEffectIDList = 0x98u;
    static constexpr ::std::size_t kField_InitCoolDown = 0xA0u;
    static constexpr ::std::size_t kField_CoolDown = 0xA4u;
    static constexpr ::std::size_t kField_SPAdd = 0xA8u;
    static constexpr ::std::size_t kField_SPBase = 0xB0u;
    static constexpr ::std::size_t kField_SPNeed = 0xB8u;
    static constexpr ::std::size_t kField_SPMultipleRatio = 0xC0u;
    static constexpr ::std::size_t kField_BPNeed = 0xC8u;
    static constexpr ::std::size_t kField_BPAdd = 0xD0u;
    static constexpr ::std::size_t kField_DelayRatio = 0xD8u;
    static constexpr ::std::size_t kField_StanceDamageType = 0xE0u;
    static constexpr ::std::size_t kField_AttackType = 0xE4u;
    static constexpr ::std::size_t kField_SkillEffect = 0xE8u;
    static constexpr ::std::size_t kField_SkillComboValueDelta = 0xF0u;
    static constexpr ::std::size_t kField_Level = 0xF8u;
    static constexpr ::std::size_t kField_LevelDatas = 0x100u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F515C90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F515000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleEntitySkillWhiteBoxData_TypeDefinitionIndex = 23821u;
#pragma pack(push, 1)
class BattleEntitySkillWhiteBoxData : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 SkillID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* SkillTriggerKey; // 0x18
    ::RPG::Client::TextID SkillName; // 0x20
    ::RPG::Client::TextID SkillTag; // 0x30
    ::RPG::Client::TextID SkillTypeDesc; // 0x40
    ::System::String* SkillIcon; // 0x50
    ::System::String* UltraSkillIcon; // 0x58
    ::RPG::Client::TextID SkillDesc; // 0x60
    ::RPG::Client::TextID SimpleSkillDesc; // 0x70
    ::RPG::Client::TextID SkillNeed; // 0x80
    ::Il2CppArray<::System::UInt32>* ExtraEffectIDList; // 0x90
    ::Il2CppArray<::System::UInt32>* SimpleExtraEffectIDList; // 0x98
    ::System::Int32 InitCoolDown; // 0xA0
    ::System::Int32 CoolDown; // 0xA4
    ::RPG::GameCore::FixPoint SPAdd; // 0xA8
    ::RPG::GameCore::FixPoint SPBase; // 0xB0
    ::RPG::GameCore::FixPoint SPNeed; // 0xB8
    ::RPG::GameCore::FixPoint SPMultipleRatio; // 0xC0
    ::RPG::GameCore::FixPoint BPNeed; // 0xC8
    ::RPG::GameCore::FixPoint BPAdd; // 0xD0
    ::RPG::GameCore::FixPoint DelayRatio; // 0xD8
    ::RPG::GameCore::AttackDamageType StanceDamageType; // 0xE0
    ::RPG::GameCore::AttackType AttackType; // 0xE4
    ::RPG::GameCore::SkillEffect SkillEffect; // 0xE8
    ::std::uint8_t _pad_0xEC[0x4];
    ::RPG::GameCore::FixPoint SkillComboValueDelta; // 0xF0
    ::System::UInt32 Level; // 0xF8
    ::std::uint8_t _pad_0xFC[0x4];
    ::Il2CppArray<::RPG::GameCore::BattleEntitySkillLevelWhiteBoxData*>* LevelDatas; // 0x100
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F515C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEENTITYSKILLWHITEBOXDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEENTITYSKILLWHITEBOXDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleEntitySkillWhiteBoxData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F515000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleEntitySkillWhiteBoxData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEENTITYSKILLWHITEBOXDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleEntitySkillWhiteBoxData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEENTITYSKILLWHITEBOXDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleEntitySkillWhiteBoxData) == 0x108, "BattleEntitySkillWhiteBoxData size mismatch");
static_assert(offsetof(BattleEntitySkillWhiteBoxData, SkillID) == 0x10, "BattleEntitySkillWhiteBoxData.SkillID offset mismatch");
static_assert(offsetof(BattleEntitySkillWhiteBoxData, SkillTriggerKey) == 0x18, "BattleEntitySkillWhiteBoxData.SkillTriggerKey offset mismatch");
static_assert(offsetof(BattleEntitySkillWhiteBoxData, SkillName) == 0x20, "BattleEntitySkillWhiteBoxData.SkillName offset mismatch");
static_assert(offsetof(BattleEntitySkillWhiteBoxData, SkillTag) == 0x30, "BattleEntitySkillWhiteBoxData.SkillTag offset mismatch");
static_assert(offsetof(BattleEntitySkillWhiteBoxData, SkillTypeDesc) == 0x40, "BattleEntitySkillWhiteBoxData.SkillTypeDesc offset mismatch");
static_assert(offsetof(BattleEntitySkillWhiteBoxData, SkillIcon) == 0x50, "BattleEntitySkillWhiteBoxData.SkillIcon offset mismatch");
static_assert(offsetof(BattleEntitySkillWhiteBoxData, UltraSkillIcon) == 0x58, "BattleEntitySkillWhiteBoxData.UltraSkillIcon offset mismatch");
static_assert(offsetof(BattleEntitySkillWhiteBoxData, SkillDesc) == 0x60, "BattleEntitySkillWhiteBoxData.SkillDesc offset mismatch");
static_assert(offsetof(BattleEntitySkillWhiteBoxData, SimpleSkillDesc) == 0x70, "BattleEntitySkillWhiteBoxData.SimpleSkillDesc offset mismatch");
static_assert(offsetof(BattleEntitySkillWhiteBoxData, SkillNeed) == 0x80, "BattleEntitySkillWhiteBoxData.SkillNeed offset mismatch");
static_assert(offsetof(BattleEntitySkillWhiteBoxData, ExtraEffectIDList) == 0x90, "BattleEntitySkillWhiteBoxData.ExtraEffectIDList offset mismatch");
static_assert(offsetof(BattleEntitySkillWhiteBoxData, SimpleExtraEffectIDList) == 0x98, "BattleEntitySkillWhiteBoxData.SimpleExtraEffectIDList offset mismatch");
static_assert(offsetof(BattleEntitySkillWhiteBoxData, InitCoolDown) == 0xA0, "BattleEntitySkillWhiteBoxData.InitCoolDown offset mismatch");
static_assert(offsetof(BattleEntitySkillWhiteBoxData, CoolDown) == 0xA4, "BattleEntitySkillWhiteBoxData.CoolDown offset mismatch");
static_assert(offsetof(BattleEntitySkillWhiteBoxData, SPAdd) == 0xA8, "BattleEntitySkillWhiteBoxData.SPAdd offset mismatch");
static_assert(offsetof(BattleEntitySkillWhiteBoxData, SPBase) == 0xB0, "BattleEntitySkillWhiteBoxData.SPBase offset mismatch");
static_assert(offsetof(BattleEntitySkillWhiteBoxData, SPNeed) == 0xB8, "BattleEntitySkillWhiteBoxData.SPNeed offset mismatch");
static_assert(offsetof(BattleEntitySkillWhiteBoxData, SPMultipleRatio) == 0xC0, "BattleEntitySkillWhiteBoxData.SPMultipleRatio offset mismatch");
static_assert(offsetof(BattleEntitySkillWhiteBoxData, BPNeed) == 0xC8, "BattleEntitySkillWhiteBoxData.BPNeed offset mismatch");
static_assert(offsetof(BattleEntitySkillWhiteBoxData, BPAdd) == 0xD0, "BattleEntitySkillWhiteBoxData.BPAdd offset mismatch");
static_assert(offsetof(BattleEntitySkillWhiteBoxData, DelayRatio) == 0xD8, "BattleEntitySkillWhiteBoxData.DelayRatio offset mismatch");
static_assert(offsetof(BattleEntitySkillWhiteBoxData, StanceDamageType) == 0xE0, "BattleEntitySkillWhiteBoxData.StanceDamageType offset mismatch");
static_assert(offsetof(BattleEntitySkillWhiteBoxData, AttackType) == 0xE4, "BattleEntitySkillWhiteBoxData.AttackType offset mismatch");
static_assert(offsetof(BattleEntitySkillWhiteBoxData, SkillEffect) == 0xE8, "BattleEntitySkillWhiteBoxData.SkillEffect offset mismatch");
static_assert(offsetof(BattleEntitySkillWhiteBoxData, SkillComboValueDelta) == 0xF0, "BattleEntitySkillWhiteBoxData.SkillComboValueDelta offset mismatch");
static_assert(offsetof(BattleEntitySkillWhiteBoxData, Level) == 0xF8, "BattleEntitySkillWhiteBoxData.Level offset mismatch");
static_assert(offsetof(BattleEntitySkillWhiteBoxData, LevelDatas) == 0x100, "BattleEntitySkillWhiteBoxData.LevelDatas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
