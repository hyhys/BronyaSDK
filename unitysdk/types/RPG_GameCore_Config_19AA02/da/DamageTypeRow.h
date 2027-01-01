#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_DAMAGETYPEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6C5940)
#define RPG_GAMECORE_DAMAGETYPEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6C4CB0)

namespace RPG::GameCore {
namespace offsets {
struct DamageTypeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13559u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShaderColor = 0x10u;
    static constexpr ::std::size_t kField_Light1Color = 0x18u;
    static constexpr ::std::size_t kField_UnfullColor = 0x20u;
    static constexpr ::std::size_t kField_SkillTreePanelPath = 0x28u;
    static constexpr ::std::size_t kField_MazeEnterBattleWeakIconPath = 0x30u;
    static constexpr ::std::size_t kField_SkillBtnEff = 0x38u;
    static constexpr ::std::size_t kField_SPInfoEffFront = 0x40u;
    static constexpr ::std::size_t kField_SPMazeInfoEffFront = 0x48u;
    static constexpr ::std::size_t kField_SPInfoEffFrontDouble = 0x50u;
    static constexpr ::std::size_t kField_SkillTreeLightColor = 0x58u;
    static constexpr ::std::size_t kField_Color = 0x60u;
    static constexpr ::std::size_t kField_IconNatureColorSimple = 0x68u;
    static constexpr ::std::size_t kField_LightColor = 0x70u;
    static constexpr ::std::size_t kField_DamageTypeIconPath = 0x78u;
    static constexpr ::std::size_t kField_NormalDamage = 0x80u;
    static constexpr ::std::size_t kField_IconNatureForWeakActive = 0x88u;
    static constexpr ::std::size_t kField_SkillTreeDecoColor = 0x90u;
    static constexpr ::std::size_t kField_CriticalDamage = 0x98u;
    static constexpr ::std::size_t kField_SkillTreeLeftPanelColor = 0xA0u;
    static constexpr ::std::size_t kField_IconNatureColor = 0xA8u;
    static constexpr ::std::size_t kField_IconNatureWhite = 0xB0u;
    static constexpr ::std::size_t kField_IconNatureForWeakUnactive = 0xB8u;
    static constexpr ::std::size_t kField_DamageTypeIntro = 0xC0u;
    static constexpr ::std::size_t kField_ID = 0xD0u;
    static constexpr ::std::size_t kField_DamageTypeName = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6C5940u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6C4CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DamageTypeRow_TypeDefinitionIndex = 13559u;
#pragma pack(push, 1)
class DamageTypeRow : public ::Il2CppObject {
public:
    ::System::String* ShaderColor; // 0x10
    ::System::String* Light1Color; // 0x18
    ::System::String* UnfullColor; // 0x20
    ::System::String* SkillTreePanelPath; // 0x28
    ::System::String* MazeEnterBattleWeakIconPath; // 0x30
    ::System::String* SkillBtnEff; // 0x38
    ::System::String* SPInfoEffFront; // 0x40
    ::System::String* SPMazeInfoEffFront; // 0x48
    ::System::String* SPInfoEffFrontDouble; // 0x50
    ::System::String* SkillTreeLightColor; // 0x58
    ::System::String* Color; // 0x60
    ::System::String* IconNatureColorSimple; // 0x68
    ::System::String* LightColor; // 0x70
    ::System::String* DamageTypeIconPath; // 0x78
    ::System::String* NormalDamage; // 0x80
    ::System::String* IconNatureForWeakActive; // 0x88
    ::System::String* SkillTreeDecoColor; // 0x90
    ::System::String* CriticalDamage; // 0x98
    ::System::String* SkillTreeLeftPanelColor; // 0xA0
    ::System::String* IconNatureColor; // 0xA8
    ::System::String* IconNatureWhite; // 0xB0
    ::System::String* IconNatureForWeakUnactive; // 0xB8
    ::RPG::Client::TextID DamageTypeIntro; // 0xC0
    ::RPG::GameCore::AttackDamageType ID; // 0xD0
    ::std::uint8_t _pad_0xD4[0x4];
    ::RPG::Client::TextID DamageTypeName; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6C5940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DAMAGETYPEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DAMAGETYPEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DamageTypeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6C4CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DamageTypeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DAMAGETYPEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DamageTypeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DAMAGETYPEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DamageTypeRow) == 0xE8, "DamageTypeRow size mismatch");
static_assert(offsetof(DamageTypeRow, ShaderColor) == 0x10, "DamageTypeRow.ShaderColor offset mismatch");
static_assert(offsetof(DamageTypeRow, Light1Color) == 0x18, "DamageTypeRow.Light1Color offset mismatch");
static_assert(offsetof(DamageTypeRow, UnfullColor) == 0x20, "DamageTypeRow.UnfullColor offset mismatch");
static_assert(offsetof(DamageTypeRow, SkillTreePanelPath) == 0x28, "DamageTypeRow.SkillTreePanelPath offset mismatch");
static_assert(offsetof(DamageTypeRow, MazeEnterBattleWeakIconPath) == 0x30, "DamageTypeRow.MazeEnterBattleWeakIconPath offset mismatch");
static_assert(offsetof(DamageTypeRow, SkillBtnEff) == 0x38, "DamageTypeRow.SkillBtnEff offset mismatch");
static_assert(offsetof(DamageTypeRow, SPInfoEffFront) == 0x40, "DamageTypeRow.SPInfoEffFront offset mismatch");
static_assert(offsetof(DamageTypeRow, SPMazeInfoEffFront) == 0x48, "DamageTypeRow.SPMazeInfoEffFront offset mismatch");
static_assert(offsetof(DamageTypeRow, SPInfoEffFrontDouble) == 0x50, "DamageTypeRow.SPInfoEffFrontDouble offset mismatch");
static_assert(offsetof(DamageTypeRow, SkillTreeLightColor) == 0x58, "DamageTypeRow.SkillTreeLightColor offset mismatch");
static_assert(offsetof(DamageTypeRow, Color) == 0x60, "DamageTypeRow.Color offset mismatch");
static_assert(offsetof(DamageTypeRow, IconNatureColorSimple) == 0x68, "DamageTypeRow.IconNatureColorSimple offset mismatch");
static_assert(offsetof(DamageTypeRow, LightColor) == 0x70, "DamageTypeRow.LightColor offset mismatch");
static_assert(offsetof(DamageTypeRow, DamageTypeIconPath) == 0x78, "DamageTypeRow.DamageTypeIconPath offset mismatch");
static_assert(offsetof(DamageTypeRow, NormalDamage) == 0x80, "DamageTypeRow.NormalDamage offset mismatch");
static_assert(offsetof(DamageTypeRow, IconNatureForWeakActive) == 0x88, "DamageTypeRow.IconNatureForWeakActive offset mismatch");
static_assert(offsetof(DamageTypeRow, SkillTreeDecoColor) == 0x90, "DamageTypeRow.SkillTreeDecoColor offset mismatch");
static_assert(offsetof(DamageTypeRow, CriticalDamage) == 0x98, "DamageTypeRow.CriticalDamage offset mismatch");
static_assert(offsetof(DamageTypeRow, SkillTreeLeftPanelColor) == 0xA0, "DamageTypeRow.SkillTreeLeftPanelColor offset mismatch");
static_assert(offsetof(DamageTypeRow, IconNatureColor) == 0xA8, "DamageTypeRow.IconNatureColor offset mismatch");
static_assert(offsetof(DamageTypeRow, IconNatureWhite) == 0xB0, "DamageTypeRow.IconNatureWhite offset mismatch");
static_assert(offsetof(DamageTypeRow, IconNatureForWeakUnactive) == 0xB8, "DamageTypeRow.IconNatureForWeakUnactive offset mismatch");
static_assert(offsetof(DamageTypeRow, DamageTypeIntro) == 0xC0, "DamageTypeRow.DamageTypeIntro offset mismatch");
static_assert(offsetof(DamageTypeRow, ID) == 0xD0, "DamageTypeRow.ID offset mismatch");
static_assert(offsetof(DamageTypeRow, DamageTypeName) == 0xD8, "DamageTypeRow.DamageTypeName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
