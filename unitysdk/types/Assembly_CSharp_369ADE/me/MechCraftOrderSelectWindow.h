#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaWindow.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xEA67A20)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTWINDOW_GET_TYPEDDATACONTEXT_OFFSET UNITYSDK_OFFSET(0xEA67960)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTWINDOW_SET_TYPEDDATACONTEXT_OFFSET UNITYSDK_OFFSET(0xEA67A10)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTWINDOW_ONINCONTROLEXIT_OFFSET UNITYSDK_OFFSET(0xEA67B20)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTWINDOW_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xEA67D30)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTWINDOW_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEA67DF0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTWINDOW_ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0xEA682F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTWINDOW_HANDLESETEXITAFTERTRANSITION_OFFSET UNITYSDK_OFFSET(0xEA687A0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftOrderSelectWindow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84692u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Control = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA67A20u;
    static constexpr ::std::uintptr_t kRva_get_u_TypedDataContext = 0xEA67960u;
    static constexpr ::std::uintptr_t kRva_set_u_TypedDataContext = 0xEA67A10u;
    static constexpr ::std::uintptr_t kRva_m_OnInControlExit = 0xEA67B20u;
    static constexpr int kSlot_m_OnInControlExit = 9;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xEA67D30u;
    static constexpr int kSlot_m_OnInitializeComponent = 13;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xEA67DF0u;
    static constexpr int kSlot_m_OnBindViewModel = 14;
    static constexpr ::std::uintptr_t kRva_m_OnExitFinalStep = 0xEA682F0u;
    static constexpr int kSlot_m_OnExitFinalStep = 11;
    static constexpr ::std::uintptr_t kRva_m_HandleSetExitAfterTransition = 0xEA687A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftOrderSelectWindow_TypeDefinitionIndex = 84692u;
#pragma pack(push, 1)
class MechCraftOrderSelectWindow : public ::Sofa::BaseSofaWindow {
public:
    ::RPG::Client::MechCraft::View::MechCraftOrderSelectControl* m_Control; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HBDIGCKCAEB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA67A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HBDIGCKCAEB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTWINDOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBDIGCKCAEB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTWINDOW_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_TypedDataContext = ::HBDIGCKCAEB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_TypedDataContext { static constexpr ::std::uintptr_t rva = 0xEA67960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__TypedDataContext"; using Fn = Fn_get_u_TypedDataContext; };
    ::HBDIGCKCAEB* get_u_TypedDataContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTWINDOW_GET_TYPEDDATACONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HBDIGCKCAEB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTWINDOW_GET_TYPEDDATACONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_TypedDataContext = ::System::Void (*)(void*, ::HBDIGCKCAEB*, const ::MethodInfo*);
    struct Hook_set_u_TypedDataContext { static constexpr ::std::uintptr_t rva = 0xEA67A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__TypedDataContext"; using Fn = Fn_set_u_TypedDataContext; };
    ::System::Void set_u_TypedDataContext(::HBDIGCKCAEB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTWINDOW_SET_TYPEDDATACONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBDIGCKCAEB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTWINDOW_SET_TYPEDDATACONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInControlExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInControlExit { static constexpr ::std::uintptr_t rva = 0xEA67B20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInControlExit"; using Fn = Fn_m_OnInControlExit; };
    ::System::Void m_OnInControlExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTWINDOW_ONINCONTROLEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTWINDOW_ONINCONTROLEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInControlExit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xEA67D30u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTWINDOW_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTWINDOW_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xEA67DF0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTWINDOW_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTWINDOW_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnExitFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitFinalStep { static constexpr ::std::uintptr_t rva = 0xEA682F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnExitFinalStep"; using Fn = Fn_m_OnExitFinalStep; };
    ::System::Void m_OnExitFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTWINDOW_ONEXITFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTWINDOW_ONEXITFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitFinalStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_HandleSetExitAfterTransition = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_HandleSetExitAfterTransition { static constexpr ::std::uintptr_t rva = 0xEA687A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleSetExitAfterTransition"; using Fn = Fn_m_HandleSetExitAfterTransition; };
    ::System::Void m_HandleSetExitAfterTransition(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTWINDOW_HANDLESETEXITAFTERTRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTWINDOW_HANDLESETEXITAFTERTRANSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftOrderSelectWindow) == 0x70, "MechCraftOrderSelectWindow size mismatch");
static_assert(offsetof(MechCraftOrderSelectWindow, m_Control) == 0x68, "MechCraftOrderSelectWindow.m_Control offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
