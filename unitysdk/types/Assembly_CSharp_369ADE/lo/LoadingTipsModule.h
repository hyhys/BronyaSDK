#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_LOADINGTIPSMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xE8C08A0)
#define RPG_CLIENT_LOADINGTIPSMODULE_SETUPWORLDTELETIPS_OFFSET UNITYSDK_OFFSET(0xE8C0570)
#define RPG_CLIENT_LOADINGTIPSMODULE_SETUPSTORYLINETIPS_OFFSET UNITYSDK_OFFSET(0xE8C0800)
#define RPG_CLIENT_LOADINGTIPSMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xE8C08F0)
#define RPG_CLIENT_LOADINGTIPSMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE8C0950)
#define RPG_CLIENT_LOADINGTIPSMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xE8C09B0)
#define RPG_CLIENT_LOADINGTIPSMODULE_REQUESTRELATIVEMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xE8C0A80)
#define RPG_CLIENT_LOADINGTIPSMODULE_GETONETIP_OFFSET UNITYSDK_OFFSET(0xE8C0B90)
#define RPG_CLIENT_LOADINGTIPSMODULE_ONHIDELOADINGPAGE_OFFSET UNITYSDK_OFFSET(0xE8C0BE0)
#define RPG_CLIENT_LOADINGTIPSMODULE_SETUPTIPS_OFFSET UNITYSDK_OFFSET(0xE8C0630)

namespace RPG::Client {
namespace offsets {
struct LoadingTipsModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68888u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Data = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8C08A0u;
    static constexpr ::std::uintptr_t kRva_SetupWorldTeleTips = 0xE8C0570u;
    static constexpr ::std::uintptr_t kRva_SetupStoryLineTips = 0xE8C0800u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE8C08F0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE8C0950u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xE8C09B0u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_RequestRelativeMissionData = 0xE8C0A80u;
    static constexpr ::std::uintptr_t kRva_GetOneTip = 0xE8C0B90u;
    static constexpr ::std::uintptr_t kRva_m_OnHideLoadingPage = 0xE8C0BE0u;
    static constexpr ::std::uintptr_t kRva_m_SetupTips = 0xE8C0630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoadingTipsModule_TypeDefinitionIndex = 68888u;
#pragma pack(push, 1)
class LoadingTipsModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c_u_DisplayClass0_0 = ::RPG::Client::LoadingTipsModule__u_u_c_u_DisplayClass0_0;
    ::DMGGIDLICBO* m_Data; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8C08A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGTIPSMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGTIPSMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupWorldTeleTips = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetupWorldTeleTips { static constexpr ::std::uintptr_t rva = 0xE8C0570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupWorldTeleTips"; using Fn = Fn_SetupWorldTeleTips; };
    ::System::Void SetupWorldTeleTips(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGTIPSMODULE_SETUPWORLDTELETIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGTIPSMODULE_SETUPWORLDTELETIPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupStoryLineTips = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetupStoryLineTips { static constexpr ::std::uintptr_t rva = 0xE8C0800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupStoryLineTips"; using Fn = Fn_SetupStoryLineTips; };
    ::System::Void SetupStoryLineTips(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGTIPSMODULE_SETUPSTORYLINETIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGTIPSMODULE_SETUPSTORYLINETIPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE8C08F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGTIPSMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGTIPSMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE8C0950u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGTIPSMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGTIPSMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xE8C09B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGTIPSMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGTIPSMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_RequestRelativeMissionData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestRelativeMissionData { static constexpr ::std::uintptr_t rva = 0xE8C0A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestRelativeMissionData"; using Fn = Fn_RequestRelativeMissionData; };
    ::System::Void RequestRelativeMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGTIPSMODULE_REQUESTRELATIVEMISSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGTIPSMODULE_REQUESTRELATIVEMISSIONDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOneTip = ::RPG::GameCore::LoadingDescRow* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOneTip { static constexpr ::std::uintptr_t rva = 0xE8C0B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOneTip"; using Fn = Fn_GetOneTip; };
    ::RPG::GameCore::LoadingDescRow* GetOneTip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGTIPSMODULE_GETONETIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LoadingDescRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGTIPSMODULE_GETONETIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnHideLoadingPage = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnHideLoadingPage { static constexpr ::std::uintptr_t rva = 0xE8C0BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnHideLoadingPage"; using Fn = Fn_m_OnHideLoadingPage; };
    ::System::Void m_OnHideLoadingPage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGTIPSMODULE_ONHIDELOADINGPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGTIPSMODULE_ONHIDELOADINGPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupTips = ::System::Boolean (*)(void*, ::RPG::GameCore::LoadingFuncType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SetupTips { static constexpr ::std::uintptr_t rva = 0xE8C0630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupTips"; using Fn = Fn_m_SetupTips; };
    ::System::Boolean m_SetupTips(::RPG::GameCore::LoadingFuncType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGTIPSMODULE_SETUPTIPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::LoadingFuncType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGTIPSMODULE_SETUPTIPS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoadingTipsModule) == 0x18, "LoadingTipsModule size mismatch");
static_assert(offsetof(LoadingTipsModule, m_Data) == 0x10, "LoadingTipsModule.m_Data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
