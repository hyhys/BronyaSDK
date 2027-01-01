#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropertyModifyFunction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"

#define RPG_GAMECORE_MODIFYTEAMBOOSTPOINTMAX_CTOR_OFFSET UNITYSDK_OFFSET(0x1F95FE10)
#define RPG_GAMECORE_MODIFYTEAMBOOSTPOINTMAX_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F95FDD0)
#define RPG_GAMECORE_MODIFYTEAMBOOSTPOINTMAX_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F95FE20)

namespace RPG::GameCore {
namespace offsets {
struct ModifyTeamBoostPointMax_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23670u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Team = 0x18u;
    static constexpr ::std::size_t kField_ModifyFunction = 0x1Cu;
    static constexpr ::std::size_t kField_ModifyValue = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F95FE10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F95FDD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F95FE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifyTeamBoostPointMax_TypeDefinitionIndex = 23670u;
#pragma pack(push, 1)
class ModifyTeamBoostPointMax : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TeamType Team; // 0x18
    ::RPG::GameCore::PropertyModifyFunction ModifyFunction; // 0x1C
    ::RPG::GameCore::DynamicFloat* ModifyValue; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F95FE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYTEAMBOOSTPOINTMAX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYTEAMBOOSTPOINTMAX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyTeamBoostPointMax**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F95FDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyTeamBoostPointMax** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYTEAMBOOSTPOINTMAX_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyTeamBoostPointMax**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYTEAMBOOSTPOINTMAX_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyTeamBoostPointMax*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F95FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyTeamBoostPointMax* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYTEAMBOOSTPOINTMAX_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyTeamBoostPointMax*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYTEAMBOOSTPOINTMAX_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifyTeamBoostPointMax) == 0x28, "ModifyTeamBoostPointMax size mismatch");
static_assert(offsetof(ModifyTeamBoostPointMax, Team) == 0x18, "ModifyTeamBoostPointMax.Team offset mismatch");
static_assert(offsetof(ModifyTeamBoostPointMax, ModifyFunction) == 0x1C, "ModifyTeamBoostPointMax.ModifyFunction offset mismatch");
static_assert(offsetof(ModifyTeamBoostPointMax, ModifyValue) == 0x20, "ModifyTeamBoostPointMax.ModifyValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
