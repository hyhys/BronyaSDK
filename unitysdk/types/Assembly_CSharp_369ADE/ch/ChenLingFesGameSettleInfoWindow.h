#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaWindow.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xDCD8660)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOWINDOW_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDCD8790)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOWINDOW_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCD8ED0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOWINDOW_SUBSCRIBEMESSAGES_OFFSET UNITYSDK_OFFSET(0xDCD9F30)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOWINDOW_ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0xDCD9FF0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOWINDOW_ONCLOSEMESSAGE_OFFSET UNITYSDK_OFFSET(0xDCDA050)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOWINDOW_SETUPTEXT_OFFSET UNITYSDK_OFFSET(0xDCD9790)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOWINDOW_SETUPRECORDITEMCONTROLS_OFFSET UNITYSDK_OFFSET(0xDCD99F0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOWINDOW_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCD96E0)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameSettleInfoWindow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86786u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TextSecondSubTitle = 0x68u;
    static constexpr ::std::size_t kField_m_TextFirstSubValue = 0x70u;
    static constexpr ::std::size_t kField_m_BtnRestart = 0x78u;
    static constexpr ::std::size_t kField_m_TextTitle = 0x80u;
    static constexpr ::std::size_t kField_m_RecordLoadMeta = 0x88u;
    static constexpr ::std::size_t kField_m_RecordItemControls = 0x90u;
    static constexpr ::std::size_t kField_m_TextFirstSubTitle = 0x98u;
    static constexpr ::std::size_t kField_m_UIStateCtrl = 0xA0u;
    static constexpr ::std::size_t kField_m_TextBtnQuit = 0xA8u;
    static constexpr ::std::size_t kField_m_TextTalk = 0xB0u;
    static constexpr ::std::size_t kField_m_Messenger = 0xB8u;
    static constexpr ::std::size_t kField_m_BtnQuit = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCD8660u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDCD8790u;
    static constexpr int kSlot_m_OnInitializeComponent = 13;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDCD8ED0u;
    static constexpr int kSlot_m_OnBindViewModel = 14;
    static constexpr ::std::uintptr_t kRva_m_SubscribeMessages = 0xDCD9F30u;
    static constexpr ::std::uintptr_t kRva_m_OnExitFinalStep = 0xDCD9FF0u;
    static constexpr int kSlot_m_OnExitFinalStep = 11;
    static constexpr ::std::uintptr_t kRva_m_OnCloseMessage = 0xDCDA050u;
    static constexpr ::std::uintptr_t kRva_m_SetupText = 0xDCD9790u;
    static constexpr ::std::uintptr_t kRva_m_SetupRecordItemControls = 0xDCD99F0u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xDCD96E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameSettleInfoWindow_TypeDefinitionIndex = 86786u;
#pragma pack(push, 1)
class ChenLingFesGameSettleInfoWindow : public ::Sofa::BaseSofaWindow {
public:
    using u_u_c = ::RPG::Client::ChenLingFes::ChenLingFesGameSettleInfoWindow__u_u_c;
    ::UnityEngine::UI::Text* m_TextSecondSubTitle; // 0x68
    ::UnityEngine::UI::Text* m_TextFirstSubValue; // 0x70
    ::RPG::Client::AnimatorButton* m_BtnRestart; // 0x78
    ::UnityEngine::UI::Text* m_TextTitle; // 0x80
    ::RPG::Client::PrefabLoadMeta* m_RecordLoadMeta; // 0x88
    ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesGameSettleRecordItemControl*>* m_RecordItemControls; // 0x90
    ::UnityEngine::UI::Text* m_TextFirstSubTitle; // 0x98
    ::RPG::Client::UIStateCtrl* m_UIStateCtrl; // 0xA0
    ::UnityEngine::UI::Text* m_TextBtnQuit; // 0xA8
    ::UnityEngine::UI::Text* m_TextTalk; // 0xB0
    ::OBJANKHLNGO* m_Messenger; // 0xB8
    ::RPG::Client::AnimatorButton* m_BtnQuit; // 0xC0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesGameSettleInfoViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCD8660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChenLingFes::ChenLingFesGameSettleInfoViewModel* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOWINDOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesGameSettleInfoViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOWINDOW_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDCD8790u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOWINDOW_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOWINDOW_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDCD8ED0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOWINDOW_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOWINDOW_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_SubscribeMessages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SubscribeMessages { static constexpr ::std::uintptr_t rva = 0xDCD9F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SubscribeMessages"; using Fn = Fn_m_SubscribeMessages; };
    ::System::Void m_SubscribeMessages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOWINDOW_SUBSCRIBEMESSAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOWINDOW_SUBSCRIBEMESSAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnExitFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitFinalStep { static constexpr ::std::uintptr_t rva = 0xDCD9FF0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnExitFinalStep"; using Fn = Fn_m_OnExitFinalStep; };
    ::System::Void m_OnExitFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOWINDOW_ONEXITFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOWINDOW_ONEXITFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitFinalStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_OnCloseMessage = ::System::Void (*)(void*, ::IALELFFHPGO*, const ::MethodInfo*);
    struct Hook_m_OnCloseMessage { static constexpr ::std::uintptr_t rva = 0xDCDA050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCloseMessage"; using Fn = Fn_m_OnCloseMessage; };
    ::System::Void m_OnCloseMessage(::IALELFFHPGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOWINDOW_ONCLOSEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IALELFFHPGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOWINDOW_ONCLOSEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupText { static constexpr ::std::uintptr_t rva = 0xDCD9790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupText"; using Fn = Fn_m_SetupText; };
    ::System::Void m_SetupText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOWINDOW_SETUPTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOWINDOW_SETUPTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupRecordItemControls = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupRecordItemControls { static constexpr ::std::uintptr_t rva = 0xDCD99F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupRecordItemControls"; using Fn = Fn_m_SetupRecordItemControls; };
    ::System::Void m_SetupRecordItemControls(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOWINDOW_SETUPRECORDITEMCONTROLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOWINDOW_SETUPRECORDITEMCONTROLS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::ChenLingFes::ChenLingFesGameSettleInfoViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xDCD96E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFesGameSettleInfoViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOWINDOW_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameSettleInfoViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOWINDOW_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameSettleInfoWindow) == 0xC8, "ChenLingFesGameSettleInfoWindow size mismatch");
static_assert(offsetof(ChenLingFesGameSettleInfoWindow, m_TextSecondSubTitle) == 0x68, "ChenLingFesGameSettleInfoWindow.m_TextSecondSubTitle offset mismatch");
static_assert(offsetof(ChenLingFesGameSettleInfoWindow, m_TextFirstSubValue) == 0x70, "ChenLingFesGameSettleInfoWindow.m_TextFirstSubValue offset mismatch");
static_assert(offsetof(ChenLingFesGameSettleInfoWindow, m_BtnRestart) == 0x78, "ChenLingFesGameSettleInfoWindow.m_BtnRestart offset mismatch");
static_assert(offsetof(ChenLingFesGameSettleInfoWindow, m_TextTitle) == 0x80, "ChenLingFesGameSettleInfoWindow.m_TextTitle offset mismatch");
static_assert(offsetof(ChenLingFesGameSettleInfoWindow, m_RecordLoadMeta) == 0x88, "ChenLingFesGameSettleInfoWindow.m_RecordLoadMeta offset mismatch");
static_assert(offsetof(ChenLingFesGameSettleInfoWindow, m_RecordItemControls) == 0x90, "ChenLingFesGameSettleInfoWindow.m_RecordItemControls offset mismatch");
static_assert(offsetof(ChenLingFesGameSettleInfoWindow, m_TextFirstSubTitle) == 0x98, "ChenLingFesGameSettleInfoWindow.m_TextFirstSubTitle offset mismatch");
static_assert(offsetof(ChenLingFesGameSettleInfoWindow, m_UIStateCtrl) == 0xA0, "ChenLingFesGameSettleInfoWindow.m_UIStateCtrl offset mismatch");
static_assert(offsetof(ChenLingFesGameSettleInfoWindow, m_TextBtnQuit) == 0xA8, "ChenLingFesGameSettleInfoWindow.m_TextBtnQuit offset mismatch");
static_assert(offsetof(ChenLingFesGameSettleInfoWindow, m_TextTalk) == 0xB0, "ChenLingFesGameSettleInfoWindow.m_TextTalk offset mismatch");
static_assert(offsetof(ChenLingFesGameSettleInfoWindow, m_Messenger) == 0xB8, "ChenLingFesGameSettleInfoWindow.m_Messenger offset mismatch");
static_assert(offsetof(ChenLingFesGameSettleInfoWindow, m_BtnQuit) == 0xC0, "ChenLingFesGameSettleInfoWindow.m_BtnQuit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
