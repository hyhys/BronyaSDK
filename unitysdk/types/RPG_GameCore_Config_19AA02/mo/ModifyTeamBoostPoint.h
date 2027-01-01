#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropertyModifyFunction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"

#define RPG_GAMECORE_MODIFYTEAMBOOSTPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F95FB00)
#define RPG_GAMECORE_MODIFYTEAMBOOSTPOINT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F95FAC0)
#define RPG_GAMECORE_MODIFYTEAMBOOSTPOINT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F95FB10)

namespace RPG::GameCore {
namespace offsets {
struct ModifyTeamBoostPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23669u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Team = 0x18u;
    static constexpr ::std::size_t kField_ModifyFunction = 0x1Cu;
    static constexpr ::std::size_t kField_ModifyValue = 0x20u;
    static constexpr ::std::size_t kField_OverrideBpFeature = 0x28u;
    static constexpr ::std::size_t kField_IsSilence = 0x30u;
    static constexpr ::std::size_t kField_AllowDarkTeamModifyToNegative = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F95FB00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F95FAC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F95FB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifyTeamBoostPoint_TypeDefinitionIndex = 23669u;
#pragma pack(push, 1)
class ModifyTeamBoostPoint : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TeamType Team; // 0x18
    ::RPG::GameCore::PropertyModifyFunction ModifyFunction; // 0x1C
    ::RPG::GameCore::DynamicFloat* ModifyValue; // 0x20
    ::RPG::GameCore::SpecialBpFeature* OverrideBpFeature; // 0x28
    ::System::Boolean IsSilence; // 0x30
    ::System::Boolean AllowDarkTeamModifyToNegative; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F95FB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYTEAMBOOSTPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYTEAMBOOSTPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyTeamBoostPoint**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F95FAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyTeamBoostPoint** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYTEAMBOOSTPOINT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyTeamBoostPoint**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYTEAMBOOSTPOINT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyTeamBoostPoint*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F95FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyTeamBoostPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYTEAMBOOSTPOINT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyTeamBoostPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYTEAMBOOSTPOINT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifyTeamBoostPoint) == 0x38, "ModifyTeamBoostPoint size mismatch");
static_assert(offsetof(ModifyTeamBoostPoint, Team) == 0x18, "ModifyTeamBoostPoint.Team offset mismatch");
static_assert(offsetof(ModifyTeamBoostPoint, ModifyFunction) == 0x1C, "ModifyTeamBoostPoint.ModifyFunction offset mismatch");
static_assert(offsetof(ModifyTeamBoostPoint, ModifyValue) == 0x20, "ModifyTeamBoostPoint.ModifyValue offset mismatch");
static_assert(offsetof(ModifyTeamBoostPoint, OverrideBpFeature) == 0x28, "ModifyTeamBoostPoint.OverrideBpFeature offset mismatch");
static_assert(offsetof(ModifyTeamBoostPoint, IsSilence) == 0x30, "ModifyTeamBoostPoint.IsSilence offset mismatch");
static_assert(offsetof(ModifyTeamBoostPoint, AllowDarkTeamModifyToNegative) == 0x31, "ModifyTeamBoostPoint.AllowDarkTeamModifyToNegative offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
