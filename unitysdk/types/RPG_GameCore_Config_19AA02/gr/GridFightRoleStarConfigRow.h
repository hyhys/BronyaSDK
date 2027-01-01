#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTROLESTARCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7E1700)
#define RPG_GAMECORE_GRIDFIGHTROLESTARCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7E0A10)

namespace RPG::GameCore {
namespace offsets {
struct GridFightRoleStarConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13966u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShowStanceList = 0x10u;
    static constexpr ::std::size_t kField_BESkillIDList = 0x18u;
    static constexpr ::std::size_t kField_BackAbilityName = 0x20u;
    static constexpr ::std::size_t kField_JsonOverrideConfig = 0x28u;
    static constexpr ::std::size_t kField_FrontShowSkillIDList = 0x30u;
    static constexpr ::std::size_t kField_AIPath = 0x38u;
    static constexpr ::std::size_t kField_BackParamList = 0x40u;
    static constexpr ::std::size_t kField_SkillOverrideDest = 0x48u;
    static constexpr ::std::size_t kField_GeneralPropertyModifyList = 0x50u;
    static constexpr ::std::size_t kField_SkillOverrideSrc = 0x58u;
    static constexpr ::std::size_t kField_BackShowSkillIDList = 0x60u;
    static constexpr ::std::size_t kField_BackInitialSP = 0x68u;
    static constexpr ::std::size_t kField_BackMaxSP = 0x70u;
    static constexpr ::std::size_t kField_FrontOneWordDesc = 0x78u;
    static constexpr ::std::size_t kField_ExtraShieldBase = 0x88u;
    static constexpr ::std::size_t kField_ID = 0x90u;
    static constexpr ::std::size_t kField_BackEnergyBar = 0x98u;
    static constexpr ::std::size_t kField_BEID = 0xA0u;
    static constexpr ::std::size_t kField_Star = 0xA4u;
    static constexpr ::std::size_t kField_StanceDamageDisplay = 0xA8u;
    static constexpr ::std::size_t kField_BackSpeedAddedRatio = 0xB0u;
    static constexpr ::std::size_t kField_BackPowerBase = 0xB8u;
    static constexpr ::std::size_t kField_FrontPowerBase = 0xC0u;
    static constexpr ::std::size_t kField_BackSpeedRewrite = 0xC8u;
    static constexpr ::std::size_t kField_BackOneWordDesc = 0xD0u;
    static constexpr ::std::size_t kField_LuckChance = 0xE0u;
    static constexpr ::std::size_t kField_ExtraHealBase = 0xE8u;
    static constexpr ::std::size_t kField_LuckDamage = 0xF0u;
    static constexpr ::std::size_t kField_BackInitialEnergyBar = 0xF8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7E1700u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7E0A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleStarConfigRow_TypeDefinitionIndex = 13966u;
#pragma pack(push, 1)
class GridFightRoleStarConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ShowStanceList; // 0x10
    ::Il2CppArray<::System::UInt32>* BESkillIDList; // 0x18
    ::System::String* BackAbilityName; // 0x20
    ::System::String* JsonOverrideConfig; // 0x28
    ::Il2CppArray<::System::UInt32>* FrontShowSkillIDList; // 0x30
    ::System::String* AIPath; // 0x38
    ::Il2CppArray<::RPG::GameCore::FixPoint>* BackParamList; // 0x40
    ::Il2CppArray<::System::UInt32>* SkillOverrideDest; // 0x48
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* GeneralPropertyModifyList; // 0x50
    ::Il2CppArray<::System::UInt32>* SkillOverrideSrc; // 0x58
    ::Il2CppArray<::System::UInt32>* BackShowSkillIDList; // 0x60
    ::RPG::GameCore::FixPoint BackInitialSP; // 0x68
    ::RPG::GameCore::FixPoint BackMaxSP; // 0x70
    ::RPG::Client::TextID FrontOneWordDesc; // 0x78
    ::RPG::GameCore::FixPoint ExtraShieldBase; // 0x88
    ::System::UInt32 ID; // 0x90
    ::std::uint8_t _pad_0x94[0x4];
    ::RPG::GameCore::FixPoint BackEnergyBar; // 0x98
    ::System::UInt32 BEID; // 0xA0
    ::System::UInt32 Star; // 0xA4
    ::RPG::GameCore::FixPoint StanceDamageDisplay; // 0xA8
    ::RPG::GameCore::FixPoint BackSpeedAddedRatio; // 0xB0
    ::RPG::GameCore::FixPoint BackPowerBase; // 0xB8
    ::RPG::GameCore::FixPoint FrontPowerBase; // 0xC0
    ::RPG::GameCore::FixPoint BackSpeedRewrite; // 0xC8
    ::RPG::Client::TextID BackOneWordDesc; // 0xD0
    ::RPG::GameCore::FixPoint LuckChance; // 0xE0
    ::RPG::GameCore::FixPoint ExtraHealBase; // 0xE8
    ::RPG::GameCore::FixPoint LuckDamage; // 0xF0
    ::RPG::GameCore::FixPoint BackInitialEnergyBar; // 0xF8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7E1700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLESTARCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLESTARCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRoleStarConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7E0A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightRoleStarConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLESTARCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRoleStarConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLESTARCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleStarConfigRow) == 0x100, "GridFightRoleStarConfigRow size mismatch");
static_assert(offsetof(GridFightRoleStarConfigRow, ShowStanceList) == 0x10, "GridFightRoleStarConfigRow.ShowStanceList offset mismatch");
static_assert(offsetof(GridFightRoleStarConfigRow, BESkillIDList) == 0x18, "GridFightRoleStarConfigRow.BESkillIDList offset mismatch");
static_assert(offsetof(GridFightRoleStarConfigRow, BackAbilityName) == 0x20, "GridFightRoleStarConfigRow.BackAbilityName offset mismatch");
static_assert(offsetof(GridFightRoleStarConfigRow, JsonOverrideConfig) == 0x28, "GridFightRoleStarConfigRow.JsonOverrideConfig offset mismatch");
static_assert(offsetof(GridFightRoleStarConfigRow, FrontShowSkillIDList) == 0x30, "GridFightRoleStarConfigRow.FrontShowSkillIDList offset mismatch");
static_assert(offsetof(GridFightRoleStarConfigRow, AIPath) == 0x38, "GridFightRoleStarConfigRow.AIPath offset mismatch");
static_assert(offsetof(GridFightRoleStarConfigRow, BackParamList) == 0x40, "GridFightRoleStarConfigRow.BackParamList offset mismatch");
static_assert(offsetof(GridFightRoleStarConfigRow, SkillOverrideDest) == 0x48, "GridFightRoleStarConfigRow.SkillOverrideDest offset mismatch");
static_assert(offsetof(GridFightRoleStarConfigRow, GeneralPropertyModifyList) == 0x50, "GridFightRoleStarConfigRow.GeneralPropertyModifyList offset mismatch");
static_assert(offsetof(GridFightRoleStarConfigRow, SkillOverrideSrc) == 0x58, "GridFightRoleStarConfigRow.SkillOverrideSrc offset mismatch");
static_assert(offsetof(GridFightRoleStarConfigRow, BackShowSkillIDList) == 0x60, "GridFightRoleStarConfigRow.BackShowSkillIDList offset mismatch");
static_assert(offsetof(GridFightRoleStarConfigRow, BackInitialSP) == 0x68, "GridFightRoleStarConfigRow.BackInitialSP offset mismatch");
static_assert(offsetof(GridFightRoleStarConfigRow, BackMaxSP) == 0x70, "GridFightRoleStarConfigRow.BackMaxSP offset mismatch");
static_assert(offsetof(GridFightRoleStarConfigRow, FrontOneWordDesc) == 0x78, "GridFightRoleStarConfigRow.FrontOneWordDesc offset mismatch");
static_assert(offsetof(GridFightRoleStarConfigRow, ExtraShieldBase) == 0x88, "GridFightRoleStarConfigRow.ExtraShieldBase offset mismatch");
static_assert(offsetof(GridFightRoleStarConfigRow, ID) == 0x90, "GridFightRoleStarConfigRow.ID offset mismatch");
static_assert(offsetof(GridFightRoleStarConfigRow, BackEnergyBar) == 0x98, "GridFightRoleStarConfigRow.BackEnergyBar offset mismatch");
static_assert(offsetof(GridFightRoleStarConfigRow, BEID) == 0xA0, "GridFightRoleStarConfigRow.BEID offset mismatch");
static_assert(offsetof(GridFightRoleStarConfigRow, Star) == 0xA4, "GridFightRoleStarConfigRow.Star offset mismatch");
static_assert(offsetof(GridFightRoleStarConfigRow, StanceDamageDisplay) == 0xA8, "GridFightRoleStarConfigRow.StanceDamageDisplay offset mismatch");
static_assert(offsetof(GridFightRoleStarConfigRow, BackSpeedAddedRatio) == 0xB0, "GridFightRoleStarConfigRow.BackSpeedAddedRatio offset mismatch");
static_assert(offsetof(GridFightRoleStarConfigRow, BackPowerBase) == 0xB8, "GridFightRoleStarConfigRow.BackPowerBase offset mismatch");
static_assert(offsetof(GridFightRoleStarConfigRow, FrontPowerBase) == 0xC0, "GridFightRoleStarConfigRow.FrontPowerBase offset mismatch");
static_assert(offsetof(GridFightRoleStarConfigRow, BackSpeedRewrite) == 0xC8, "GridFightRoleStarConfigRow.BackSpeedRewrite offset mismatch");
static_assert(offsetof(GridFightRoleStarConfigRow, BackOneWordDesc) == 0xD0, "GridFightRoleStarConfigRow.BackOneWordDesc offset mismatch");
static_assert(offsetof(GridFightRoleStarConfigRow, LuckChance) == 0xE0, "GridFightRoleStarConfigRow.LuckChance offset mismatch");
static_assert(offsetof(GridFightRoleStarConfigRow, ExtraHealBase) == 0xE8, "GridFightRoleStarConfigRow.ExtraHealBase offset mismatch");
static_assert(offsetof(GridFightRoleStarConfigRow, LuckDamage) == 0xF0, "GridFightRoleStarConfigRow.LuckDamage offset mismatch");
static_assert(offsetof(GridFightRoleStarConfigRow, BackInitialEnergyBar) == 0xF8, "GridFightRoleStarConfigRow.BackInitialEnergyBar offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
