#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaWindow.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xDC04C10)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTWINDOW_GET_TYPEDDATACONTEXT_OFFSET UNITYSDK_OFFSET(0xDC04B50)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTWINDOW_SET_TYPEDDATACONTEXT_OFFSET UNITYSDK_OFFSET(0xDC04C00)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTWINDOW_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDC04EE0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTWINDOW_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDC051A0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTWINDOW_ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0xDC05750)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTWINDOW_ONINCONTROLEXIT_OFFSET UNITYSDK_OFFSET(0xDC05820)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceStageSelectWindow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87015u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Content = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC04C10u;
    static constexpr ::std::uintptr_t kRva_get_u_TypedDataContext = 0xDC04B50u;
    static constexpr ::std::uintptr_t kRva_set_u_TypedDataContext = 0xDC04C00u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDC04EE0u;
    static constexpr int kSlot_m_OnInitializeComponent = 13;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDC051A0u;
    static constexpr int kSlot_m_OnBindViewModel = 14;
    static constexpr ::std::uintptr_t kRva_m_OnExitFinalStep = 0xDC05750u;
    static constexpr int kSlot_m_OnExitFinalStep = 11;
    static constexpr ::std::uintptr_t kRva_m_OnInControlExit = 0xDC05820u;
    static constexpr int kSlot_m_OnInControlExit = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceStageSelectWindow_TypeDefinitionIndex = 87015u;
#pragma pack(push, 1)
class ChallengeTierceStageSelectWindow : public ::Sofa::BaseSofaWindow {
public:
    ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectControlBase* m_Content; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectViewModel*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC04C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTWINDOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTWINDOW_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_TypedDataContext = ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_TypedDataContext { static constexpr ::std::uintptr_t rva = 0xDC04B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__TypedDataContext"; using Fn = Fn_get_u_TypedDataContext; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectViewModel* get_u_TypedDataContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTWINDOW_GET_TYPEDDATACONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTWINDOW_GET_TYPEDDATACONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_TypedDataContext = ::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectViewModel*, const ::MethodInfo*);
    struct Hook_set_u_TypedDataContext { static constexpr ::std::uintptr_t rva = 0xDC04C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__TypedDataContext"; using Fn = Fn_set_u_TypedDataContext; };
    ::System::Void set_u_TypedDataContext(::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTWINDOW_SET_TYPEDDATACONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTWINDOW_SET_TYPEDDATACONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDC04EE0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTWINDOW_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTWINDOW_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDC051A0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTWINDOW_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTWINDOW_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnExitFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitFinalStep { static constexpr ::std::uintptr_t rva = 0xDC05750u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnExitFinalStep"; using Fn = Fn_m_OnExitFinalStep; };
    ::System::Void m_OnExitFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTWINDOW_ONEXITFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTWINDOW_ONEXITFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitFinalStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_OnInControlExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInControlExit { static constexpr ::std::uintptr_t rva = 0xDC05820u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInControlExit"; using Fn = Fn_m_OnInControlExit; };
    ::System::Void m_OnInControlExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTWINDOW_ONINCONTROLEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTWINDOW_ONINCONTROLEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInControlExit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceStageSelectWindow) == 0x70, "ChallengeTierceStageSelectWindow size mismatch");
static_assert(offsetof(ChallengeTierceStageSelectWindow, m_Content) == 0x68, "ChallengeTierceStageSelectWindow.m_Content offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
