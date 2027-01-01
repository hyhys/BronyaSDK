#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingBattleInitPosition.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHENLINGSOLDIERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F653640)
#define RPG_GAMECORE_CHENLINGSOLDIERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6530C0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingSoldierRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11401u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SmallIconOutlinePath = 0x10u;
    static constexpr ::std::size_t kField_PromotionConditionList = 0x18u;
    static constexpr ::std::size_t kField_SmallIconPath = 0x20u;
    static constexpr ::std::size_t kField_SkillIDList = 0x28u;
    static constexpr ::std::size_t kField_AtkSkillIDList = 0x30u;
    static constexpr ::std::size_t kField_ModelPath = 0x38u;
    static constexpr ::std::size_t kField_Position = 0x40u;
    static constexpr ::std::size_t kField_Name = 0x48u;
    static constexpr ::std::size_t kField_SkillDesc = 0x58u;
    static constexpr ::std::size_t kField_PromotionEffectID = 0x68u;
    static constexpr ::std::size_t kField_IsOnlyForEnemy = 0x6Cu;
    static constexpr ::std::size_t kField_PromotionSkillDesc = 0x70u;
    static constexpr ::std::size_t kField_InitialMaxLevel = 0x80u;
    static constexpr ::std::size_t kField_ID = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F653640u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6530C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingSoldierRow_TypeDefinitionIndex = 11401u;
#pragma pack(push, 1)
class ChenLingSoldierRow : public ::Il2CppObject {
public:
    ::System::String* SmallIconOutlinePath; // 0x10
    ::Il2CppArray<::System::UInt32>* PromotionConditionList; // 0x18
    ::System::String* SmallIconPath; // 0x20
    ::Il2CppArray<::System::UInt32>* SkillIDList; // 0x28
    ::Il2CppArray<::System::UInt32>* AtkSkillIDList; // 0x30
    ::System::String* ModelPath; // 0x38
    ::RPG::GameCore::ChenLingBattleInitPosition Position; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::Client::TextID Name; // 0x48
    ::RPG::Client::TextID SkillDesc; // 0x58
    ::System::UInt32 PromotionEffectID; // 0x68
    ::System::Boolean IsOnlyForEnemy; // 0x6C
    ::std::uint8_t _pad_0x6D[0x3];
    ::RPG::Client::TextID PromotionSkillDesc; // 0x70
    ::System::UInt32 InitialMaxLevel; // 0x80
    ::System::UInt32 ID; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F653640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGSOLDIERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGSOLDIERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingSoldierRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6530C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingSoldierRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGSOLDIERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingSoldierRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGSOLDIERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingSoldierRow) == 0x88, "ChenLingSoldierRow size mismatch");
static_assert(offsetof(ChenLingSoldierRow, SmallIconOutlinePath) == 0x10, "ChenLingSoldierRow.SmallIconOutlinePath offset mismatch");
static_assert(offsetof(ChenLingSoldierRow, PromotionConditionList) == 0x18, "ChenLingSoldierRow.PromotionConditionList offset mismatch");
static_assert(offsetof(ChenLingSoldierRow, SmallIconPath) == 0x20, "ChenLingSoldierRow.SmallIconPath offset mismatch");
static_assert(offsetof(ChenLingSoldierRow, SkillIDList) == 0x28, "ChenLingSoldierRow.SkillIDList offset mismatch");
static_assert(offsetof(ChenLingSoldierRow, AtkSkillIDList) == 0x30, "ChenLingSoldierRow.AtkSkillIDList offset mismatch");
static_assert(offsetof(ChenLingSoldierRow, ModelPath) == 0x38, "ChenLingSoldierRow.ModelPath offset mismatch");
static_assert(offsetof(ChenLingSoldierRow, Position) == 0x40, "ChenLingSoldierRow.Position offset mismatch");
static_assert(offsetof(ChenLingSoldierRow, Name) == 0x48, "ChenLingSoldierRow.Name offset mismatch");
static_assert(offsetof(ChenLingSoldierRow, SkillDesc) == 0x58, "ChenLingSoldierRow.SkillDesc offset mismatch");
static_assert(offsetof(ChenLingSoldierRow, PromotionEffectID) == 0x68, "ChenLingSoldierRow.PromotionEffectID offset mismatch");
static_assert(offsetof(ChenLingSoldierRow, IsOnlyForEnemy) == 0x6C, "ChenLingSoldierRow.IsOnlyForEnemy offset mismatch");
static_assert(offsetof(ChenLingSoldierRow, PromotionSkillDesc) == 0x70, "ChenLingSoldierRow.PromotionSkillDesc offset mismatch");
static_assert(offsetof(ChenLingSoldierRow, InitialMaxLevel) == 0x80, "ChenLingSoldierRow.InitialMaxLevel offset mismatch");
static_assert(offsetof(ChenLingSoldierRow, ID) == 0x84, "ChenLingSoldierRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
