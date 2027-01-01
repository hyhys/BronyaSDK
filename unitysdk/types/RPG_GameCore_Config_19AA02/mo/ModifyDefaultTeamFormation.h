#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"

#define RPG_GAMECORE_MODIFYDEFAULTTEAMFORMATION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F95B160)
#define RPG_GAMECORE_MODIFYDEFAULTTEAMFORMATION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F95B0A0)
#define RPG_GAMECORE_MODIFYDEFAULTTEAMFORMATION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F95B1F0)

namespace RPG::GameCore {
namespace offsets {
struct ModifyDefaultTeamFormation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23546u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Team = 0x18u;
    static constexpr ::std::size_t kField_FormationWidthMin = 0x20u;
    static constexpr ::std::size_t kField_FormationWidthMax = 0x28u;
    static constexpr ::std::size_t kField_TeamCenter = 0x30u;
    static constexpr ::std::size_t kField_AutoBalance = 0x38u;
    static constexpr ::std::size_t kField_ExtraConfig = 0x40u;
    static constexpr ::std::size_t kField_ExtraConfig2 = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F95B160u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F95B0A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F95B1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifyDefaultTeamFormation_TypeDefinitionIndex = 23546u;
#pragma pack(push, 1)
class ModifyDefaultTeamFormation : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TeamType Team; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::DynamicFloat* FormationWidthMin; // 0x20
    ::RPG::GameCore::DynamicFloat* FormationWidthMax; // 0x28
    ::RPG::GameCore::TargetEvaluator* TeamCenter; // 0x30
    ::System::Boolean AutoBalance; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::Il2CppArray<::RPG::GameCore::LocationExtraConfig*>* ExtraConfig; // 0x40
    ::Il2CppArray<::RPG::GameCore::LocationExtraConfig*>* ExtraConfig2; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F95B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYDEFAULTTEAMFORMATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYDEFAULTTEAMFORMATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyDefaultTeamFormation**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F95B0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyDefaultTeamFormation** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYDEFAULTTEAMFORMATION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyDefaultTeamFormation**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYDEFAULTTEAMFORMATION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyDefaultTeamFormation*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F95B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyDefaultTeamFormation* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYDEFAULTTEAMFORMATION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyDefaultTeamFormation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYDEFAULTTEAMFORMATION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifyDefaultTeamFormation) == 0x50, "ModifyDefaultTeamFormation size mismatch");
static_assert(offsetof(ModifyDefaultTeamFormation, Team) == 0x18, "ModifyDefaultTeamFormation.Team offset mismatch");
static_assert(offsetof(ModifyDefaultTeamFormation, FormationWidthMin) == 0x20, "ModifyDefaultTeamFormation.FormationWidthMin offset mismatch");
static_assert(offsetof(ModifyDefaultTeamFormation, FormationWidthMax) == 0x28, "ModifyDefaultTeamFormation.FormationWidthMax offset mismatch");
static_assert(offsetof(ModifyDefaultTeamFormation, TeamCenter) == 0x30, "ModifyDefaultTeamFormation.TeamCenter offset mismatch");
static_assert(offsetof(ModifyDefaultTeamFormation, AutoBalance) == 0x38, "ModifyDefaultTeamFormation.AutoBalance offset mismatch");
static_assert(offsetof(ModifyDefaultTeamFormation, ExtraConfig) == 0x40, "ModifyDefaultTeamFormation.ExtraConfig offset mismatch");
static_assert(offsetof(ModifyDefaultTeamFormation, ExtraConfig2) == 0x48, "ModifyDefaultTeamFormation.ExtraConfig2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
