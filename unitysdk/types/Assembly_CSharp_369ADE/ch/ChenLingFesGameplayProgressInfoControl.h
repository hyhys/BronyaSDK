#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCEB750)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_GETNODESTAR_OFFSET UNITYSDK_OFFSET(0xDCE91A0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_ONTICK_OFFSET UNITYSDK_OFFSET(0xDCE91E0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDCE97A0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCE9C00)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDCEACF0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_ONVIEWMODELPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xDCEAE30)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_REFRESHHEADERTEXT_OFFSET UNITYSDK_OFFSET(0xDCEA620)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_REFRESHSTARTEXT_OFFSET UNITYSDK_OFFSET(0xDCEA930)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_REFRESHNEXTGROUPCHENLINGCOUNT_OFFSET UNITYSDK_OFFSET(0xDCEA4C0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_REFRESHVISIBILITY_OFFSET UNITYSDK_OFFSET(0xDCEAA80)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_REFRESHCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0xDCE9230)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCEA410)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameplayProgressInfoControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86758u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DayStateCtrl = 0x40u;
    static constexpr ::std::size_t kField_m_ImageDayProgress = 0x48u;
    static constexpr ::std::size_t kField_m_CountDownStateCtrl = 0x50u;
    static constexpr ::std::size_t kField_m_ImageCountDownProgress = 0x58u;
    static constexpr ::std::size_t kField_m_NodeStar = 0x60u;
    static constexpr ::std::size_t kField_m_NodeNormal = 0x68u;
    static constexpr ::std::size_t kField_m_NodeEndless = 0x70u;
    static constexpr ::std::size_t kField_m_TextGameWeek = 0x78u;
    static constexpr ::std::size_t kField_m_TextGameDay = 0x80u;
    static constexpr ::std::size_t kField_m_TextStar = 0x88u;
    static constexpr ::std::size_t kField_m_TextCountDown = 0x90u;
    static constexpr ::std::size_t kField_m_NodeNextGroupChenLingCount = 0x98u;
    static constexpr ::std::size_t kField_m_TextNextGroupChenLingCount = 0xA0u;
    static constexpr ::std::size_t kField_m_GameDayItems = 0xA8u;
    static constexpr ::std::size_t kField_m_BindedViewModel = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCEB750u;
    static constexpr ::std::uintptr_t kRva_GetNodeStar = 0xDCE91A0u;
    static constexpr ::std::uintptr_t kRva_OnTick = 0xDCE91E0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDCE97A0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDCE9C00u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xDCEACF0u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_m_OnViewModelPropertyChanged = 0xDCEAE30u;
    static constexpr ::std::uintptr_t kRva_m_RefreshHeaderText = 0xDCEA620u;
    static constexpr ::std::uintptr_t kRva_m_RefreshStarText = 0xDCEA930u;
    static constexpr ::std::uintptr_t kRva_m_RefreshNextGroupChenLingCount = 0xDCEA4C0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshVisibility = 0xDCEAA80u;
    static constexpr ::std::uintptr_t kRva_m_RefreshCountDown = 0xDCE9230u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xDCEA410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameplayProgressInfoControl_TypeDefinitionIndex = 86758u;
