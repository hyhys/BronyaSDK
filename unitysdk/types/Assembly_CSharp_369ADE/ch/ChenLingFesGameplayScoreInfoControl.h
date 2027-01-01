#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCF1D50)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOCONTROL_GETNODECURRENTSCORE_OFFSET UNITYSDK_OFFSET(0xDCF0270)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOCONTROL_SETENDPOSITION_OFFSET UNITYSDK_OFFSET(0xDCF02B0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDCF0490)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCF07B0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOCONTROL_ONDATAPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xDCF1B50)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOCONTROL_REFRESHMODE_OFFSET UNITYSDK_OFFSET(0xDCF18A0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOCONTROL_REFRESHENDLESSPROGRESSSTATE_OFFSET UNITYSDK_OFFSET(0xDCF19B0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOCONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCF17F0)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameplayScoreInfoControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86762u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ModeStateCtrl = 0x40u;
    static constexpr ::std::size_t kField_m_TextCurrentScore = 0x48u;
    static constexpr ::std::size_t kField_m_NodeCurrentScore = 0x50u;
    static constexpr ::std::size_t kField_m_ScoreItems = 0x58u;
    static constexpr ::std::size_t kField_m_EndlessModeProgressStateCtrl = 0x60u;
    static constexpr ::std::size_t kField_m_TextEndlessCurrentScore = 0x68u;
    static constexpr ::std::size_t kField_m_TextEndlessTargetScore = 0x70u;
    static constexpr ::std::size_t kField_m_EndlessModeProgressSlider = 0x78u;
    static constexpr ::std::size_t kField_m_AnimEndlessFinish = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCF1D50u;
    static constexpr ::std::uintptr_t kRva_GetNodeCurrentScore = 0xDCF0270u;
    static constexpr ::std::uintptr_t kRva_SetEndPosition = 0xDCF02B0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDCF0490u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDCF07B0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_OnDataPropertyChanged = 0xDCF1B50u;
    static constexpr ::std::uintptr_t kRva_m_RefreshMode = 0xDCF18A0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshEndlessProgressState = 0xDCF19B0u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xDCF17F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameplayScoreInfoControl_TypeDefinitionIndex = 86762u;
#pragma pack(push, 1)
class ChenLingFesGameplayScoreInfoControl : public ::Sofa::BaseSofaControl {
public:
    using u_u_c = ::RPG::Client::ChenLingFes::ChenLingFesGameplayScoreInfoControl__u_u_c;
    ::RPG::Client::UIStateCtrl* m_ModeStateCtrl; // 0x40
    ::UnityEngine::UI::Text* m_TextCurrentScore; // 0x48
    ::UnityEngine::Transform* m_NodeCurrentScore; // 0x50
    ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesGameplayScoreItemControl*>* m_ScoreItems; // 0x58
    ::RPG::Client::UIStateCtrl* m_EndlessModeProgressStateCtrl; // 0x60
    ::UnityEngine::UI::Text* m_TextEndlessCurrentScore; // 0x68
    ::UnityEngine::UI::Text* m_TextEndlessTargetScore; // 0x70
    ::UnityEngine::UI::Slider* m_EndlessModeProgressSlider; // 0x78
    ::UnityEngine::Animation* m_AnimEndlessFinish; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCF1D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNodeCurrentScore = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNodeCurrentScore { static constexpr ::std::uintptr_t rva = 0xDCF0270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNodeCurrentScore"; using Fn = Fn_GetNodeCurrentScore; };
    ::UnityEngine::Transform* GetNodeCurrentScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOCONTROL_GETNODECURRENTSCORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOCONTROL_GETNODECURRENTSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEndPosition = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetEndPosition { static constexpr ::std::uintptr_t rva = 0xDCF02B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEndPosition"; using Fn = Fn_SetEndPosition; };
    ::System::Void SetEndPosition(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOCONTROL_SETENDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOCONTROL_SETENDPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDCF0490u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDCF07B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnDataPropertyChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnDataPropertyChanged { static constexpr ::std::uintptr_t rva = 0xDCF1B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDataPropertyChanged"; using Fn = Fn_m_OnDataPropertyChanged; };
    ::System::Void m_OnDataPropertyChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOCONTROL_ONDATAPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOCONTROL_ONDATAPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshMode { static constexpr ::std::uintptr_t rva = 0xDCF18A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshMode"; using Fn = Fn_m_RefreshMode; };
    ::System::Void m_RefreshMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOCONTROL_REFRESHMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOCONTROL_REFRESHMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshEndlessProgressState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshEndlessProgressState { static constexpr ::std::uintptr_t rva = 0xDCF19B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshEndlessProgressState"; using Fn = Fn_m_RefreshEndlessProgressState; };
    ::System::Void m_RefreshEndlessProgressState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOCONTROL_REFRESHENDLESSPROGRESSSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOCONTROL_REFRESHENDLESSPROGRESSSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::ChenLingFes::ChenLingFesGameplayScoreInfoViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xDCF17F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFesGameplayScoreInfoViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOCONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameplayScoreInfoViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOCONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameplayScoreInfoControl) == 0x88, "ChenLingFesGameplayScoreInfoControl size mismatch");
static_assert(offsetof(ChenLingFesGameplayScoreInfoControl, m_ModeStateCtrl) == 0x40, "ChenLingFesGameplayScoreInfoControl.m_ModeStateCtrl offset mismatch");
static_assert(offsetof(ChenLingFesGameplayScoreInfoControl, m_TextCurrentScore) == 0x48, "ChenLingFesGameplayScoreInfoControl.m_TextCurrentScore offset mismatch");
static_assert(offsetof(ChenLingFesGameplayScoreInfoControl, m_NodeCurrentScore) == 0x50, "ChenLingFesGameplayScoreInfoControl.m_NodeCurrentScore offset mismatch");
static_assert(offsetof(ChenLingFesGameplayScoreInfoControl, m_ScoreItems) == 0x58, "ChenLingFesGameplayScoreInfoControl.m_ScoreItems offset mismatch");
static_assert(offsetof(ChenLingFesGameplayScoreInfoControl, m_EndlessModeProgressStateCtrl) == 0x60, "ChenLingFesGameplayScoreInfoControl.m_EndlessModeProgressStateCtrl offset mismatch");
static_assert(offsetof(ChenLingFesGameplayScoreInfoControl, m_TextEndlessCurrentScore) == 0x68, "ChenLingFesGameplayScoreInfoControl.m_TextEndlessCurrentScore offset mismatch");
static_assert(offsetof(ChenLingFesGameplayScoreInfoControl, m_TextEndlessTargetScore) == 0x70, "ChenLingFesGameplayScoreInfoControl.m_TextEndlessTargetScore offset mismatch");
static_assert(offsetof(ChenLingFesGameplayScoreInfoControl, m_EndlessModeProgressSlider) == 0x78, "ChenLingFesGameplayScoreInfoControl.m_EndlessModeProgressSlider offset mismatch");
static_assert(offsetof(ChenLingFesGameplayScoreInfoControl, m_AnimEndlessFinish) == 0x80, "ChenLingFesGameplayScoreInfoControl.m_AnimEndlessFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
