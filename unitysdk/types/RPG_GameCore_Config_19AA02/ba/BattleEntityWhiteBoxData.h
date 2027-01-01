#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarBaseType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_BATTLEENTITYWHITEBOXDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5161A0)
#define RPG_GAMECORE_BATTLEENTITYWHITEBOXDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F515CB0)

namespace RPG::GameCore {
namespace offsets {
struct BattleEntityWhiteBoxData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23823u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarID = 0x10u;
    static constexpr ::std::size_t kField_CharacterName = 0x18u;
    static constexpr ::std::size_t kField_JsonPath = 0x28u;
    static constexpr ::std::size_t kField_ModelPath = 0x30u;
    static constexpr ::std::size_t kField_HeadIconPath = 0x38u;
    static constexpr ::std::size_t kField_ActionIconPath = 0x40u;
    static constexpr ::std::size_t kField_AIPath = 0x48u;
    static constexpr ::std::size_t kField_DamageType = 0x50u;
    static constexpr ::std::size_t kField_SPNeed = 0x58u;
    static constexpr ::std::size_t kField_AvatarBaseType = 0x60u;
    static constexpr ::std::size_t kField_AvatarVOTag = 0x68u;
    static constexpr ::std::size_t kField_PromotionList = 0x70u;
    static constexpr ::std::size_t kField_SkillList = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5161A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F515CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleEntityWhiteBoxData_TypeDefinitionIndex = 23823u;
#pragma pack(push, 1)
class BattleEntityWhiteBoxData : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 AvatarID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID CharacterName; // 0x18
    ::System::String* JsonPath; // 0x28
    ::System::String* ModelPath; // 0x30
    ::System::String* HeadIconPath; // 0x38
    ::System::String* ActionIconPath; // 0x40
    ::System::String* AIPath; // 0x48
    ::RPG::GameCore::AttackDamageType DamageType; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::GameCore::FixPoint SPNeed; // 0x58
    ::RPG::GameCore::AvatarBaseType AvatarBaseType; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::System::String* AvatarVOTag; // 0x68
    ::Il2CppArray<::RPG::GameCore::BattleEntityPromotionWhiteBoxData*>* PromotionList; // 0x70
    ::Il2CppArray<::RPG::GameCore::BattleEntitySkillWhiteBoxData*>* SkillList; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5161A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEENTITYWHITEBOXDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEENTITYWHITEBOXDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleEntityWhiteBoxData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F515CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleEntityWhiteBoxData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEENTITYWHITEBOXDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleEntityWhiteBoxData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEENTITYWHITEBOXDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleEntityWhiteBoxData) == 0x80, "BattleEntityWhiteBoxData size mismatch");
static_assert(offsetof(BattleEntityWhiteBoxData, AvatarID) == 0x10, "BattleEntityWhiteBoxData.AvatarID offset mismatch");
static_assert(offsetof(BattleEntityWhiteBoxData, CharacterName) == 0x18, "BattleEntityWhiteBoxData.CharacterName offset mismatch");
static_assert(offsetof(BattleEntityWhiteBoxData, JsonPath) == 0x28, "BattleEntityWhiteBoxData.JsonPath offset mismatch");
static_assert(offsetof(BattleEntityWhiteBoxData, ModelPath) == 0x30, "BattleEntityWhiteBoxData.ModelPath offset mismatch");
static_assert(offsetof(BattleEntityWhiteBoxData, HeadIconPath) == 0x38, "BattleEntityWhiteBoxData.HeadIconPath offset mismatch");
static_assert(offsetof(BattleEntityWhiteBoxData, ActionIconPath) == 0x40, "BattleEntityWhiteBoxData.ActionIconPath offset mismatch");
static_assert(offsetof(BattleEntityWhiteBoxData, AIPath) == 0x48, "BattleEntityWhiteBoxData.AIPath offset mismatch");
static_assert(offsetof(BattleEntityWhiteBoxData, DamageType) == 0x50, "BattleEntityWhiteBoxData.DamageType offset mismatch");
static_assert(offsetof(BattleEntityWhiteBoxData, SPNeed) == 0x58, "BattleEntityWhiteBoxData.SPNeed offset mismatch");
static_assert(offsetof(BattleEntityWhiteBoxData, AvatarBaseType) == 0x60, "BattleEntityWhiteBoxData.AvatarBaseType offset mismatch");
static_assert(offsetof(BattleEntityWhiteBoxData, AvatarVOTag) == 0x68, "BattleEntityWhiteBoxData.AvatarVOTag offset mismatch");
static_assert(offsetof(BattleEntityWhiteBoxData, PromotionList) == 0x70, "BattleEntityWhiteBoxData.PromotionList offset mismatch");
static_assert(offsetof(BattleEntityWhiteBoxData, SkillList) == 0x78, "BattleEntityWhiteBoxData.SkillList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
