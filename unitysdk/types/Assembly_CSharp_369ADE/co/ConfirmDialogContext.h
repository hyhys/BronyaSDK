#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ConfirmDialogContext__DialogBtnMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ConfirmDialogContext__OnClickType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xDE74010)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0xDE740F0)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xDE745F0)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_UNBINDVIEW_OFFSET UNITYSDK_OFFSET(0xDE74C30)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_SETUPMODEBTN_OFFSET UNITYSDK_OFFSET(0xDE74850)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_SETUPINCONTROLBTN_OFFSET UNITYSDK_OFFSET(0xDE74DF0)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_SETUPTILELAYOUT_OFFSET UNITYSDK_OFFSET(0xDE75010)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0xDE750F0)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_PROCESSEXITDISPATCH_OFFSET UNITYSDK_OFFSET(0xDE75180)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_CUSTOMEXIT_OFFSET UNITYSDK_OFFSET(0xDE752A0)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_ONBTNOKCLICK_OFFSET UNITYSDK_OFFSET(0xDE75300)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_ONBTNCANCELCLICK_OFFSET UNITYSDK_OFFSET(0xDE753A0)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_ONBTNCLOSECLICK_OFFSET UNITYSDK_OFFSET(0xDE75440)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_ONBTNBGCLICK_OFFSET UNITYSDK_OFFSET(0xDE754E0)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_ONBTNTOGGLECLICK_OFFSET UNITYSDK_OFFSET(0xDE75580)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_ONBTNSETTINGCLICK_OFFSET UNITYSDK_OFFSET(0xDE75680)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_SETBTNBGINTERACTABLE_OFFSET UNITYSDK_OFFSET(0xDE74CF0)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_SETBTNMODE_OFFSET UNITYSDK_OFFSET(0xDE75720)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_GETCOMPONENTTITLE_OFFSET UNITYSDK_OFFSET(0xDE75770)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_GETCOMPONENTCONTENT_OFFSET UNITYSDK_OFFSET(0xDE75810)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_GETCOMPONENTCANCEL_OFFSET UNITYSDK_OFFSET(0xDE758B0)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_GETCOMPONENTOK_OFFSET UNITYSDK_OFFSET(0xDE75950)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_SETTITLE_OFFSET UNITYSDK_OFFSET(0xDE759F0)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_SETCONTENT_OFFSET UNITYSDK_OFFSET(0xDE75AC0)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_ENABLETOGGLE_OFFSET UNITYSDK_OFFSET(0xDE75B90)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_DISABLETOGGLE_OFFSET UNITYSDK_OFFSET(0xDE75DE0)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_SETTOGGLETIPS_OFFSET UNITYSDK_OFFSET(0xDE75D20)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_SETDESCTIP_OFFSET UNITYSDK_OFFSET(0xDE75F10)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_SETSETTINGBTNACTIVE_OFFSET UNITYSDK_OFFSET(0xDE74B80)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_ENABLEWARNINGTIPS_OFFSET UNITYSDK_OFFSET(0xDE76050)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_DISABLEWARNINGTIPS_OFFSET UNITYSDK_OFFSET(0xDE76180)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_SET_TEXTIDCONTENT_OFFSET UNITYSDK_OFFSET(0xDE76220)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_SET_TEXTIDTITLE_OFFSET UNITYSDK_OFFSET(0xDE76330)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_SET_TEXTIDOK_OFFSET UNITYSDK_OFFSET(0xDE764F0)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_SET_TEXTIDCANCEL_OFFSET UNITYSDK_OFFSET(0xDE76600)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_SET_BGDISPATCH_OFFSET UNITYSDK_OFFSET(0xDE76710)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_SET_CLOSEDISPATCH_OFFSET UNITYSDK_OFFSET(0xDE76760)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_SET_MODE_OFFSET UNITYSDK_OFFSET(0xDE767B0)
#define RPG_CLIENT_CONFIRMDIALOGCONTEXT_GET_VIEW_OFFSET UNITYSDK_OFFSET(0xDE74580)

