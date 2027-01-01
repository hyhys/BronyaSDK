#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_B51RACING_B51RACINGACTIVITYPOSTERCARPRESENTER_CTOR_OFFSET UNITYSDK_OFFSET(0xD96A080)
#define RPG_CLIENT_B51RACING_B51RACINGACTIVITYPOSTERCARPRESENTER_CREATE_OFFSET UNITYSDK_OFFSET(0xD969FE0)
#define RPG_CLIENT_B51RACING_B51RACINGACTIVITYPOSTERCARPRESENTER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD96A090)
#define RPG_CLIENT_B51RACING_B51RACINGACTIVITYPOSTERCARPRESENTER_REFRESH_OFFSET UNITYSDK_OFFSET(0xD96A5E0)
#define RPG_CLIENT_B51RACING_B51RACINGACTIVITYPOSTERCARPRESENTER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD96A7E0)
#define RPG_CLIENT_B51RACING_B51RACINGACTIVITYPOSTERCARPRESENTER_REQUESTACTIVITYDATAIFNEEDED_OFFSET UNITYSDK_OFFSET(0xD96A360)
#define RPG_CLIENT_B51RACING_B51RACINGACTIVITYPOSTERCARPRESENTER_REGISTERNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xD96A260)
#define RPG_CLIENT_B51RACING_B51RACINGACTIVITYPOSTERCARPRESENTER_UNREGISTERNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xD96A890)
#define RPG_CLIENT_B51RACING_B51RACINGACTIVITYPOSTERCARPRESENTER_ONPOSTERCARDATACHANGED_OFFSET UNITYSDK_OFFSET(0xD96A990)
#define RPG_CLIENT_B51RACING_B51RACINGACTIVITYPOSTERCARPRESENTER_REQUESTACTIVITYDATAIFNEEDED_B_6_0_OFFSET UNITYSDK_OFFSET(0xD96A9E0)
#define RPG_CLIENT_B51RACING_B51RACINGACTIVITYPOSTERCARPRESENTER_REQUESTACTIVITYDATAIFNEEDED_B_6_1_OFFSET UNITYSDK_OFFSET(0xD96A9F0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingActivityPosterCarPresenter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87407u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AppearanceHelper = 0x10u;
    static constexpr ::std::size_t kField_m_CarPlayerStateCtrl = 0x18u;
    static constexpr ::std::size_t kField_m_CustomCarRoot = 0x20u;
    static constexpr ::std::size_t kField_m_IsDisposed = 0x28u;
    static constexpr ::std::size_t kField_m_HasNotifyHandlers = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD96A080u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD969FE0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xD96A090u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xD96A5E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD96A7E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_m_RequestActivityDataIfNeeded = 0xD96A360u;
    static constexpr ::std::uintptr_t kRva_m_RegisterNotifyHandlers = 0xD96A260u;
    static constexpr ::std::uintptr_t kRva_m_UnregisterNotifyHandlers = 0xD96A890u;
    static constexpr ::std::uintptr_t kRva_m_OnPosterCarDataChanged = 0xD96A990u;
    static constexpr ::std::uintptr_t kRva_u_u_RequestActivityDataIfNeeded_b_u_6_0 = 0xD96A9E0u;
    static constexpr ::std::uintptr_t kRva_u_u_RequestActivityDataIfNeeded_b_u_6_1 = 0xD96A9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingActivityPosterCarPresenter_TypeDefinitionIndex = 87407u;