#pragma pack(push, 1)
class ChenLingFesGameplayProgressInfoControl : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::UIStateCtrl* m_DayStateCtrl; // 0x40
    ::UnityEngine::UI::Image* m_ImageDayProgress; // 0x48
    ::RPG::Client::UIStateCtrl* m_CountDownStateCtrl; // 0x50
    ::UnityEngine::UI::Image* m_ImageCountDownProgress; // 0x58
    ::UnityEngine::Transform* m_NodeStar; // 0x60
    ::UnityEngine::Transform* m_NodeNormal; // 0x68
    ::UnityEngine::Transform* m_NodeEndless; // 0x70
    ::UnityEngine::UI::Text* m_TextGameWeek; // 0x78
    ::UnityEngine::UI::Text* m_TextGameDay; // 0x80
    ::UnityEngine::UI::Text* m_TextStar; // 0x88
    ::UnityEngine::UI::Text* m_TextCountDown; // 0x90
    ::UnityEngine::Transform* m_NodeNextGroupChenLingCount; // 0x98
    ::UnityEngine::UI::Text* m_TextNextGroupChenLingCount; // 0xA0
    ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesGameplayGameDayItemControl*>* m_GameDayItems; // 0xA8
    ::RPG::Client::ChenLingFes::ChenLingFesGameplayProgressInfoViewModel* m_BindedViewModel; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCEB750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNodeStar = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNodeStar { static constexpr ::std::uintptr_t rva = 0xDCE91A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNodeStar"; using Fn = Fn_GetNodeStar; };
    ::UnityEngine::Transform* GetNodeStar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_GETNODESTAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_GETNODESTAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTick { static constexpr ::std::uintptr_t rva = 0xDCE91E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTick"; using Fn = Fn_OnTick; };
    ::System::Void OnTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_ONTICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDCE97A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDCE9C00u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDCEACF0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnViewModelPropertyChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnViewModelPropertyChanged { static constexpr ::std::uintptr_t rva = 0xDCEAE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnViewModelPropertyChanged"; using Fn = Fn_m_OnViewModelPropertyChanged; };
    ::System::Void m_OnViewModelPropertyChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_ONVIEWMODELPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_ONVIEWMODELPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshHeaderText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshHeaderText { static constexpr ::std::uintptr_t rva = 0xDCEA620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshHeaderText"; using Fn = Fn_m_RefreshHeaderText; };
    ::System::Void m_RefreshHeaderText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_REFRESHHEADERTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_REFRESHHEADERTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshStarText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshStarText { static constexpr ::std::uintptr_t rva = 0xDCEA930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshStarText"; using Fn = Fn_m_RefreshStarText; };
    ::System::Void m_RefreshStarText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_REFRESHSTARTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_REFRESHSTARTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshNextGroupChenLingCount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshNextGroupChenLingCount { static constexpr ::std::uintptr_t rva = 0xDCEA4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshNextGroupChenLingCount"; using Fn = Fn_m_RefreshNextGroupChenLingCount; };
    ::System::Void m_RefreshNextGroupChenLingCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_REFRESHNEXTGROUPCHENLINGCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_REFRESHNEXTGROUPCHENLINGCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshVisibility = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshVisibility { static constexpr ::std::uintptr_t rva = 0xDCEAA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshVisibility"; using Fn = Fn_m_RefreshVisibility; };
    ::System::Void m_RefreshVisibility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_REFRESHVISIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_REFRESHVISIBILITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshCountDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshCountDown { static constexpr ::std::uintptr_t rva = 0xDCE9230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshCountDown"; using Fn = Fn_m_RefreshCountDown; };
    ::System::Void m_RefreshCountDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_REFRESHCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_REFRESHCOUNTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::ChenLingFes::ChenLingFesGameplayProgressInfoViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xDCEA410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFesGameplayProgressInfoViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameplayProgressInfoViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYPROGRESSINFOCONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameplayProgressInfoControl) == 0xB8, "ChenLingFesGameplayProgressInfoControl size mismatch");
static_assert(offsetof(ChenLingFesGameplayProgressInfoControl, m_DayStateCtrl) == 0x40, "ChenLingFesGameplayProgressInfoControl.m_DayStateCtrl offset mismatch");
static_assert(offsetof(ChenLingFesGameplayProgressInfoControl, m_ImageDayProgress) == 0x48, "ChenLingFesGameplayProgressInfoControl.m_ImageDayProgress offset mismatch");
static_assert(offsetof(ChenLingFesGameplayProgressInfoControl, m_CountDownStateCtrl) == 0x50, "ChenLingFesGameplayProgressInfoControl.m_CountDownStateCtrl offset mismatch");
static_assert(offsetof(ChenLingFesGameplayProgressInfoControl, m_ImageCountDownProgress) == 0x58, "ChenLingFesGameplayProgressInfoControl.m_ImageCountDownProgress offset mismatch");
static_assert(offsetof(ChenLingFesGameplayProgressInfoControl, m_NodeStar) == 0x60, "ChenLingFesGameplayProgressInfoControl.m_NodeStar offset mismatch");
static_assert(offsetof(ChenLingFesGameplayProgressInfoControl, m_NodeNormal) == 0x68, "ChenLingFesGameplayProgressInfoControl.m_NodeNormal offset mismatch");
static_assert(offsetof(ChenLingFesGameplayProgressInfoControl, m_NodeEndless) == 0x70, "ChenLingFesGameplayProgressInfoControl.m_NodeEndless offset mismatch");
static_assert(offsetof(ChenLingFesGameplayProgressInfoControl, m_TextGameWeek) == 0x78, "ChenLingFesGameplayProgressInfoControl.m_TextGameWeek offset mismatch");
static_assert(offsetof(ChenLingFesGameplayProgressInfoControl, m_TextGameDay) == 0x80, "ChenLingFesGameplayProgressInfoControl.m_TextGameDay offset mismatch");
static_assert(offsetof(ChenLingFesGameplayProgressInfoControl, m_TextStar) == 0x88, "ChenLingFesGameplayProgressInfoControl.m_TextStar offset mismatch");
static_assert(offsetof(ChenLingFesGameplayProgressInfoControl, m_TextCountDown) == 0x90, "ChenLingFesGameplayProgressInfoControl.m_TextCountDown offset mismatch");
static_assert(offsetof(ChenLingFesGameplayProgressInfoControl, m_NodeNextGroupChenLingCount) == 0x98, "ChenLingFesGameplayProgressInfoControl.m_NodeNextGroupChenLingCount offset mismatch");
static_assert(offsetof(ChenLingFesGameplayProgressInfoControl, m_TextNextGroupChenLingCount) == 0xA0, "ChenLingFesGameplayProgressInfoControl.m_TextNextGroupChenLingCount offset mismatch");
static_assert(offsetof(ChenLingFesGameplayProgressInfoControl, m_GameDayItems) == 0xA8, "ChenLingFesGameplayProgressInfoControl.m_GameDayItems offset mismatch");
static_assert(offsetof(ChenLingFesGameplayProgressInfoControl, m_BindedViewModel) == 0xB0, "ChenLingFesGameplayProgressInfoControl.m_BindedViewModel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