namespace RPG::Client {
namespace offsets {
struct ConfirmDialogContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76016u;
    static constexpr ::std::size_t kSize = 0x1D8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BgDispatch = 0x198u;
    static constexpr ::std::size_t kField_OkOrCancelDispatch = 0x1A0u;
    static constexpr ::std::size_t kField_m_CloseDispatch = 0x1A8u;
    static constexpr ::std::size_t kField_NoneDispatch = 0x1B0u;
    static constexpr ::std::size_t kField_m_ToggleDispatch = 0x1B8u;
    static constexpr ::std::size_t kField_ExitAction = 0x1C0u;
    static constexpr ::std::size_t kField_CallDispatchBeforeExit = 0x1C8u;
    static constexpr ::std::size_t kField_m_IsToggleSelected = 0x1C9u;
    static constexpr ::std::size_t kField_m_ClickType = 0x1CCu;
    static constexpr ::std::size_t kField_m_Mode = 0x1D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE74010u;
    static constexpr ::std::uintptr_t kRva_m_CustomBindView = 0xDE740F0u;
    static constexpr int kSlot_m_CustomBindView = 26;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xDE745F0u;
    static constexpr int kSlot_m_SetupView = 28;
    static constexpr ::std::uintptr_t kRva_m_UnBindView = 0xDE74C30u;
    static constexpr int kSlot_m_UnBindView = 29;
    static constexpr ::std::uintptr_t kRva_m_SetupModeBtn = 0xDE74850u;
    static constexpr ::std::uintptr_t kRva_m_SetupIncontrolBtn = 0xDE74DF0u;
    static constexpr ::std::uintptr_t kRva_m_SetupTileLayout = 0xDE75010u;
    static constexpr ::std::uintptr_t kRva_m_OnExitFinalStep = 0xDE750F0u;
    static constexpr int kSlot_m_OnExitFinalStep = 39;
    static constexpr ::std::uintptr_t kRva_m_ProcessExitDispatch = 0xDE75180u;
    static constexpr ::std::uintptr_t kRva_CustomExit = 0xDE752A0u;
    static constexpr ::std::uintptr_t kRva_OnBtnOkClick = 0xDE75300u;
    static constexpr ::std::uintptr_t kRva_OnBtnCancelClick = 0xDE753A0u;
    static constexpr ::std::uintptr_t kRva_OnBtnCloseClick = 0xDE75440u;
    static constexpr ::std::uintptr_t kRva_OnBtnBgClick = 0xDE754E0u;
    static constexpr ::std::uintptr_t kRva_OnBtnToggleClick = 0xDE75580u;
    static constexpr ::std::uintptr_t kRva_m_OnBtnSettingClick = 0xDE75680u;
    static constexpr ::std::uintptr_t kRva_SetBtnBgInteractable = 0xDE74CF0u;
    static constexpr ::std::uintptr_t kRva_SetBtnMode = 0xDE75720u;
    static constexpr ::std::uintptr_t kRva_GetComponentTitle = 0xDE75770u;
    static constexpr ::std::uintptr_t kRva_GetComponentContent = 0xDE75810u;
    static constexpr ::std::uintptr_t kRva_GetComponentCancel = 0xDE758B0u;
    static constexpr ::std::uintptr_t kRva_GetComponentOK = 0xDE75950u;
    static constexpr ::std::uintptr_t kRva_SetTitle = 0xDE759F0u;
    static constexpr ::std::uintptr_t kRva_SetContent = 0xDE75AC0u;
    static constexpr ::std::uintptr_t kRva_EnableToggle = 0xDE75B90u;
    static constexpr ::std::uintptr_t kRva_DisableToggle = 0xDE75DE0u;
    static constexpr ::std::uintptr_t kRva_SetToggleTips = 0xDE75D20u;
    static constexpr ::std::uintptr_t kRva_SetDescTip = 0xDE75F10u;
    static constexpr ::std::uintptr_t kRva_SetSettingBtnActive = 0xDE74B80u;
    static constexpr ::std::uintptr_t kRva_EnableWarningTips = 0xDE76050u;
    static constexpr ::std::uintptr_t kRva_DisableWarningTips = 0xDE76180u;
    static constexpr ::std::uintptr_t kRva_set_TextIDContent = 0xDE76220u;
    static constexpr ::std::uintptr_t kRva_set_TextIDTitle = 0xDE76330u;
    static constexpr ::std::uintptr_t kRva_set_TextIDOK = 0xDE764F0u;
    static constexpr ::std::uintptr_t kRva_set_TextIDCancel = 0xDE76600u;
    static constexpr ::std::uintptr_t kRva_set_BgDispatch = 0xDE76710u;
    static constexpr ::std::uintptr_t kRva_set_CloseDispatch = 0xDE76760u;
    static constexpr ::std::uintptr_t kRva_set_Mode = 0xDE767B0u;
    static constexpr ::std::uintptr_t kRva_get_View = 0xDE74580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfirmDialogContext_TypeDefinitionIndex = 76016u;
#pragma pack(push, 1)
class ConfirmDialogContext : public ::RPG::Client::UIController {
public:
    using DialogBtnMode = ::RPG::Client::ConfirmDialogContext__DialogBtnMode;
    using OnClickType = ::RPG::Client::ConfirmDialogContext__OnClickType;
    ::System::Action* m_BgDispatch; // 0x198
    ::Il2CppObject* OkOrCancelDispatch; // 0x1A0
    ::System::Action* m_CloseDispatch; // 0x1A8
    ::System::Action* NoneDispatch; // 0x1B0
    ::Il2CppObject* m_ToggleDispatch; // 0x1B8
    ::System::Action* ExitAction; // 0x1C0
    ::System::Boolean CallDispatchBeforeExit; // 0x1C8
    ::System::Boolean m_IsToggleSelected; // 0x1C9
    ::std::uint8_t _pad_0x1CA[0x2];
    ::RPG::Client::ConfirmDialogContext__OnClickType m_ClickType; // 0x1CC
    ::RPG::Client::ConfirmDialogContext__DialogBtnMode m_Mode; // 0x1D0
    ::std::uint8_t _tail_pad_0x1D4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UILayer, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE74010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UILayer a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UILayer, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CustomBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomBindView { static constexpr ::std::uintptr_t rva = 0xDE740F0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CustomBindView"; using Fn = Fn_m_CustomBindView; };
    ::System::Void m_CustomBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_CUSTOMBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_CUSTOMBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CustomBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xDE745F0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_m_UnBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnBindView { static constexpr ::std::uintptr_t rva = 0xDE74C30u; static constexpr int slot = 29; static constexpr ::std::string_view name = "_UnBindView"; using Fn = Fn_m_UnBindView; };
    ::System::Void m_UnBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_UNBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_UNBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_m_SetupModeBtn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupModeBtn { static constexpr ::std::uintptr_t rva = 0xDE74850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupModeBtn"; using Fn = Fn_m_SetupModeBtn; };
    ::System::Void m_SetupModeBtn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_SETUPMODEBTN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_SETUPMODEBTN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupIncontrolBtn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupIncontrolBtn { static constexpr ::std::uintptr_t rva = 0xDE74DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupIncontrolBtn"; using Fn = Fn_m_SetupIncontrolBtn; };
    ::System::Void m_SetupIncontrolBtn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_SETUPINCONTROLBTN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_SETUPINCONTROLBTN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupTileLayout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupTileLayout { static constexpr ::std::uintptr_t rva = 0xDE75010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupTileLayout"; using Fn = Fn_m_SetupTileLayout; };
    ::System::Void m_SetupTileLayout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_SETUPTILELAYOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_SETUPTILELAYOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnExitFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitFinalStep { static constexpr ::std::uintptr_t rva = 0xDE750F0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "_OnExitFinalStep"; using Fn = Fn_m_OnExitFinalStep; };
    ::System::Void m_OnExitFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_ONEXITFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_ONEXITFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitFinalStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_m_ProcessExitDispatch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ProcessExitDispatch { static constexpr ::std::uintptr_t rva = 0xDE75180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessExitDispatch"; using Fn = Fn_m_ProcessExitDispatch; };
    ::System::Void m_ProcessExitDispatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_PROCESSEXITDISPATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_PROCESSEXITDISPATCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CustomExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CustomExit { static constexpr ::std::uintptr_t rva = 0xDE752A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CustomExit"; using Fn = Fn_CustomExit; };
    ::System::Void CustomExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_CUSTOMEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_CUSTOMEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBtnOkClick = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnBtnOkClick { static constexpr ::std::uintptr_t rva = 0xDE75300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBtnOkClick"; using Fn = Fn_OnBtnOkClick; };
    ::System::Void OnBtnOkClick(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_ONBTNOKCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_ONBTNOKCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBtnCancelClick = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnBtnCancelClick { static constexpr ::std::uintptr_t rva = 0xDE753A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBtnCancelClick"; using Fn = Fn_OnBtnCancelClick; };
    ::System::Void OnBtnCancelClick(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_ONBTNCANCELCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_ONBTNCANCELCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBtnCloseClick = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnBtnCloseClick { static constexpr ::std::uintptr_t rva = 0xDE75440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBtnCloseClick"; using Fn = Fn_OnBtnCloseClick; };
    ::System::Void OnBtnCloseClick(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_ONBTNCLOSECLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_ONBTNCLOSECLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBtnBgClick = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnBtnBgClick { static constexpr ::std::uintptr_t rva = 0xDE754E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBtnBgClick"; using Fn = Fn_OnBtnBgClick; };
    ::System::Void OnBtnBgClick(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_ONBTNBGCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_ONBTNBGCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBtnToggleClick = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnBtnToggleClick { static constexpr ::std::uintptr_t rva = 0xDE75580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBtnToggleClick"; using Fn = Fn_OnBtnToggleClick; };
    ::System::Void OnBtnToggleClick(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_ONBTNTOGGLECLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_ONBTNTOGGLECLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBtnSettingClick = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBtnSettingClick { static constexpr ::std::uintptr_t rva = 0xDE75680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBtnSettingClick"; using Fn = Fn_m_OnBtnSettingClick; };
    ::System::Void m_OnBtnSettingClick(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_ONBTNSETTINGCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_ONBTNSETTINGCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBtnBgInteractable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBtnBgInteractable { static constexpr ::std::uintptr_t rva = 0xDE74CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBtnBgInteractable"; using Fn = Fn_SetBtnBgInteractable; };
    ::System::Void SetBtnBgInteractable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_SETBTNBGINTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_SETBTNBGINTERACTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBtnMode = ::System::Void (*)(void*, ::RPG::Client::ConfirmDialogContext__DialogBtnMode, const ::MethodInfo*);
    struct Hook_SetBtnMode { static constexpr ::std::uintptr_t rva = 0xDE75720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBtnMode"; using Fn = Fn_SetBtnMode; };
    ::System::Void SetBtnMode(::RPG::Client::ConfirmDialogContext__DialogBtnMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_SETBTNMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ConfirmDialogContext__DialogBtnMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_SETBTNMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetComponentTitle = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_GetComponentTitle { static constexpr ::std::uintptr_t rva = 0xDE75770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentTitle"; using Fn = Fn_GetComponentTitle; };
    ::RPG::Client::LocalizedText* GetComponentTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_GETCOMPONENTTITLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_GETCOMPONENTTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetComponentContent = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_GetComponentContent { static constexpr ::std::uintptr_t rva = 0xDE75810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentContent"; using Fn = Fn_GetComponentContent; };
    ::RPG::Client::LocalizedText* GetComponentContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_GETCOMPONENTCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_GETCOMPONENTCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetComponentCancel = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_GetComponentCancel { static constexpr ::std::uintptr_t rva = 0xDE758B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentCancel"; using Fn = Fn_GetComponentCancel; };
    ::RPG::Client::LocalizedText* GetComponentCancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_GETCOMPONENTCANCEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_GETCOMPONENTCANCEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetComponentOK = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_GetComponentOK { static constexpr ::std::uintptr_t rva = 0xDE75950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentOK"; using Fn = Fn_GetComponentOK; };
    ::RPG::Client::LocalizedText* GetComponentOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_GETCOMPONENTOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_GETCOMPONENTOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTitle = ::System::Void (*)(void*, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_SetTitle { static constexpr ::std::uintptr_t rva = 0xDE759F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTitle"; using Fn = Fn_SetTitle; };
    ::System::Void SetTitle(::RPG::Client::TextID a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_SETTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_SETTITLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetContent = ::System::Void (*)(void*, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_SetContent { static constexpr ::std::uintptr_t rva = 0xDE75AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetContent"; using Fn = Fn_SetContent; };
    ::System::Void SetContent(::RPG::Client::TextID a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_SETCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_SETCONTENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EnableToggle = ::System::Void (*)(void*, ::System::Boolean, ::Il2CppObject*, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_EnableToggle { static constexpr ::std::uintptr_t rva = 0xDE75B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableToggle"; using Fn = Fn_EnableToggle; };
    ::System::Void EnableToggle(::System::Boolean a1, ::Il2CppObject* a2, ::RPG::Client::TextID a3, ::Il2CppArray<::Il2CppObject*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_ENABLETOGGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::Il2CppObject*, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_ENABLETOGGLE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DisableToggle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableToggle { static constexpr ::std::uintptr_t rva = 0xDE75DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableToggle"; using Fn = Fn_DisableToggle; };
    ::System::Void DisableToggle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_DISABLETOGGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_DISABLETOGGLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetToggleTips = ::System::Void (*)(void*, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_SetToggleTips { static constexpr ::std::uintptr_t rva = 0xDE75D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetToggleTips"; using Fn = Fn_SetToggleTips; };
    ::System::Void SetToggleTips(::RPG::Client::TextID a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_SETTOGGLETIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_SETTOGGLETIPS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetDescTip = ::System::Void (*)(void*, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_SetDescTip { static constexpr ::std::uintptr_t rva = 0xDE75F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDescTip"; using Fn = Fn_SetDescTip; };
    ::System::Void SetDescTip(::RPG::Client::TextID a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_SETDESCTIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_SETDESCTIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetSettingBtnActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSettingBtnActive { static constexpr ::std::uintptr_t rva = 0xDE74B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSettingBtnActive"; using Fn = Fn_SetSettingBtnActive; };
    ::System::Void SetSettingBtnActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_SETSETTINGBTNACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_SETSETTINGBTNACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableWarningTips = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_EnableWarningTips { static constexpr ::std::uintptr_t rva = 0xDE76050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableWarningTips"; using Fn = Fn_EnableWarningTips; };
    ::System::Void EnableWarningTips(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_ENABLEWARNINGTIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_ENABLEWARNINGTIPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DisableWarningTips = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableWarningTips { static constexpr ::std::uintptr_t rva = 0xDE76180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableWarningTips"; using Fn = Fn_DisableWarningTips; };
    ::System::Void DisableWarningTips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_DISABLEWARNINGTIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_DISABLEWARNINGTIPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TextIDContent = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_TextIDContent { static constexpr ::std::uintptr_t rva = 0xDE76220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TextIDContent"; using Fn = Fn_set_TextIDContent; };
    ::System::Void set_TextIDContent(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_SET_TEXTIDCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_SET_TEXTIDCONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_TextIDTitle = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_TextIDTitle { static constexpr ::std::uintptr_t rva = 0xDE76330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TextIDTitle"; using Fn = Fn_set_TextIDTitle; };
    ::System::Void set_TextIDTitle(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_SET_TEXTIDTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_SET_TEXTIDTITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_TextIDOK = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_TextIDOK { static constexpr ::std::uintptr_t rva = 0xDE764F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TextIDOK"; using Fn = Fn_set_TextIDOK; };
    ::System::Void set_TextIDOK(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_SET_TEXTIDOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_SET_TEXTIDOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_TextIDCancel = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_TextIDCancel { static constexpr ::std::uintptr_t rva = 0xDE76600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TextIDCancel"; using Fn = Fn_set_TextIDCancel; };
    ::System::Void set_TextIDCancel(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_SET_TEXTIDCANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_SET_TEXTIDCANCEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_BgDispatch = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_BgDispatch { static constexpr ::std::uintptr_t rva = 0xDE76710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BgDispatch"; using Fn = Fn_set_BgDispatch; };
    ::System::Void set_BgDispatch(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_SET_BGDISPATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_SET_BGDISPATCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_CloseDispatch = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_CloseDispatch { static constexpr ::std::uintptr_t rva = 0xDE76760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CloseDispatch"; using Fn = Fn_set_CloseDispatch; };
    ::System::Void set_CloseDispatch(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_SET_CLOSEDISPATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_SET_CLOSEDISPATCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Mode = ::System::Void (*)(void*, ::RPG::Client::ConfirmDialogContext__DialogBtnMode, const ::MethodInfo*);
    struct Hook_set_Mode { static constexpr ::std::uintptr_t rva = 0xDE767B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Mode"; using Fn = Fn_set_Mode; };
    ::System::Void set_Mode(::RPG::Client::ConfirmDialogContext__DialogBtnMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_SET_MODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ConfirmDialogContext__DialogBtnMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_SET_MODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_View = ::IAINCJNENGI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_View { static constexpr ::std::uintptr_t rva = 0xDE74580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_View"; using Fn = Fn_get_View; };
    ::IAINCJNENGI* get_View(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGCONTEXT_GET_VIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IAINCJNENGI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGCONTEXT_GET_VIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfirmDialogContext) == 0x1D8, "ConfirmDialogContext size mismatch");
static_assert(offsetof(ConfirmDialogContext, m_BgDispatch) == 0x198, "ConfirmDialogContext.m_BgDispatch offset mismatch");
static_assert(offsetof(ConfirmDialogContext, OkOrCancelDispatch) == 0x1A0, "ConfirmDialogContext.OkOrCancelDispatch offset mismatch");
static_assert(offsetof(ConfirmDialogContext, m_CloseDispatch) == 0x1A8, "ConfirmDialogContext.m_CloseDispatch offset mismatch");
static_assert(offsetof(ConfirmDialogContext, NoneDispatch) == 0x1B0, "ConfirmDialogContext.NoneDispatch offset mismatch");
static_assert(offsetof(ConfirmDialogContext, m_ToggleDispatch) == 0x1B8, "ConfirmDialogContext.m_ToggleDispatch offset mismatch");
static_assert(offsetof(ConfirmDialogContext, ExitAction) == 0x1C0, "ConfirmDialogContext.ExitAction offset mismatch");
static_assert(offsetof(ConfirmDialogContext, CallDispatchBeforeExit) == 0x1C8, "ConfirmDialogContext.CallDispatchBeforeExit offset mismatch");
static_assert(offsetof(ConfirmDialogContext, m_IsToggleSelected) == 0x1C9, "ConfirmDialogContext.m_IsToggleSelected offset mismatch");
static_assert(offsetof(ConfirmDialogContext, m_ClickType) == 0x1CC, "ConfirmDialogContext.m_ClickType offset mismatch");
static_assert(offsetof(ConfirmDialogContext, m_Mode) == 0x1D0, "ConfirmDialogContext.m_Mode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
