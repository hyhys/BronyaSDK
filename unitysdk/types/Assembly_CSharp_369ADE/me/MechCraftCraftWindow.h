#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaWindow.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xEA4C4E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTWINDOW_GET_TYPEDDATACONTEXT_OFFSET UNITYSDK_OFFSET(0xEA4C420)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTWINDOW_SET_TYPEDDATACONTEXT_OFFSET UNITYSDK_OFFSET(0xEA4C4D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTWINDOW_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xEA4C5E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTWINDOW_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEA4C730)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTWINDOW_ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0xEA4D0C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTWINDOW_HANDLECONFIRMEXIT_OFFSET UNITYSDK_OFFSET(0xEA4D1B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTWINDOW_ONBINDVIEWMODEL_B_7_0_OFFSET UNITYSDK_OFFSET(0xEA4D210)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTWINDOW_ONBINDVIEWMODEL_B_7_1_OFFSET UNITYSDK_OFFSET(0xEA4D3F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTWINDOW_ONBINDVIEWMODEL_B_7_2_OFFSET UNITYSDK_OFFSET(0xEA4D5E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTWINDOW_ONBINDVIEWMODEL_B_7_3_OFFSET UNITYSDK_OFFSET(0xEA4D630)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftWindow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84594u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Content = 0x68u;
    static constexpr ::std::size_t kField_m_WaitForFadeInProtectEnd = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA4C4E0u;
    static constexpr ::std::uintptr_t kRva_get_u_TypedDataContext = 0xEA4C420u;
    static constexpr ::std::uintptr_t kRva_set_u_TypedDataContext = 0xEA4C4D0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xEA4C5E0u;
    static constexpr int kSlot_m_OnInitializeComponent = 13;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xEA4C730u;
    static constexpr int kSlot_m_OnBindViewModel = 14;
    static constexpr ::std::uintptr_t kRva_m_OnExitFinalStep = 0xEA4D0C0u;
    static constexpr int kSlot_m_OnExitFinalStep = 11;
    static constexpr ::std::uintptr_t kRva_m_HandleConfirmExit = 0xEA4D1B0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBindViewModel_b_u_7_0 = 0xEA4D210u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBindViewModel_b_u_7_1 = 0xEA4D3F0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBindViewModel_b_u_7_2 = 0xEA4D5E0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBindViewModel_b_u_7_3 = 0xEA4D630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftWindow_TypeDefinitionIndex = 84594u;
#pragma pack(push, 1)
class MechCraftCraftWindow : public ::Sofa::BaseSofaWindow {
public:
    ::RPG::Client::MechCraft::View::MechCraftCraftControl* m_Content; // 0x68
    ::UnityEngine::Coroutine* m_WaitForFadeInProtectEnd; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HAMCAOCNLGB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA4C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HAMCAOCNLGB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTWINDOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HAMCAOCNLGB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTWINDOW_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_TypedDataContext = ::HAMCAOCNLGB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_TypedDataContext { static constexpr ::std::uintptr_t rva = 0xEA4C420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__TypedDataContext"; using Fn = Fn_get_u_TypedDataContext; };
    ::HAMCAOCNLGB* get_u_TypedDataContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTWINDOW_GET_TYPEDDATACONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HAMCAOCNLGB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTWINDOW_GET_TYPEDDATACONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_TypedDataContext = ::System::Void (*)(void*, ::HAMCAOCNLGB*, const ::MethodInfo*);
    struct Hook_set_u_TypedDataContext { static constexpr ::std::uintptr_t rva = 0xEA4C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__TypedDataContext"; using Fn = Fn_set_u_TypedDataContext; };
    ::System::Void set_u_TypedDataContext(::HAMCAOCNLGB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTWINDOW_SET_TYPEDDATACONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HAMCAOCNLGB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTWINDOW_SET_TYPEDDATACONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xEA4C5E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTWINDOW_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTWINDOW_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xEA4C730u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTWINDOW_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTWINDOW_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnExitFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitFinalStep { static constexpr ::std::uintptr_t rva = 0xEA4D0C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnExitFinalStep"; using Fn = Fn_m_OnExitFinalStep; };
    ::System::Void m_OnExitFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTWINDOW_ONEXITFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTWINDOW_ONEXITFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitFinalStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_HandleConfirmExit = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_HandleConfirmExit { static constexpr ::std::uintptr_t rva = 0xEA4D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleConfirmExit"; using Fn = Fn_m_HandleConfirmExit; };
    ::Il2CppObject* m_HandleConfirmExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTWINDOW_HANDLECONFIRMEXIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTWINDOW_HANDLECONFIRMEXIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnBindViewModel_b_u_7_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnBindViewModel_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xEA4D210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBindViewModel>b__7_0"; using Fn = Fn_u_u_OnBindViewModel_b_u_7_0; };
    ::System::Void u_u_OnBindViewModel_b_u_7_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTWINDOW_ONBINDVIEWMODEL_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTWINDOW_ONBINDVIEWMODEL_B_7_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnBindViewModel_b_u_7_1 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnBindViewModel_b_u_7_1 { static constexpr ::std::uintptr_t rva = 0xEA4D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBindViewModel>b__7_1"; using Fn = Fn_u_u_OnBindViewModel_b_u_7_1; };
    ::System::Boolean u_u_OnBindViewModel_b_u_7_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTWINDOW_ONBINDVIEWMODEL_B_7_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTWINDOW_ONBINDVIEWMODEL_B_7_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnBindViewModel_b_u_7_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_OnBindViewModel_b_u_7_2 { static constexpr ::std::uintptr_t rva = 0xEA4D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBindViewModel>b__7_2"; using Fn = Fn_u_u_OnBindViewModel_b_u_7_2; };
    ::System::Void u_u_OnBindViewModel_b_u_7_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTWINDOW_ONBINDVIEWMODEL_B_7_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTWINDOW_ONBINDVIEWMODEL_B_7_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnBindViewModel_b_u_7_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnBindViewModel_b_u_7_3 { static constexpr ::std::uintptr_t rva = 0xEA4D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBindViewModel>b__7_3"; using Fn = Fn_u_u_OnBindViewModel_b_u_7_3; };
    ::System::Void u_u_OnBindViewModel_b_u_7_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTWINDOW_ONBINDVIEWMODEL_B_7_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTWINDOW_ONBINDVIEWMODEL_B_7_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftWindow) == 0x78, "MechCraftCraftWindow size mismatch");
static_assert(offsetof(MechCraftCraftWindow, m_Content) == 0x68, "MechCraftCraftWindow.m_Content offset mismatch");
static_assert(offsetof(MechCraftCraftWindow, m_WaitForFadeInProtectEnd) == 0x70, "MechCraftCraftWindow.m_WaitForFadeInProtectEnd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
