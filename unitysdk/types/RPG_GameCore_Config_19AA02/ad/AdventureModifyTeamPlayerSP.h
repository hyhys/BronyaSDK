#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropertyModifyFunction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVENTUREMODIFYTEAMPLAYERSP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F485340)
#define RPG_GAMECORE_ADVENTUREMODIFYTEAMPLAYERSP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F485300)
#define RPG_GAMECORE_ADVENTUREMODIFYTEAMPLAYERSP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F485350)

namespace RPG::GameCore {
namespace offsets {
struct AdventureModifyTeamPlayerSP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21162u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AddRatio = 0x18u;
    static constexpr ::std::size_t kField_ModifyFunction = 0x20u;
    static constexpr ::std::size_t kField_ModifyValue = 0x28u;
    static constexpr ::std::size_t kField_SpecifyTargetType = 0x30u;
    static constexpr ::std::size_t kField_ClientUseGMCommand = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F485340u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F485300u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F485350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureModifyTeamPlayerSP_TypeDefinitionIndex = 21162u;
#pragma pack(push, 1)
class AdventureModifyTeamPlayerSP : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* AddRatio; // 0x18
    ::RPG::GameCore::PropertyModifyFunction ModifyFunction; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::DynamicFloat* ModifyValue; // 0x28
    ::RPG::GameCore::TargetEvaluator* SpecifyTargetType; // 0x30
    ::System::Boolean ClientUseGMCommand; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F485340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFYTEAMPLAYERSP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFYTEAMPLAYERSP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureModifyTeamPlayerSP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F485300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureModifyTeamPlayerSP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFYTEAMPLAYERSP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureModifyTeamPlayerSP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFYTEAMPLAYERSP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureModifyTeamPlayerSP*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F485350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureModifyTeamPlayerSP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFYTEAMPLAYERSP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureModifyTeamPlayerSP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFYTEAMPLAYERSP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureModifyTeamPlayerSP) == 0x40, "AdventureModifyTeamPlayerSP size mismatch");
static_assert(offsetof(AdventureModifyTeamPlayerSP, AddRatio) == 0x18, "AdventureModifyTeamPlayerSP.AddRatio offset mismatch");
static_assert(offsetof(AdventureModifyTeamPlayerSP, ModifyFunction) == 0x20, "AdventureModifyTeamPlayerSP.ModifyFunction offset mismatch");
static_assert(offsetof(AdventureModifyTeamPlayerSP, ModifyValue) == 0x28, "AdventureModifyTeamPlayerSP.ModifyValue offset mismatch");
static_assert(offsetof(AdventureModifyTeamPlayerSP, SpecifyTargetType) == 0x30, "AdventureModifyTeamPlayerSP.SpecifyTargetType offset mismatch");
static_assert(offsetof(AdventureModifyTeamPlayerSP, ClientUseGMCommand) == 0x38, "AdventureModifyTeamPlayerSP.ClientUseGMCommand offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
