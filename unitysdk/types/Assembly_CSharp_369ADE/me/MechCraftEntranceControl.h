#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA514B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA4EB60)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA4EBA0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEA4F290)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROL_ONVMPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xEA4F3B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROL_REFRESH_OFFSET UNITYSDK_OFFSET(0xEA4EDA0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROL_REFRESHCONTENT_OFFSET UNITYSDK_OFFSET(0xEA4F660)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROL_INITHINTVISIBILITY_OFFSET UNITYSDK_OFFSET(0xEA50990)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROL_REFRESHHINTVISIBILITY_OFFSET UNITYSDK_OFFSET(0xEA506B0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftEntranceControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84640u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Content = 0x18u;
    static constexpr ::std::size_t kField_m_Binder = 0x20u;
    static constexpr ::std::size_t kField_m_Stars = 0x28u;
    static constexpr ::std::size_t kField_m_AnimEventTip = 0x30u;
    static constexpr ::std::size_t kField_m_AnimEventRevenue = 0x38u;
    static constexpr ::std::size_t kField_m_AnimNameHint = 0x40u;
    static constexpr ::std::size_t kField_m_IsHintActive = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA514B0u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA4EB60u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA4EBA0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEA4F290u;
    static constexpr ::std::uintptr_t kRva_m_OnVmPropertyChanged = 0xEA4F3B0u;
    static constexpr ::std::uintptr_t kRva_m_Refresh = 0xEA4EDA0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshContent = 0xEA4F660u;
    static constexpr ::std::uintptr_t kRva_m_InitHintVisibility = 0xEA50990u;
    static constexpr ::std::uintptr_t kRva_m_RefreshHintVisibility = 0xEA506B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftEntranceControl_TypeDefinitionIndex = 84640u;
#pragma pack(push, 1)
class MechCraftEntranceControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass12_0 = ::RPG::Client::MechCraft::View::MechCraftEntranceControl__u_u_c_u_DisplayClass12_0;
    ::RPG::Client::MechCraft::ViewModel::MechCraftEntranceViewModel* m_Content; // 0x18
    ::RPG::Client::MechCraft::View::MechCraftEntranceControlBinder* m_Binder; // 0x20
    ::Il2CppList<::RPG::Client::MechCraft::View::MechCraftWorkshopStarControl*>* m_Stars; // 0x28
    ::System::String* m_AnimEventTip; // 0x30
    ::System::String* m_AnimEventRevenue; // 0x38
    ::System::String* m_AnimNameHint; // 0x40
    ::System::Boolean m_IsHintActive; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA514B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::RPG::Client::MechCraft::ViewModel::MechCraftEntranceViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA4EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftEntranceViewModel* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftEntranceViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftEntranceViewModel*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA4EBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::RPG::Client::MechCraft::ViewModel::MechCraftEntranceViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftEntranceViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEA4F290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnVmPropertyChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnVmPropertyChanged { static constexpr ::std::uintptr_t rva = 0xEA4F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnVmPropertyChanged"; using Fn = Fn_m_OnVmPropertyChanged; };
    ::System::Void m_OnVmPropertyChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROL_ONVMPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROL_ONVMPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Refresh = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftEntranceViewModel*, const ::MethodInfo*);
    struct Hook_m_Refresh { static constexpr ::std::uintptr_t rva = 0xEA4EDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Refresh"; using Fn = Fn_m_Refresh; };
    ::System::Void m_Refresh(::RPG::Client::MechCraft::ViewModel::MechCraftEntranceViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROL_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftEntranceViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROL_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshContent = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftEntranceViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshContent { static constexpr ::std::uintptr_t rva = 0xEA4F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshContent"; using Fn = Fn_m_RefreshContent; };
    ::System::Void m_RefreshContent(::RPG::Client::MechCraft::ViewModel::MechCraftEntranceViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROL_REFRESHCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftEntranceViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROL_REFRESHCONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitHintVisibility = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitHintVisibility { static constexpr ::std::uintptr_t rva = 0xEA50990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitHintVisibility"; using Fn = Fn_m_InitHintVisibility; };
    ::System::Void m_InitHintVisibility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROL_INITHINTVISIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROL_INITHINTVISIBILITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshHintVisibility = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RefreshHintVisibility { static constexpr ::std::uintptr_t rva = 0xEA506B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshHintVisibility"; using Fn = Fn_m_RefreshHintVisibility; };
    ::System::Void m_RefreshHintVisibility(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROL_REFRESHHINTVISIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROL_REFRESHHINTVISIBILITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftEntranceControl) == 0x50, "MechCraftEntranceControl size mismatch");
static_assert(offsetof(MechCraftEntranceControl, m_Content) == 0x18, "MechCraftEntranceControl.m_Content offset mismatch");
static_assert(offsetof(MechCraftEntranceControl, m_Binder) == 0x20, "MechCraftEntranceControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftEntranceControl, m_Stars) == 0x28, "MechCraftEntranceControl.m_Stars offset mismatch");
static_assert(offsetof(MechCraftEntranceControl, m_AnimEventTip) == 0x30, "MechCraftEntranceControl.m_AnimEventTip offset mismatch");
static_assert(offsetof(MechCraftEntranceControl, m_AnimEventRevenue) == 0x38, "MechCraftEntranceControl.m_AnimEventRevenue offset mismatch");
static_assert(offsetof(MechCraftEntranceControl, m_AnimNameHint) == 0x40, "MechCraftEntranceControl.m_AnimNameHint offset mismatch");
static_assert(offsetof(MechCraftEntranceControl, m_IsHintActive) == 0x48, "MechCraftEntranceControl.m_IsHintActive offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
