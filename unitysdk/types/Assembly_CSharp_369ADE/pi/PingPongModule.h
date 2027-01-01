#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_PINGPONGMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xEF34C00)
#define RPG_CLIENT_PINGPONGMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xEF34A10)
#define RPG_CLIENT_PINGPONGMODULE_REGISTERGAMECONTROLLER_OFFSET UNITYSDK_OFFSET(0xEF34AA0)
#define RPG_CLIENT_PINGPONGMODULE_UNREGISTERGAMECONTROLLER_OFFSET UNITYSDK_OFFSET(0xEF34AF0)
#define RPG_CLIENT_PINGPONGMODULE_GETPINGPONGUIINFO_OFFSET UNITYSDK_OFFSET(0xEF34B40)
#define RPG_CLIENT_PINGPONGMODULE_GETADDPOINTUIINFO_OFFSET UNITYSDK_OFFSET(0xEF34BA0)

namespace RPG::Client {
namespace offsets {
struct PingPongModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69590u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AddPointUIInfo = 0x10u;
    static constexpr ::std::size_t kField_m_GameInstance = 0x18u;
    static constexpr ::std::size_t kField_m_UIInfo = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF34C00u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEF34A10u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_RegisterGameController = 0xEF34AA0u;
    static constexpr ::std::uintptr_t kRva_UnregisterGameController = 0xEF34AF0u;
    static constexpr ::std::uintptr_t kRva_GetPingPongUIInfo = 0xEF34B40u;
    static constexpr ::std::uintptr_t kRva_GetAddPointUIInfo = 0xEF34BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PingPongModule_TypeDefinitionIndex = 69590u;
#pragma pack(push, 1)
class PingPongModule : public ::RPG::Client::BaseModule {
public:
    using PingPongUIInfo = ::RPG::Client::PingPongModule__PingPongUIInfo;
    using PingPongAddPointUIInfo = ::RPG::Client::PingPongModule__PingPongAddPointUIInfo;
    using PingPongAddPointResultInfo = ::RPG::Client::PingPongModule__PingPongAddPointResultInfo;
    ::RPG::Client::PingPongModule__PingPongAddPointUIInfo* m_AddPointUIInfo; // 0x10
    ::NBAKGOPJELK* m_GameInstance; // 0x18
    ::RPG::Client::PingPongModule__PingPongUIInfo* m_UIInfo; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF34C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PINGPONGMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PINGPONGMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEF34A10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PINGPONGMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PINGPONGMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_RegisterGameController = ::System::Void (*)(void*, ::NBAKGOPJELK*, const ::MethodInfo*);
    struct Hook_RegisterGameController { static constexpr ::std::uintptr_t rva = 0xEF34AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterGameController"; using Fn = Fn_RegisterGameController; };
    ::System::Void RegisterGameController(::NBAKGOPJELK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PINGPONGMODULE_REGISTERGAMECONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBAKGOPJELK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PINGPONGMODULE_REGISTERGAMECONTROLLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterGameController = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnregisterGameController { static constexpr ::std::uintptr_t rva = 0xEF34AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterGameController"; using Fn = Fn_UnregisterGameController; };
    ::System::Void UnregisterGameController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PINGPONGMODULE_UNREGISTERGAMECONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PINGPONGMODULE_UNREGISTERGAMECONTROLLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPingPongUIInfo = ::RPG::Client::PingPongModule__PingPongUIInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPingPongUIInfo { static constexpr ::std::uintptr_t rva = 0xEF34B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPingPongUIInfo"; using Fn = Fn_GetPingPongUIInfo; };
    ::RPG::Client::PingPongModule__PingPongUIInfo* GetPingPongUIInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PINGPONGMODULE_GETPINGPONGUIINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PingPongModule__PingPongUIInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PINGPONGMODULE_GETPINGPONGUIINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAddPointUIInfo = ::RPG::Client::PingPongModule__PingPongAddPointUIInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAddPointUIInfo { static constexpr ::std::uintptr_t rva = 0xEF34BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAddPointUIInfo"; using Fn = Fn_GetAddPointUIInfo; };
    ::RPG::Client::PingPongModule__PingPongAddPointUIInfo* GetAddPointUIInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PINGPONGMODULE_GETADDPOINTUIINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PingPongModule__PingPongAddPointUIInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PINGPONGMODULE_GETADDPOINTUIINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PingPongModule) == 0x28, "PingPongModule size mismatch");
static_assert(offsetof(PingPongModule, m_AddPointUIInfo) == 0x10, "PingPongModule.m_AddPointUIInfo offset mismatch");
static_assert(offsetof(PingPongModule, m_GameInstance) == 0x18, "PingPongModule.m_GameInstance offset mismatch");
static_assert(offsetof(PingPongModule, m_UIInfo) == 0x20, "PingPongModule.m_UIInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
