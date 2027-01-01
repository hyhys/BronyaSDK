#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCF4390)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMCONTROL_SETENDPOSITION_OFFSET UNITYSDK_OFFSET(0xDCF0440)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDCF3780)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCF38C0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMCONTROL_ONDATAPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xDCF3E90)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMCONTROL_REFRESHTARGETSCORE_OFFSET UNITYSDK_OFFSET(0xDCF3AF0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMCONTROL_REFRESHPROGRESS_OFFSET UNITYSDK_OFFSET(0xDCF3D60)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMCONTROL_REFRESHCOMPLETESTATE_OFFSET UNITYSDK_OFFSET(0xDCF3BE0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMCONTROL_ADJUSTNODEFLY_OFFSET UNITYSDK_OFFSET(0xDCF40D0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMCONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCF3A40)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameplayScoreItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86761u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TextTargetScore = 0x40u;
    static constexpr ::std::size_t kField_m_ImageProgress = 0x48u;
    static constexpr ::std::size_t kField_m_NodeFinished = 0x50u;
    static constexpr ::std::size_t kField_m_NodeNotFinished = 0x58u;
    static constexpr ::std::size_t kField_m_AnimState = 0x60u;
    static constexpr ::std::size_t kField_m_NodeFlyEnd = 0x68u;
    static constexpr ::std::size_t kField_m_NodeFlyMid = 0x70u;
    static constexpr ::std::size_t kField_m_NodeFlyTarget = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCF4390u;
    static constexpr ::std::uintptr_t kRva_SetEndPosition = 0xDCF0440u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDCF3780u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDCF38C0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_OnDataPropertyChanged = 0xDCF3E90u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTargetScore = 0xDCF3AF0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshProgress = 0xDCF3D60u;
    static constexpr ::std::uintptr_t kRva_m_RefreshCompleteState = 0xDCF3BE0u;
    static constexpr ::std::uintptr_t kRva_m_AdjustNodeFly = 0xDCF40D0u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xDCF3A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameplayScoreItemControl_TypeDefinitionIndex = 86761u;
#pragma pack(push, 1)
class ChenLingFesGameplayScoreItemControl : public ::Sofa::BaseSofaControl {
public:
    ::UnityEngine::UI::Text* m_TextTargetScore; // 0x40
    ::UnityEngine::UI::Image* m_ImageProgress; // 0x48
    ::UnityEngine::Transform* m_NodeFinished; // 0x50
    ::UnityEngine::Transform* m_NodeNotFinished; // 0x58
    ::UnityEngine::Animation* m_AnimState; // 0x60
    ::UnityEngine::Transform* m_NodeFlyEnd; // 0x68
    ::UnityEngine::Transform* m_NodeFlyMid; // 0x70
    ::UnityEngine::Transform* m_NodeFlyTarget; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCF4390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEndPosition = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetEndPosition { static constexpr ::std::uintptr_t rva = 0xDCF0440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEndPosition"; using Fn = Fn_SetEndPosition; };
    ::System::Void SetEndPosition(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMCONTROL_SETENDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMCONTROL_SETENDPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDCF3780u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDCF38C0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnDataPropertyChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnDataPropertyChanged { static constexpr ::std::uintptr_t rva = 0xDCF3E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDataPropertyChanged"; using Fn = Fn_m_OnDataPropertyChanged; };
    ::System::Void m_OnDataPropertyChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMCONTROL_ONDATAPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMCONTROL_ONDATAPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshTargetScore = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshTargetScore { static constexpr ::std::uintptr_t rva = 0xDCF3AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTargetScore"; using Fn = Fn_m_RefreshTargetScore; };
    ::System::Void m_RefreshTargetScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMCONTROL_REFRESHTARGETSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMCONTROL_REFRESHTARGETSCORE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshProgress = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshProgress { static constexpr ::std::uintptr_t rva = 0xDCF3D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshProgress"; using Fn = Fn_m_RefreshProgress; };
    ::System::Void m_RefreshProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMCONTROL_REFRESHPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMCONTROL_REFRESHPROGRESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshCompleteState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RefreshCompleteState { static constexpr ::std::uintptr_t rva = 0xDCF3BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshCompleteState"; using Fn = Fn_m_RefreshCompleteState; };
    ::System::Void m_RefreshCompleteState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMCONTROL_REFRESHCOMPLETESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMCONTROL_REFRESHCOMPLETESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AdjustNodeFly = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AdjustNodeFly { static constexpr ::std::uintptr_t rva = 0xDCF40D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AdjustNodeFly"; using Fn = Fn_m_AdjustNodeFly; };
    ::System::Void m_AdjustNodeFly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMCONTROL_ADJUSTNODEFLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMCONTROL_ADJUSTNODEFLY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::ChenLingFes::ChenLingFesGameplayScoreItemViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xDCF3A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFesGameplayScoreItemViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMCONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameplayScoreItemViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMCONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameplayScoreItemControl) == 0x80, "ChenLingFesGameplayScoreItemControl size mismatch");
static_assert(offsetof(ChenLingFesGameplayScoreItemControl, m_TextTargetScore) == 0x40, "ChenLingFesGameplayScoreItemControl.m_TextTargetScore offset mismatch");
static_assert(offsetof(ChenLingFesGameplayScoreItemControl, m_ImageProgress) == 0x48, "ChenLingFesGameplayScoreItemControl.m_ImageProgress offset mismatch");
static_assert(offsetof(ChenLingFesGameplayScoreItemControl, m_NodeFinished) == 0x50, "ChenLingFesGameplayScoreItemControl.m_NodeFinished offset mismatch");
static_assert(offsetof(ChenLingFesGameplayScoreItemControl, m_NodeNotFinished) == 0x58, "ChenLingFesGameplayScoreItemControl.m_NodeNotFinished offset mismatch");
static_assert(offsetof(ChenLingFesGameplayScoreItemControl, m_AnimState) == 0x60, "ChenLingFesGameplayScoreItemControl.m_AnimState offset mismatch");
static_assert(offsetof(ChenLingFesGameplayScoreItemControl, m_NodeFlyEnd) == 0x68, "ChenLingFesGameplayScoreItemControl.m_NodeFlyEnd offset mismatch");
static_assert(offsetof(ChenLingFesGameplayScoreItemControl, m_NodeFlyMid) == 0x70, "ChenLingFesGameplayScoreItemControl.m_NodeFlyMid offset mismatch");
static_assert(offsetof(ChenLingFesGameplayScoreItemControl, m_NodeFlyTarget) == 0x78, "ChenLingFesGameplayScoreItemControl.m_NodeFlyTarget offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
