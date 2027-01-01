#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MiActionConfigBase.h"

#define RPG_GAMECORE_ACTIONTRIGGERACTIONMULTITIMECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3F20B0)
#define RPG_GAMECORE_ACTIONTRIGGERACTIONMULTITIMECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3F2020)
#define RPG_GAMECORE_ACTIONTRIGGERACTIONMULTITIMECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3F2100)

namespace RPG::GameCore {
namespace offsets {
struct ActionTriggerActionMultiTimeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17831u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Action = 0x18u;
    static constexpr ::std::size_t kField_TriggerCountParam = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3F20B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3F2020u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3F2100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActionTriggerActionMultiTimeConfig_TypeDefinitionIndex = 17831u;
#pragma pack(push, 1)
class ActionTriggerActionMultiTimeConfig : public ::RPG::GameCore::MiActionConfigBase {
public:
    ::RPG::GameCore::MiActionConfigBase* Action; // 0x18
    ::RPG::GameCore::MiParameterConfigBase* TriggerCountParam; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3F20B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIONTRIGGERACTIONMULTITIMECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIONTRIGGERACTIONMULTITIMECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActionTriggerActionMultiTimeConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3F2020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActionTriggerActionMultiTimeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIONTRIGGERACTIONMULTITIMECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActionTriggerActionMultiTimeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIONTRIGGERACTIONMULTITIMECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActionTriggerActionMultiTimeConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3F2100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActionTriggerActionMultiTimeConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIONTRIGGERACTIONMULTITIMECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActionTriggerActionMultiTimeConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIONTRIGGERACTIONMULTITIMECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActionTriggerActionMultiTimeConfig) == 0x28, "ActionTriggerActionMultiTimeConfig size mismatch");
static_assert(offsetof(ActionTriggerActionMultiTimeConfig, Action) == 0x18, "ActionTriggerActionMultiTimeConfig.Action offset mismatch");
static_assert(offsetof(ActionTriggerActionMultiTimeConfig, TriggerCountParam) == 0x20, "ActionTriggerActionMultiTimeConfig.TriggerCountParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
