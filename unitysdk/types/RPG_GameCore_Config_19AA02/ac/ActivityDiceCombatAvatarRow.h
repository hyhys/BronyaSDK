#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYDICECOMBATAVATARROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3FA8C0)
#define RPG_GAMECORE_ACTIVITYDICECOMBATAVATARROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F3FA160)

namespace RPG::GameCore {
namespace offsets {
struct ActivityDiceCombatAvatarRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11618u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DiceIDPerRare = 0x10u;
    static constexpr ::std::size_t kField_ImgPathHeadIcon = 0x18u;
    static constexpr ::std::size_t kField_HighLevelBGImgPathUI3D = 0x20u;
    static constexpr ::std::size_t kField_HighLevelBGImgPath = 0x28u;
    static constexpr ::std::size_t kField_FinalAttackVoice = 0x30u;
    static constexpr ::std::size_t kField_AttackAnimation = 0x38u;
    static constexpr ::std::size_t kField_ImgPath = 0x40u;
    static constexpr ::std::size_t kField_AttackEffectEnemyPath = 0x48u;
    static constexpr ::std::size_t kField_ShopIcon = 0x50u;
    static constexpr ::std::size_t kField_DiceCountPerRare = 0x58u;
    static constexpr ::std::size_t kField_ImgPathUI3D = 0x60u;
    static constexpr ::std::size_t kField_RecommendDiceIDList = 0x68u;
    static constexpr ::std::size_t kField_AttackJson = 0x70u;
    static constexpr ::std::size_t kField_AttackEffectPath = 0x78u;
    static constexpr ::std::size_t kField_SkillID = 0x80u;
    static constexpr ::std::size_t kField_DefendDiceNumber = 0x84u;
    static constexpr ::std::size_t kField_DiceAvatarID = 0x88u;
    static constexpr ::std::size_t kField_Rare = 0x8Cu;
    static constexpr ::std::size_t kField_Name = 0x90u;
    static constexpr ::std::size_t kField_HP = 0xA0u;
    static constexpr ::std::size_t kField_AttackDiceNumber = 0xA4u;
    static constexpr ::std::size_t kField_ColorfulDiceAvailableCount = 0xA8u;
    static constexpr ::std::size_t kField_IsCollection = 0xACu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3FA8C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F3FA160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityDiceCombatAvatarRow_TypeDefinitionIndex = 11618u;
#pragma pack(push, 1)
class ActivityDiceCombatAvatarRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* DiceIDPerRare; // 0x10
    ::System::String* ImgPathHeadIcon; // 0x18
    ::System::String* HighLevelBGImgPathUI3D; // 0x20
    ::System::String* HighLevelBGImgPath; // 0x28
    ::System::String* FinalAttackVoice; // 0x30
    ::System::String* AttackAnimation; // 0x38
    ::System::String* ImgPath; // 0x40
    ::System::String* AttackEffectEnemyPath; // 0x48
    ::System::String* ShopIcon; // 0x50
    ::Il2CppArray<::System::UInt32>* DiceCountPerRare; // 0x58
    ::System::String* ImgPathUI3D; // 0x60
    ::Il2CppArray<::System::UInt32>* RecommendDiceIDList; // 0x68
    ::System::String* AttackJson; // 0x70
    ::System::String* AttackEffectPath; // 0x78
    ::System::UInt32 SkillID; // 0x80
    ::System::UInt32 DefendDiceNumber; // 0x84
    ::System::UInt32 DiceAvatarID; // 0x88
    ::System::UInt32 Rare; // 0x8C
    ::RPG::Client::TextID Name; // 0x90
    ::System::UInt32 HP; // 0xA0
    ::System::UInt32 AttackDiceNumber; // 0xA4
    ::System::UInt32 ColorfulDiceAvailableCount; // 0xA8
    ::System::Boolean IsCollection; // 0xAC
    ::std::uint8_t _tail_pad_0xAD[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3FA8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYDICECOMBATAVATARROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYDICECOMBATAVATARROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityDiceCombatAvatarRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F3FA160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityDiceCombatAvatarRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYDICECOMBATAVATARROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityDiceCombatAvatarRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYDICECOMBATAVATARROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityDiceCombatAvatarRow) == 0xB0, "ActivityDiceCombatAvatarRow size mismatch");
static_assert(offsetof(ActivityDiceCombatAvatarRow, DiceIDPerRare) == 0x10, "ActivityDiceCombatAvatarRow.DiceIDPerRare offset mismatch");
static_assert(offsetof(ActivityDiceCombatAvatarRow, ImgPathHeadIcon) == 0x18, "ActivityDiceCombatAvatarRow.ImgPathHeadIcon offset mismatch");
static_assert(offsetof(ActivityDiceCombatAvatarRow, HighLevelBGImgPathUI3D) == 0x20, "ActivityDiceCombatAvatarRow.HighLevelBGImgPathUI3D offset mismatch");
static_assert(offsetof(ActivityDiceCombatAvatarRow, HighLevelBGImgPath) == 0x28, "ActivityDiceCombatAvatarRow.HighLevelBGImgPath offset mismatch");
static_assert(offsetof(ActivityDiceCombatAvatarRow, FinalAttackVoice) == 0x30, "ActivityDiceCombatAvatarRow.FinalAttackVoice offset mismatch");
static_assert(offsetof(ActivityDiceCombatAvatarRow, AttackAnimation) == 0x38, "ActivityDiceCombatAvatarRow.AttackAnimation offset mismatch");
static_assert(offsetof(ActivityDiceCombatAvatarRow, ImgPath) == 0x40, "ActivityDiceCombatAvatarRow.ImgPath offset mismatch");
static_assert(offsetof(ActivityDiceCombatAvatarRow, AttackEffectEnemyPath) == 0x48, "ActivityDiceCombatAvatarRow.AttackEffectEnemyPath offset mismatch");
static_assert(offsetof(ActivityDiceCombatAvatarRow, ShopIcon) == 0x50, "ActivityDiceCombatAvatarRow.ShopIcon offset mismatch");
static_assert(offsetof(ActivityDiceCombatAvatarRow, DiceCountPerRare) == 0x58, "ActivityDiceCombatAvatarRow.DiceCountPerRare offset mismatch");
static_assert(offsetof(ActivityDiceCombatAvatarRow, ImgPathUI3D) == 0x60, "ActivityDiceCombatAvatarRow.ImgPathUI3D offset mismatch");
static_assert(offsetof(ActivityDiceCombatAvatarRow, RecommendDiceIDList) == 0x68, "ActivityDiceCombatAvatarRow.RecommendDiceIDList offset mismatch");
static_assert(offsetof(ActivityDiceCombatAvatarRow, AttackJson) == 0x70, "ActivityDiceCombatAvatarRow.AttackJson offset mismatch");
static_assert(offsetof(ActivityDiceCombatAvatarRow, AttackEffectPath) == 0x78, "ActivityDiceCombatAvatarRow.AttackEffectPath offset mismatch");
static_assert(offsetof(ActivityDiceCombatAvatarRow, SkillID) == 0x80, "ActivityDiceCombatAvatarRow.SkillID offset mismatch");
static_assert(offsetof(ActivityDiceCombatAvatarRow, DefendDiceNumber) == 0x84, "ActivityDiceCombatAvatarRow.DefendDiceNumber offset mismatch");
static_assert(offsetof(ActivityDiceCombatAvatarRow, DiceAvatarID) == 0x88, "ActivityDiceCombatAvatarRow.DiceAvatarID offset mismatch");
static_assert(offsetof(ActivityDiceCombatAvatarRow, Rare) == 0x8C, "ActivityDiceCombatAvatarRow.Rare offset mismatch");
static_assert(offsetof(ActivityDiceCombatAvatarRow, Name) == 0x90, "ActivityDiceCombatAvatarRow.Name offset mismatch");
static_assert(offsetof(ActivityDiceCombatAvatarRow, HP) == 0xA0, "ActivityDiceCombatAvatarRow.HP offset mismatch");
static_assert(offsetof(ActivityDiceCombatAvatarRow, AttackDiceNumber) == 0xA4, "ActivityDiceCombatAvatarRow.AttackDiceNumber offset mismatch");
static_assert(offsetof(ActivityDiceCombatAvatarRow, ColorfulDiceAvailableCount) == 0xA8, "ActivityDiceCombatAvatarRow.ColorfulDiceAvailableCount offset mismatch");
static_assert(offsetof(ActivityDiceCombatAvatarRow, IsCollection) == 0xAC, "ActivityDiceCombatAvatarRow.IsCollection offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
