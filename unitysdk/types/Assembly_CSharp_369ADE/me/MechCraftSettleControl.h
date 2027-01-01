#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA73F60)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA71280)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA712C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_START_OFFSET UNITYSDK_OFFSET(0xEA72F40)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEA73010)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_ONVMPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xEA73150)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_REFRESH_OFFSET UNITYSDK_OFFSET(0xEA714D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_UNBINDBUTTONS_OFFSET UNITYSDK_OFFSET(0xEA72D40)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_GETSTATENAME_OFFSET UNITYSDK_OFFSET(0xEA735D0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftSettleControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84720u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Content = 0x18u;
    static constexpr ::std::size_t kField_m_Binder = 0x20u;
    static constexpr ::std::size_t kField_m_ExamState = 0x28u;
    static constexpr ::std::size_t kField_m_EarningState = 0x30u;
    static constexpr ::std::size_t kField_m_GoalState = 0x38u;
    static constexpr ::std::size_t kField_m_Animation = 0x40u;
    static constexpr ::std::size_t kField_m_InControlTip = 0x48u;
    static constexpr ::std::size_t kField_m_Scroller = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA73F60u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA71280u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA712C0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEA72F40u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEA73010u;
    static constexpr ::std::uintptr_t kRva_m_OnVmPropertyChanged = 0xEA73150u;
    static constexpr ::std::uintptr_t kRva_m_Refresh = 0xEA714D0u;
    static constexpr ::std::uintptr_t kRva_m_UnbindButtons = 0xEA72D40u;
    static constexpr ::std::uintptr_t kRva_m_GetStateName = 0xEA735D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftSettleControl_TypeDefinitionIndex = 84720u;
#pragma pack(push, 1)
class MechCraftSettleControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass14_0 = ::RPG::Client::MechCraft::View::MechCraftSettleControl__u_u_c_u_DisplayClass14_0;
    ::RPG::Client::MechCraft::ViewModel::MechCraftSettleViewModel* m_Content; // 0x18
    ::RPG::Client::MechCraft::View::MechCraftSettleControlBinder* m_Binder; // 0x20
    ::System::String* m_ExamState; // 0x28
    ::System::String* m_EarningState; // 0x30
    ::System::String* m_GoalState; // 0x38
    ::UnityEngine::Animation* m_Animation; // 0x40
    ::RPG::Client::MonoInControlTip* m_InControlTip; // 0x48
    ::RPG::UINavigation::UINavigationScroller* m_Scroller; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA73F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::RPG::Client::MechCraft::ViewModel::MechCraftSettleViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA71280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftSettleViewModel* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftSettleViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftSettleViewModel*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA712C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::RPG::Client::MechCraft::ViewModel::MechCraftSettleViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftSettleViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEA72F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEA73010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnVmPropertyChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnVmPropertyChanged { static constexpr ::std::uintptr_t rva = 0xEA73150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnVmPropertyChanged"; using Fn = Fn_m_OnVmPropertyChanged; };
    ::System::Void m_OnVmPropertyChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_ONVMPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_ONVMPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Refresh = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftSettleViewModel*, const ::MethodInfo*);
    struct Hook_m_Refresh { static constexpr ::std::uintptr_t rva = 0xEA714D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Refresh"; using Fn = Fn_m_Refresh; };
    ::System::Void m_Refresh(::RPG::Client::MechCraft::ViewModel::MechCraftSettleViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftSettleViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UnbindButtons = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnbindButtons { static constexpr ::std::uintptr_t rva = 0xEA72D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnbindButtons"; using Fn = Fn_m_UnbindButtons; };
    ::System::Void m_UnbindButtons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_UNBINDBUTTONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_UNBINDBUTTONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetStateName = ::System::String* (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftSettleStage, const ::MethodInfo*);
    struct Hook_m_GetStateName { static constexpr ::std::uintptr_t rva = 0xEA735D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetStateName"; using Fn = Fn_m_GetStateName; };
    ::System::String* m_GetStateName(::RPG::Client::MechCraft::ViewModel::MechCraftSettleStage a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_GETSTATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftSettleStage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_GETSTATENAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftSettleControl) == 0x58, "MechCraftSettleControl size mismatch");
static_assert(offsetof(MechCraftSettleControl, m_Content) == 0x18, "MechCraftSettleControl.m_Content offset mismatch");
static_assert(offsetof(MechCraftSettleControl, m_Binder) == 0x20, "MechCraftSettleControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftSettleControl, m_ExamState) == 0x28, "MechCraftSettleControl.m_ExamState offset mismatch");
static_assert(offsetof(MechCraftSettleControl, m_EarningState) == 0x30, "MechCraftSettleControl.m_EarningState offset mismatch");
static_assert(offsetof(MechCraftSettleControl, m_GoalState) == 0x38, "MechCraftSettleControl.m_GoalState offset mismatch");
static_assert(offsetof(MechCraftSettleControl, m_Animation) == 0x40, "MechCraftSettleControl.m_Animation offset mismatch");
static_assert(offsetof(MechCraftSettleControl, m_InControlTip) == 0x48, "MechCraftSettleControl.m_InControlTip offset mismatch");
static_assert(offsetof(MechCraftSettleControl, m_Scroller) == 0x50, "MechCraftSettleControl.m_Scroller offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
