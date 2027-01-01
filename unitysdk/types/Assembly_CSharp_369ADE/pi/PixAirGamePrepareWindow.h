#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaWindow.h"

#define RPG_CLIENT_PIXAIR_PIXAIRGAMEPREPAREWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xEF5C5A0)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMEPREPAREWINDOW_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xEF5C690)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMEPREPAREWINDOW_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEF5C8C0)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMEPREPAREWINDOW_ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0xEF5CD90)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMEPREPAREWINDOW_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEF5CCE0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirGamePrepareWindow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83920u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EquipListControl = 0x68u;
    static constexpr ::std::size_t kField_m_BtnSwitch = 0x70u;
    static constexpr ::std::size_t kField_m_ProgressControl = 0x78u;
    static constexpr ::std::size_t kField_m_BtnClose = 0x80u;
    static constexpr ::std::size_t kField_m_ContentControl = 0x88u;
    static constexpr ::std::size_t kField_m_Messenger = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF5C5A0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xEF5C690u;
    static constexpr int kSlot_m_OnInitializeComponent = 13;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xEF5C8C0u;
    static constexpr int kSlot_m_OnBindViewModel = 14;
    static constexpr ::std::uintptr_t kRva_m_OnExitFinalStep = 0xEF5CD90u;
    static constexpr int kSlot_m_OnExitFinalStep = 11;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xEF5CCE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirGamePrepareWindow_TypeDefinitionIndex = 83920u;
#pragma pack(push, 1)
class PixAirGamePrepareWindow : public ::Sofa::BaseSofaWindow {
public:
    using u_u_c = ::RPG::Client::PixAir::PixAirGamePrepareWindow__u_u_c;
    ::RPG::Client::PixAir::PixAirGameEquipListControl* m_EquipListControl; // 0x68
    ::UnityEngine::UI::Button* m_BtnSwitch; // 0x70
    ::RPG::Client::PixAir::PixAirGameProgressControl* m_ProgressControl; // 0x78
    ::UnityEngine::UI::Button* m_BtnClose; // 0x80
    ::RPG::Client::PixAir::PixAirPrepareContentControl* m_ContentControl; // 0x88
    ::OBJANKHLNGO* m_Messenger; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirGamePrepareViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF5C5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PixAir::PixAirGamePrepareViewModel* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEPREPAREWINDOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirGamePrepareViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEPREPAREWINDOW_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xEF5C690u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEPREPAREWINDOW_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEPREPAREWINDOW_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xEF5C8C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEPREPAREWINDOW_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEPREPAREWINDOW_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnExitFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitFinalStep { static constexpr ::std::uintptr_t rva = 0xEF5CD90u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnExitFinalStep"; using Fn = Fn_m_OnExitFinalStep; };
    ::System::Void m_OnExitFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEPREPAREWINDOW_ONEXITFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEPREPAREWINDOW_ONEXITFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitFinalStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::PixAir::PixAirGamePrepareViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xEF5CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::PixAir::PixAirGamePrepareViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEPREPAREWINDOW_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirGamePrepareViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEPREPAREWINDOW_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirGamePrepareWindow) == 0x98, "PixAirGamePrepareWindow size mismatch");
static_assert(offsetof(PixAirGamePrepareWindow, m_EquipListControl) == 0x68, "PixAirGamePrepareWindow.m_EquipListControl offset mismatch");
static_assert(offsetof(PixAirGamePrepareWindow, m_BtnSwitch) == 0x70, "PixAirGamePrepareWindow.m_BtnSwitch offset mismatch");
static_assert(offsetof(PixAirGamePrepareWindow, m_ProgressControl) == 0x78, "PixAirGamePrepareWindow.m_ProgressControl offset mismatch");
static_assert(offsetof(PixAirGamePrepareWindow, m_BtnClose) == 0x80, "PixAirGamePrepareWindow.m_BtnClose offset mismatch");
static_assert(offsetof(PixAirGamePrepareWindow, m_ContentControl) == 0x88, "PixAirGamePrepareWindow.m_ContentControl offset mismatch");
static_assert(offsetof(PixAirGamePrepareWindow, m_Messenger) == 0x90, "PixAirGamePrepareWindow.m_Messenger offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
