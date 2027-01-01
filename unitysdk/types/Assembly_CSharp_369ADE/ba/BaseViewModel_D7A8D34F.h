#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_BASEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE20D740)
#define RPG_CLIENT_FATERIN_BASEVIEWMODEL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE20F0A0)
#define RPG_CLIENT_FATERIN_BASEVIEWMODEL_RAISEREFRESHEVENT_OFFSET UNITYSDK_OFFSET(0xE20E100)
#define RPG_CLIENT_FATERIN_BASEVIEWMODEL_ADD_ONREFRESH_OFFSET UNITYSDK_OFFSET(0xE20F120)
#define RPG_CLIENT_FATERIN_BASEVIEWMODEL_REMOVE_ONREFRESH_OFFSET UNITYSDK_OFFSET(0xE20F180)

namespace RPG::Client::FateRin {
namespace offsets {
struct BaseViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85332u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Logger = 0x10u;
    static constexpr ::std::size_t kField_OnRefresh = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE20D740u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE20F0A0u;
    static constexpr ::std::uintptr_t kRva_m_RaiseRefreshEvent = 0xE20E100u;
    static constexpr ::std::uintptr_t kRva_add_OnRefresh = 0xE20F120u;
    static constexpr int kSlot_add_OnRefresh = 4;
    static constexpr ::std::uintptr_t kRva_remove_OnRefresh = 0xE20F180u;
    static constexpr int kSlot_remove_OnRefresh = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseViewModel_TypeDefinitionIndex = 85332u;
#pragma pack(push, 1)
class BaseViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::FateRin::Logging::ILogger* m_Logger; // 0x10
    ::RPG::Client::FateRin::ViewModelEventHandler* OnRefresh; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE20D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BASEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BASEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::FateRin::Logging::ILoggerFactory*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE20F0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::FateRin::Logging::ILoggerFactory* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BASEVIEWMODEL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Logging::ILoggerFactory*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BASEVIEWMODEL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RaiseRefreshEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RaiseRefreshEvent { static constexpr ::std::uintptr_t rva = 0xE20E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RaiseRefreshEvent"; using Fn = Fn_m_RaiseRefreshEvent; };
    ::System::Void m_RaiseRefreshEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BASEVIEWMODEL_RAISEREFRESHEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BASEVIEWMODEL_RAISEREFRESHEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnRefresh = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnRefresh { static constexpr ::std::uintptr_t rva = 0xE20F120u; static constexpr int slot = 4; static constexpr ::std::string_view name = "add_OnRefresh"; using Fn = Fn_add_OnRefresh; };
    ::System::Void add_OnRefresh(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BASEVIEWMODEL_ADD_ONREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BASEVIEWMODEL_ADD_ONREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnRefresh(::RPG::Client::FateRin::ViewModelEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_remove_OnRefresh = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnRefresh { static constexpr ::std::uintptr_t rva = 0xE20F180u; static constexpr int slot = 5; static constexpr ::std::string_view name = "remove_OnRefresh"; using Fn = Fn_remove_OnRefresh; };
    ::System::Void remove_OnRefresh(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BASEVIEWMODEL_REMOVE_ONREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BASEVIEWMODEL_REMOVE_ONREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnRefresh(::RPG::Client::FateRin::ViewModelEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseViewModel) == 0x20, "BaseViewModel size mismatch");
static_assert(offsetof(BaseViewModel, m_Logger) == 0x10, "BaseViewModel.m_Logger offset mismatch");
static_assert(offsetof(BaseViewModel, OnRefresh) == 0x18, "BaseViewModel.OnRefresh offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin
