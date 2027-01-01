#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCFDD90)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDCFCB00)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETITEMCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCFCDC0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETITEMCONTROL_SETUPSTATE_OFFSET UNITYSDK_OFFSET(0xDCFCF60)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETITEMCONTROL_SETUPSTAR_OFFSET UNITYSDK_OFFSET(0xDCFD830)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETITEMCONTROL_SETUPTITLE_OFFSET UNITYSDK_OFFSET(0xDCFDB20)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETITEMCONTROL_SETUPTARGETSCORE_OFFSET UNITYSDK_OFFSET(0xDCFDC10)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETITEMCONTROL_SHOWANIMREFRESH_OFFSET UNITYSDK_OFFSET(0xDCFDD20)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETITEMCONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCFCEB0)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameplayTargetItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86769u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StateCtrl = 0x40u;
    static constexpr ::std::size_t kField_m_FrameStateCtrl = 0x48u;
    static constexpr ::std::size_t kField_m_Anim = 0x50u;
    static constexpr ::std::size_t kField_m_TextTitle = 0x58u;
    static constexpr ::std::size_t kField_m_EndlessTargetScore = 0x60u;
    static constexpr ::std::size_t kField_m_StarControls = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCFDD90u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDCFCB00u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDCFCDC0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_SetupState = 0xDCFCF60u;
    static constexpr ::std::uintptr_t kRva_m_SetupStar = 0xDCFD830u;
    static constexpr ::std::uintptr_t kRva_m_SetupTitle = 0xDCFDB20u;
    static constexpr ::std::uintptr_t kRva_m_SetupTargetScore = 0xDCFDC10u;
    static constexpr ::std::uintptr_t kRva_ShowAnimRefresh = 0xDCFDD20u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xDCFCEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameplayTargetItemControl_TypeDefinitionIndex = 86769u;
#pragma pack(push, 1)
class ChenLingFesGameplayTargetItemControl : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::UIStateCtrl* m_StateCtrl; // 0x40
    ::RPG::Client::UIStateCtrl* m_FrameStateCtrl; // 0x48
    ::UnityEngine::Animation* m_Anim; // 0x50
    ::UnityEngine::UI::Text* m_TextTitle; // 0x58
    ::UnityEngine::UI::Text* m_EndlessTargetScore; // 0x60
    ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesGameplayStarControl*>* m_StarControls; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCFDD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDCFCB00u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDCFCDC0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETITEMCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETITEMCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_SetupState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupState { static constexpr ::std::uintptr_t rva = 0xDCFCF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupState"; using Fn = Fn_m_SetupState; };
    ::System::Void m_SetupState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETITEMCONTROL_SETUPSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETITEMCONTROL_SETUPSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupStar = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupStar { static constexpr ::std::uintptr_t rva = 0xDCFD830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupStar"; using Fn = Fn_m_SetupStar; };
    ::System::Void m_SetupStar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETITEMCONTROL_SETUPSTAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETITEMCONTROL_SETUPSTAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupTitle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupTitle { static constexpr ::std::uintptr_t rva = 0xDCFDB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupTitle"; using Fn = Fn_m_SetupTitle; };
    ::System::Void m_SetupTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETITEMCONTROL_SETUPTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETITEMCONTROL_SETUPTITLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupTargetScore = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupTargetScore { static constexpr ::std::uintptr_t rva = 0xDCFDC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupTargetScore"; using Fn = Fn_m_SetupTargetScore; };
    ::System::Void m_SetupTargetScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETITEMCONTROL_SETUPTARGETSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETITEMCONTROL_SETUPTARGETSCORE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowAnimRefresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowAnimRefresh { static constexpr ::std::uintptr_t rva = 0xDCFDD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAnimRefresh"; using Fn = Fn_ShowAnimRefresh; };
    ::System::Void ShowAnimRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETITEMCONTROL_SHOWANIMREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETITEMCONTROL_SHOWANIMREFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetItemViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xDCFCEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetItemViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETITEMCONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetItemViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETITEMCONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameplayTargetItemControl) == 0x70, "ChenLingFesGameplayTargetItemControl size mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetItemControl, m_StateCtrl) == 0x40, "ChenLingFesGameplayTargetItemControl.m_StateCtrl offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetItemControl, m_FrameStateCtrl) == 0x48, "ChenLingFesGameplayTargetItemControl.m_FrameStateCtrl offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetItemControl, m_Anim) == 0x50, "ChenLingFesGameplayTargetItemControl.m_Anim offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetItemControl, m_TextTitle) == 0x58, "ChenLingFesGameplayTargetItemControl.m_TextTitle offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetItemControl, m_EndlessTargetScore) == 0x60, "ChenLingFesGameplayTargetItemControl.m_EndlessTargetScore offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetItemControl, m_StarControls) == 0x68, "ChenLingFesGameplayTargetItemControl.m_StarControls offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
