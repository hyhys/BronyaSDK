#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropertyModifyFunction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVENTUREMODIFYTEAMPLAYERHP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F484F90)
#define RPG_GAMECORE_ADVENTUREMODIFYTEAMPLAYERHP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F484F50)
#define RPG_GAMECORE_ADVENTUREMODIFYTEAMPLAYERHP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F484FA0)

namespace RPG::GameCore {
namespace offsets {
struct AdventureModifyTeamPlayerHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21161u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AddRatio = 0x18u;
    static constexpr ::std::size_t kField_MinRatio = 0x20u;
    static constexpr ::std::size_t kField_ModifyFunction = 0x28u;
    static constexpr ::std::size_t kField_ModifyValue = 0x30u;
    static constexpr ::std::size_t kField_SpecifyTargetType = 0x38u;
    static constexpr ::std::size_t kField_ClientUseGMCommand = 0x40u;
    static constexpr ::std::size_t kField_TriggerCommonEffect = 0x41u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F484F90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F484F50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F484FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureModifyTeamPlayerHP_TypeDefinitionIndex = 21161u;
#pragma pack(push, 1)
class AdventureModifyTeamPlayerHP : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* AddRatio; // 0x18
    ::RPG::GameCore::DynamicFloat* MinRatio; // 0x20
    ::RPG::GameCore::PropertyModifyFunction ModifyFunction; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::DynamicFloat* ModifyValue; // 0x30
    ::RPG::GameCore::TargetEvaluator* SpecifyTargetType; // 0x38
    ::System::Boolean ClientUseGMCommand; // 0x40
    ::System::Boolean TriggerCommonEffect; // 0x41
    ::std::uint8_t _tail_pad_0x42[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F484F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFYTEAMPLAYERHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFYTEAMPLAYERHP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureModifyTeamPlayerHP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F484F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureModifyTeamPlayerHP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFYTEAMPLAYERHP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureModifyTeamPlayerHP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFYTEAMPLAYERHP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureModifyTeamPlayerHP*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F484FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureModifyTeamPlayerHP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFYTEAMPLAYERHP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureModifyTeamPlayerHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFYTEAMPLAYERHP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureModifyTeamPlayerHP) == 0x48, "AdventureModifyTeamPlayerHP size mismatch");
static_assert(offsetof(AdventureModifyTeamPlayerHP, AddRatio) == 0x18, "AdventureModifyTeamPlayerHP.AddRatio offset mismatch");
static_assert(offsetof(AdventureModifyTeamPlayerHP, MinRatio) == 0x20, "AdventureModifyTeamPlayerHP.MinRatio offset mismatch");
static_assert(offsetof(AdventureModifyTeamPlayerHP, ModifyFunction) == 0x28, "AdventureModifyTeamPlayerHP.ModifyFunction offset mismatch");
static_assert(offsetof(AdventureModifyTeamPlayerHP, ModifyValue) == 0x30, "AdventureModifyTeamPlayerHP.ModifyValue offset mismatch");
static_assert(offsetof(AdventureModifyTeamPlayerHP, SpecifyTargetType) == 0x38, "AdventureModifyTeamPlayerHP.SpecifyTargetType offset mismatch");
static_assert(offsetof(AdventureModifyTeamPlayerHP, ClientUseGMCommand) == 0x40, "AdventureModifyTeamPlayerHP.ClientUseGMCommand offset mismatch");
static_assert(offsetof(AdventureModifyTeamPlayerHP, TriggerCommonEffect) == 0x41, "AdventureModifyTeamPlayerHP.TriggerCommonEffect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
