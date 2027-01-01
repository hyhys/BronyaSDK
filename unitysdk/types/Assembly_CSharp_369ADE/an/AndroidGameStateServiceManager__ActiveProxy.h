#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_ACTIVEPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0xE3C7080)
#define RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_ACTIVEPROXY_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xE3C2210)
#define RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_ACTIVEPROXY_SETSWITCHSTATUS_OFFSET UNITYSDK_OFFSET(0xE3C0A70)
#define RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_ACTIVEPROXY_REPORTACTIVESTATE_OFFSET UNITYSDK_OFFSET(0xE3CA870)
#define RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_ACTIVEPROXY_REPORTACTIVESTATE_OFFSET_2 UNITYSDK_OFFSET(0xE3C83A0)

namespace RPG::Client::GameStateService {
namespace offsets {
struct AndroidGameStateServiceManager__ActiveProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79199u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__switchList = 0x10u;
    static constexpr ::std::size_t kField__whenActive = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3C7080u;
    static constexpr ::std::uintptr_t kRva_IsActive = 0xE3C2210u;
    static constexpr ::std::uintptr_t kRva_SetSwitchStatus = 0xE3C0A70u;
    static constexpr ::std::uintptr_t kRva_ReportActiveState = 0xE3CA870u;
    static constexpr ::std::uintptr_t kRva_ReportActiveState_2 = 0xE3C83A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AndroidGameStateServiceManager__ActiveProxy_TypeDefinitionIndex = 79199u;
#pragma pack(push, 1)
class AndroidGameStateServiceManager__ActiveProxy : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Boolean>* _switchList; // 0x10
    ::System::Action* _whenActive; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3C7080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_ACTIVEPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_ACTIVEPROXY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActive { static constexpr ::std::uintptr_t rva = 0xE3C2210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsActive"; using Fn = Fn_IsActive; };
    ::System::Boolean IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_ACTIVEPROXY_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_ACTIVEPROXY_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSwitchStatus = ::System::Void (*)(void*, ::RPG::Client::GameStateService::AndroidGameStateServiceManager__GameStateServiceSwitchType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSwitchStatus { static constexpr ::std::uintptr_t rva = 0xE3C0A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSwitchStatus"; using Fn = Fn_SetSwitchStatus; };
    ::System::Void SetSwitchStatus(::RPG::Client::GameStateService::AndroidGameStateServiceManager__GameStateServiceSwitchType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_ACTIVEPROXY_SETSWITCHSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GameStateService::AndroidGameStateServiceManager__GameStateServiceSwitchType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_ACTIVEPROXY_SETSWITCHSTATUS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReportActiveState = ::System::Void (*)(void*, ::RPG::Client::GameStateService::AndroidGameStateServiceManager__GameStateServiceSwitchType, const ::MethodInfo*);
    struct Hook_ReportActiveState { static constexpr ::std::uintptr_t rva = 0xE3CA870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportActiveState"; using Fn = Fn_ReportActiveState; };
    ::System::Void ReportActiveState(::RPG::Client::GameStateService::AndroidGameStateServiceManager__GameStateServiceSwitchType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_ACTIVEPROXY_REPORTACTIVESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GameStateService::AndroidGameStateServiceManager__GameStateServiceSwitchType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_ACTIVEPROXY_REPORTACTIVESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReportActiveState_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReportActiveState_2 { static constexpr ::std::uintptr_t rva = 0xE3C83A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportActiveState"; using Fn = Fn_ReportActiveState_2; };
    ::System::Void ReportActiveState_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_ACTIVEPROXY_REPORTACTIVESTATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_ACTIVEPROXY_REPORTACTIVESTATE_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AndroidGameStateServiceManager__ActiveProxy) == 0x20, "AndroidGameStateServiceManager__ActiveProxy size mismatch");
static_assert(offsetof(AndroidGameStateServiceManager__ActiveProxy, _switchList) == 0x10, "AndroidGameStateServiceManager__ActiveProxy._switchList offset mismatch");
static_assert(offsetof(AndroidGameStateServiceManager__ActiveProxy, _whenActive) == 0x18, "AndroidGameStateServiceManager__ActiveProxy._whenActive offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::GameStateService
