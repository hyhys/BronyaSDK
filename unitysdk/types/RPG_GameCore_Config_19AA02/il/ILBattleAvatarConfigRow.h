#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/il/ILBattleAvatarTag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/il/ILBattleCharacterLocation.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ILBATTLEAVATARCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F861FC0)
#define RPG_GAMECORE_ILBATTLEAVATARCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8614B0)

namespace RPG::GameCore {
namespace offsets {
struct ILBattleAvatarConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14302u;
    static constexpr ::std::size_t kSize = 0x110u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DefaultAvatarMiniIconPath = 0x10u;
    static constexpr ::std::size_t kField_PromotionIDList = 0x18u;
    static constexpr ::std::size_t kField_AvatarSideIconPath = 0x20u;
    static constexpr ::std::size_t kField_JsonPath = 0x28u;
    static constexpr ::std::size_t kField_DefaultAvatarRoundIconPath = 0x30u;
    static constexpr ::std::size_t kField_SkillList = 0x38u;
    static constexpr ::std::size_t kField_AIPath = 0x40u;
    static constexpr ::std::size_t kField_HP = 0x48u;
    static constexpr ::std::size_t kField_DefaultAvatarModelPath = 0x50u;
    static constexpr ::std::size_t kField_DefaultAvatarHeadIconPath = 0x58u;
    static constexpr ::std::size_t kField_AvatarShopIconPath = 0x60u;
    static constexpr ::std::size_t kField_TagList = 0x68u;
    static constexpr ::std::size_t kField_Defence = 0x70u;
    static constexpr ::std::size_t kField_Attack = 0x78u;
    static constexpr ::std::size_t kField_UltraSkillCutInPrefabPath = 0x80u;
    static constexpr ::std::size_t kField_Rarity = 0x88u;
    static constexpr ::std::size_t kField_FormalAvatar = 0x8Cu;
    static constexpr ::std::size_t kField_AvatarName = 0x90u;
    static constexpr ::std::size_t kField_AvatarDesc1 = 0xA0u;
    static constexpr ::std::size_t kField_FullName = 0xB0u;
    static constexpr ::std::size_t kField_CriticalDamageBase = 0xC0u;
    static constexpr ::std::size_t kField_ElementMastery = 0xC8u;
    static constexpr ::std::size_t kField_ID = 0xD0u;
    static constexpr ::std::size_t kField_MainTag = 0xD4u;
    static constexpr ::std::size_t kField_AvatarDesc3 = 0xD8u;
    static constexpr ::std::size_t kField_CriticalChanceBase = 0xE8u;
    static constexpr ::std::size_t kField_AvatarType = 0xF0u;
    static constexpr ::std::size_t kField_MoveSpeed = 0xF8u;
    static constexpr ::std::size_t kField_AvatarDesc2 = 0x100u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F861FC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8614B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILBattleAvatarConfigRow_TypeDefinitionIndex = 14302u;
#pragma pack(push, 1)
class ILBattleAvatarConfigRow : public ::Il2CppObject {
public:
    ::System::String* DefaultAvatarMiniIconPath; // 0x10
    ::Il2CppArray<::System::UInt32>* PromotionIDList; // 0x18
    ::System::String* AvatarSideIconPath; // 0x20
    ::System::String* JsonPath; // 0x28
    ::System::String* DefaultAvatarRoundIconPath; // 0x30
    ::Il2CppArray<::System::UInt32>* SkillList; // 0x38
    ::System::String* AIPath; // 0x40
    ::GLNNKBLJPLJ* HP; // 0x48
    ::System::String* DefaultAvatarModelPath; // 0x50
    ::System::String* DefaultAvatarHeadIconPath; // 0x58
    ::System::String* AvatarShopIconPath; // 0x60
    ::Il2CppArray<::RPG::GameCore::ILBattleAvatarTag>* TagList; // 0x68
    ::GLNNKBLJPLJ* Defence; // 0x70
    ::GLNNKBLJPLJ* Attack; // 0x78
    ::System::String* UltraSkillCutInPrefabPath; // 0x80
    ::System::UInt32 Rarity; // 0x88
    ::System::Boolean FormalAvatar; // 0x8C
    ::std::uint8_t _pad_0x8D[0x3];
    ::RPG::Client::TextID AvatarName; // 0x90
    ::RPG::Client::TextID AvatarDesc1; // 0xA0
    ::RPG::Client::TextID FullName; // 0xB0
    ::RPG::GameCore::FixPoint CriticalDamageBase; // 0xC0
    ::RPG::GameCore::FixPoint ElementMastery; // 0xC8
    ::System::UInt32 ID; // 0xD0
    ::RPG::GameCore::ILBattleAvatarTag MainTag; // 0xD4
    ::RPG::Client::TextID AvatarDesc3; // 0xD8
    ::RPG::GameCore::FixPoint CriticalChanceBase; // 0xE8
    ::RPG::GameCore::ILBattleCharacterLocation AvatarType; // 0xF0
    ::std::uint8_t _pad_0xF4[0x4];
    ::RPG::GameCore::FixPoint MoveSpeed; // 0xF8
    ::RPG::Client::TextID AvatarDesc2; // 0x100
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F861FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ILBATTLEAVATARCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ILBATTLEAVATARCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ILBattleAvatarConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8614B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ILBattleAvatarConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ILBATTLEAVATARCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ILBattleAvatarConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ILBATTLEAVATARCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILBattleAvatarConfigRow) == 0x110, "ILBattleAvatarConfigRow size mismatch");
static_assert(offsetof(ILBattleAvatarConfigRow, DefaultAvatarMiniIconPath) == 0x10, "ILBattleAvatarConfigRow.DefaultAvatarMiniIconPath offset mismatch");
static_assert(offsetof(ILBattleAvatarConfigRow, PromotionIDList) == 0x18, "ILBattleAvatarConfigRow.PromotionIDList offset mismatch");
static_assert(offsetof(ILBattleAvatarConfigRow, AvatarSideIconPath) == 0x20, "ILBattleAvatarConfigRow.AvatarSideIconPath offset mismatch");
static_assert(offsetof(ILBattleAvatarConfigRow, JsonPath) == 0x28, "ILBattleAvatarConfigRow.JsonPath offset mismatch");
static_assert(offsetof(ILBattleAvatarConfigRow, DefaultAvatarRoundIconPath) == 0x30, "ILBattleAvatarConfigRow.DefaultAvatarRoundIconPath offset mismatch");
static_assert(offsetof(ILBattleAvatarConfigRow, SkillList) == 0x38, "ILBattleAvatarConfigRow.SkillList offset mismatch");
static_assert(offsetof(ILBattleAvatarConfigRow, AIPath) == 0x40, "ILBattleAvatarConfigRow.AIPath offset mismatch");
static_assert(offsetof(ILBattleAvatarConfigRow, HP) == 0x48, "ILBattleAvatarConfigRow.HP offset mismatch");
static_assert(offsetof(ILBattleAvatarConfigRow, DefaultAvatarModelPath) == 0x50, "ILBattleAvatarConfigRow.DefaultAvatarModelPath offset mismatch");
static_assert(offsetof(ILBattleAvatarConfigRow, DefaultAvatarHeadIconPath) == 0x58, "ILBattleAvatarConfigRow.DefaultAvatarHeadIconPath offset mismatch");
static_assert(offsetof(ILBattleAvatarConfigRow, AvatarShopIconPath) == 0x60, "ILBattleAvatarConfigRow.AvatarShopIconPath offset mismatch");
static_assert(offsetof(ILBattleAvatarConfigRow, TagList) == 0x68, "ILBattleAvatarConfigRow.TagList offset mismatch");
static_assert(offsetof(ILBattleAvatarConfigRow, Defence) == 0x70, "ILBattleAvatarConfigRow.Defence offset mismatch");
static_assert(offsetof(ILBattleAvatarConfigRow, Attack) == 0x78, "ILBattleAvatarConfigRow.Attack offset mismatch");
static_assert(offsetof(ILBattleAvatarConfigRow, UltraSkillCutInPrefabPath) == 0x80, "ILBattleAvatarConfigRow.UltraSkillCutInPrefabPath offset mismatch");
static_assert(offsetof(ILBattleAvatarConfigRow, Rarity) == 0x88, "ILBattleAvatarConfigRow.Rarity offset mismatch");
static_assert(offsetof(ILBattleAvatarConfigRow, FormalAvatar) == 0x8C, "ILBattleAvatarConfigRow.FormalAvatar offset mismatch");
static_assert(offsetof(ILBattleAvatarConfigRow, AvatarName) == 0x90, "ILBattleAvatarConfigRow.AvatarName offset mismatch");
static_assert(offsetof(ILBattleAvatarConfigRow, AvatarDesc1) == 0xA0, "ILBattleAvatarConfigRow.AvatarDesc1 offset mismatch");
static_assert(offsetof(ILBattleAvatarConfigRow, FullName) == 0xB0, "ILBattleAvatarConfigRow.FullName offset mismatch");
static_assert(offsetof(ILBattleAvatarConfigRow, CriticalDamageBase) == 0xC0, "ILBattleAvatarConfigRow.CriticalDamageBase offset mismatch");
static_assert(offsetof(ILBattleAvatarConfigRow, ElementMastery) == 0xC8, "ILBattleAvatarConfigRow.ElementMastery offset mismatch");
static_assert(offsetof(ILBattleAvatarConfigRow, ID) == 0xD0, "ILBattleAvatarConfigRow.ID offset mismatch");
static_assert(offsetof(ILBattleAvatarConfigRow, MainTag) == 0xD4, "ILBattleAvatarConfigRow.MainTag offset mismatch");
static_assert(offsetof(ILBattleAvatarConfigRow, AvatarDesc3) == 0xD8, "ILBattleAvatarConfigRow.AvatarDesc3 offset mismatch");
static_assert(offsetof(ILBattleAvatarConfigRow, CriticalChanceBase) == 0xE8, "ILBattleAvatarConfigRow.CriticalChanceBase offset mismatch");
static_assert(offsetof(ILBattleAvatarConfigRow, AvatarType) == 0xF0, "ILBattleAvatarConfigRow.AvatarType offset mismatch");
static_assert(offsetof(ILBattleAvatarConfigRow, MoveSpeed) == 0xF8, "ILBattleAvatarConfigRow.MoveSpeed offset mismatch");
static_assert(offsetof(ILBattleAvatarConfigRow, AvatarDesc2) == 0x100, "ILBattleAvatarConfigRow.AvatarDesc2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