#pragma pack(push, 1)
class B51RacingActivityPosterCarPresenter : public ::Il2CppObject {
public:
    ::NOGJOIKFJGE* m_AppearanceHelper; // 0x10
    ::RPG::Client::UIStateCtrl* m_CarPlayerStateCtrl; // 0x18
    ::UnityEngine::GameObject* m_CustomCarRoot; // 0x20
    ::System::Boolean m_IsDisposed; // 0x28
    ::System::Boolean m_HasNotifyHandlers; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD96A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGACTIVITYPOSTERCARPRESENTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGACTIVITYPOSTERCARPRESENTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::B51Racing::B51RacingActivityPosterCarPresenter* (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD969FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::B51Racing::B51RacingActivityPosterCarPresenter* Create(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGACTIVITYPOSTERCARPRESENTER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::B51RacingActivityPosterCarPresenter* (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGACTIVITYPOSTERCARPRESENTER_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xD96A090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGACTIVITYPOSTERCARPRESENTER_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGACTIVITYPOSTERCARPRESENTER_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xD96A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGACTIVITYPOSTERCARPRESENTER_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGACTIVITYPOSTERCARPRESENTER_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD96A7E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGACTIVITYPOSTERCARPRESENTER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGACTIVITYPOSTERCARPRESENTER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_RequestActivityDataIfNeeded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestActivityDataIfNeeded { static constexpr ::std::uintptr_t rva = 0xD96A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RequestActivityDataIfNeeded"; using Fn = Fn_m_RequestActivityDataIfNeeded; };
    ::System::Void m_RequestActivityDataIfNeeded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGACTIVITYPOSTERCARPRESENTER_REQUESTACTIVITYDATAIFNEEDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGACTIVITYPOSTERCARPRESENTER_REQUESTACTIVITYDATAIFNEEDED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xD96A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterNotifyHandlers"; using Fn = Fn_m_RegisterNotifyHandlers; };
    ::System::Void m_RegisterNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGACTIVITYPOSTERCARPRESENTER_REGISTERNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGACTIVITYPOSTERCARPRESENTER_REGISTERNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnregisterNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnregisterNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xD96A890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnregisterNotifyHandlers"; using Fn = Fn_m_UnregisterNotifyHandlers; };
    ::System::Void m_UnregisterNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGACTIVITYPOSTERCARPRESENTER_UNREGISTERNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGACTIVITYPOSTERCARPRESENTER_UNREGISTERNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPosterCarDataChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPosterCarDataChanged { static constexpr ::std::uintptr_t rva = 0xD96A990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPosterCarDataChanged"; using Fn = Fn_m_OnPosterCarDataChanged; };
    ::System::Void m_OnPosterCarDataChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGACTIVITYPOSTERCARPRESENTER_ONPOSTERCARDATACHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGACTIVITYPOSTERCARPRESENTER_ONPOSTERCARDATACHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RequestActivityDataIfNeeded_b_u_6_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_RequestActivityDataIfNeeded_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xD96A9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RequestActivityDataIfNeeded>b__6_0"; using Fn = Fn_u_u_RequestActivityDataIfNeeded_b_u_6_0; };
    ::System::Void u_u_RequestActivityDataIfNeeded_b_u_6_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGACTIVITYPOSTERCARPRESENTER_REQUESTACTIVITYDATAIFNEEDED_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGACTIVITYPOSTERCARPRESENTER_REQUESTACTIVITYDATAIFNEEDED_B_6_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RequestActivityDataIfNeeded_b_u_6_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_u_u_RequestActivityDataIfNeeded_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0xD96A9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RequestActivityDataIfNeeded>b__6_1"; using Fn = Fn_u_u_RequestActivityDataIfNeeded_b_u_6_1; };
    ::System::Void u_u_RequestActivityDataIfNeeded_b_u_6_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGACTIVITYPOSTERCARPRESENTER_REQUESTACTIVITYDATAIFNEEDED_B_6_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGACTIVITYPOSTERCARPRESENTER_REQUESTACTIVITYDATAIFNEEDED_B_6_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingActivityPosterCarPresenter) == 0x30, "B51RacingActivityPosterCarPresenter size mismatch");
static_assert(offsetof(B51RacingActivityPosterCarPresenter, m_AppearanceHelper) == 0x10, "B51RacingActivityPosterCarPresenter.m_AppearanceHelper offset mismatch");
static_assert(offsetof(B51RacingActivityPosterCarPresenter, m_CarPlayerStateCtrl) == 0x18, "B51RacingActivityPosterCarPresenter.m_CarPlayerStateCtrl offset mismatch");
static_assert(offsetof(B51RacingActivityPosterCarPresenter, m_CustomCarRoot) == 0x20, "B51RacingActivityPosterCarPresenter.m_CustomCarRoot offset mismatch");
static_assert(offsetof(B51RacingActivityPosterCarPresenter, m_IsDisposed) == 0x28, "B51RacingActivityPosterCarPresenter.m_IsDisposed offset mismatch");
static_assert(offsetof(B51RacingActivityPosterCarPresenter, m_HasNotifyHandlers) == 0x29, "B51RacingActivityPosterCarPresenter.m_HasNotifyHandlers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
