#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaWindow.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREEWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xEA845E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREEWINDOW_GET_TYPEDDATACONTEXT_OFFSET UNITYSDK_OFFSET(0xEA84520)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREEWINDOW_SET_TYPEDDATACONTEXT_OFFSET UNITYSDK_OFFSET(0xEA845D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREEWINDOW_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xEA846D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREEWINDOW_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEA84790)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREEWINDOW_ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0xEA84BD0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREEWINDOW_ONBINDVIEWMODEL_B_7_0_OFFSET UNITYSDK_OFFSET(0xEA84F30)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftTalentTreeWindow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84744u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Control = 0x68u;
    static constexpr ::std::size_t kField_m_WaitForFadeInProtectEnd = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA845E0u;
    static constexpr ::std::uintptr_t kRva_get_u_TypedDataContext = 0xEA84520u;
    static constexpr ::std::uintptr_t kRva_set_u_TypedDataContext = 0xEA845D0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xEA846D0u;
    static constexpr int kSlot_m_OnInitializeComponent = 13;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xEA84790u;
    static constexpr int kSlot_m_OnBindViewModel = 14;
    static constexpr ::std::uintptr_t kRva_m_OnExitFinalStep = 0xEA84BD0u;
    static constexpr int kSlot_m_OnExitFinalStep = 11;
    static constexpr ::std::uintptr_t kRva_u_u_OnBindViewModel_b_u_7_0 = 0xEA84F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftTalentTreeWindow_TypeDefinitionIndex = 84744u;
#pragma pack(push, 1)
class MechCraftTalentTreeWindow : public ::Sofa::BaseSofaWindow {
public:
    ::RPG::Client::MechCraft::View::MechCraftTalentTreeControl* m_Control; // 0x68
    ::UnityEngine::Coroutine* m_WaitForFadeInProtectEnd; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FOHGGGFAGNK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA845E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FOHGGGFAGNK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREEWINDOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FOHGGGFAGNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREEWINDOW_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_TypedDataContext = ::FOHGGGFAGNK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_TypedDataContext { static constexpr ::std::uintptr_t rva = 0xEA84520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__TypedDataContext"; using Fn = Fn_get_u_TypedDataContext; };
    ::FOHGGGFAGNK* get_u_TypedDataContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREEWINDOW_GET_TYPEDDATACONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOHGGGFAGNK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREEWINDOW_GET_TYPEDDATACONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_TypedDataContext = ::System::Void (*)(void*, ::FOHGGGFAGNK*, const ::MethodInfo*);
    struct Hook_set_u_TypedDataContext { static constexpr ::std::uintptr_t rva = 0xEA845D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__TypedDataContext"; using Fn = Fn_set_u_TypedDataContext; };
    ::System::Void set_u_TypedDataContext(::FOHGGGFAGNK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREEWINDOW_SET_TYPEDDATACONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FOHGGGFAGNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREEWINDOW_SET_TYPEDDATACONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xEA846D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREEWINDOW_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREEWINDOW_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xEA84790u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREEWINDOW_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREEWINDOW_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnExitFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitFinalStep { static constexpr ::std::uintptr_t rva = 0xEA84BD0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnExitFinalStep"; using Fn = Fn_m_OnExitFinalStep; };
    ::System::Void m_OnExitFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREEWINDOW_ONEXITFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREEWINDOW_ONEXITFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitFinalStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_u_u_OnBindViewModel_b_u_7_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnBindViewModel_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xEA84F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBindViewModel>b__7_0"; using Fn = Fn_u_u_OnBindViewModel_b_u_7_0; };
    ::System::Void u_u_OnBindViewModel_b_u_7_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREEWINDOW_ONBINDVIEWMODEL_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREEWINDOW_ONBINDVIEWMODEL_B_7_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftTalentTreeWindow) == 0x78, "MechCraftTalentTreeWindow size mismatch");
static_assert(offsetof(MechCraftTalentTreeWindow, m_Control) == 0x68, "MechCraftTalentTreeWindow.m_Control offset mismatch");
static_assert(offsetof(MechCraftTalentTreeWindow, m_WaitForFadeInProtectEnd) == 0x70, "MechCraftTalentTreeWindow.m_WaitForFadeInProtectEnd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
