#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MessageBoxDialogContext__MessageBoxMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xEADCEB0)
#define RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0xEADCFF0)
#define RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xEADD5A0)
#define RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xEADD660)
#define RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_SETUPMODEBTN_OFFSET UNITYSDK_OFFSET(0xEADDAC0)
#define RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_UNBINDVIEW_OFFSET UNITYSDK_OFFSET(0xEADDB00)
#define RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_ONBTNOKCLICK_OFFSET UNITYSDK_OFFSET(0xEADDC40)
#define RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_ONBTNCANCELCLICK_OFFSET UNITYSDK_OFFSET(0xEADDCB0)
#define RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_SETUPBTNCLOSEENABLE_OFFSET UNITYSDK_OFFSET(0xEADDD20)
#define RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_SETMESSAGEBOXMODEIMPL_OFFSET UNITYSDK_OFFSET(0xEADD7F0)
#define RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_SETMESSAGEBOXMODE_OFFSET UNITYSDK_OFFSET(0xEADDDD0)
#define RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_ONMESSAGEBOXCLOSE_OFFSET UNITYSDK_OFFSET(0xEADDE20)
#define RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_GET_VIEW_OFFSET UNITYSDK_OFFSET(0xEADD530)

namespace RPG::Client {
namespace offsets {
struct MessageBoxDialogContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76121u;
    static constexpr ::std::size_t kSize = 0x1E8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OkOrCancelDispatch = 0x198u;
    static constexpr ::std::size_t kField_TextIDTitle = 0x1A0u;
    static constexpr ::std::size_t kField_TextIDCancel = 0x1B0u;
    static constexpr ::std::size_t kField_TextIDOK = 0x1C0u;
    static constexpr ::std::size_t kField_TextIDDesc = 0x1D0u;
    static constexpr ::std::size_t kField_m_Mode = 0x1E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEADCEB0u;
    static constexpr ::std::uintptr_t kRva_m_CustomBindView = 0xEADCFF0u;
    static constexpr int kSlot_m_CustomBindView = 26;
    static constexpr ::std::uintptr_t kRva_m_AddHandlers = 0xEADD5A0u;
    static constexpr int kSlot_m_AddHandlers = 27;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xEADD660u;
    static constexpr int kSlot_m_SetupView = 28;
    static constexpr ::std::uintptr_t kRva_m_SetupModeBtn = 0xEADDAC0u;
    static constexpr ::std::uintptr_t kRva_m_UnBindView = 0xEADDB00u;
    static constexpr int kSlot_m_UnBindView = 29;
    static constexpr ::std::uintptr_t kRva_OnBtnOkClick = 0xEADDC40u;
    static constexpr ::std::uintptr_t kRva_OnBtnCancelClick = 0xEADDCB0u;
    static constexpr ::std::uintptr_t kRva_SetupBtnCloseEnable = 0xEADDD20u;
    static constexpr ::std::uintptr_t kRva_m_SetMessageBoxModeImpl = 0xEADD7F0u;
    static constexpr ::std::uintptr_t kRva_SetMessageBoxMode = 0xEADDDD0u;
    static constexpr ::std::uintptr_t kRva_m_OnMessageBoxClose = 0xEADDE20u;
    static constexpr ::std::uintptr_t kRva_get_View = 0xEADD530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageBoxDialogContext_TypeDefinitionIndex = 76121u;
#pragma pack(push, 1)
class MessageBoxDialogContext : public ::RPG::Client::UIController {
public:
    using MessageBoxMode = ::RPG::Client::MessageBoxDialogContext__MessageBoxMode;
    ::Il2CppObject* OkOrCancelDispatch; // 0x198
    ::RPG::Client::TextID TextIDTitle; // 0x1A0
    ::RPG::Client::TextID TextIDCancel; // 0x1B0
    ::RPG::Client::TextID TextIDOK; // 0x1C0
    ::RPG::Client::TextID TextIDDesc; // 0x1D0
    ::RPG::Client::MessageBoxDialogContext__MessageBoxMode m_Mode; // 0x1E0
    ::std::uint8_t _tail_pad_0x1E4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UILayer, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEADCEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UILayer a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UILayer, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CustomBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomBindView { static constexpr ::std::uintptr_t rva = 0xEADCFF0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CustomBindView"; using Fn = Fn_m_CustomBindView; };
    ::System::Void m_CustomBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_CUSTOMBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_CUSTOMBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CustomBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddHandlers { static constexpr ::std::uintptr_t rva = 0xEADD5A0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "_AddHandlers"; using Fn = Fn_m_AddHandlers; };
    ::System::Void m_AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xEADD660u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_m_SetupModeBtn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupModeBtn { static constexpr ::std::uintptr_t rva = 0xEADDAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupModeBtn"; using Fn = Fn_m_SetupModeBtn; };
    ::System::Void m_SetupModeBtn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_SETUPMODEBTN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_SETUPMODEBTN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnBindView { static constexpr ::std::uintptr_t rva = 0xEADDB00u; static constexpr int slot = 29; static constexpr ::std::string_view name = "_UnBindView"; using Fn = Fn_m_UnBindView; };
    ::System::Void m_UnBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_UNBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_UNBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_OnBtnOkClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBtnOkClick { static constexpr ::std::uintptr_t rva = 0xEADDC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBtnOkClick"; using Fn = Fn_OnBtnOkClick; };
    ::System::Void OnBtnOkClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_ONBTNOKCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_ONBTNOKCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBtnCancelClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBtnCancelClick { static constexpr ::std::uintptr_t rva = 0xEADDCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBtnCancelClick"; using Fn = Fn_OnBtnCancelClick; };
    ::System::Void OnBtnCancelClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_ONBTNCANCELCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_ONBTNCANCELCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupBtnCloseEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetupBtnCloseEnable { static constexpr ::std::uintptr_t rva = 0xEADDD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupBtnCloseEnable"; using Fn = Fn_SetupBtnCloseEnable; };
    ::System::Void SetupBtnCloseEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_SETUPBTNCLOSEENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_SETUPBTNCLOSEENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetMessageBoxModeImpl = ::System::Void (*)(void*, ::RPG::Client::MessageBoxDialogContext__MessageBoxMode, const ::MethodInfo*);
    struct Hook_m_SetMessageBoxModeImpl { static constexpr ::std::uintptr_t rva = 0xEADD7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetMessageBoxModeImpl"; using Fn = Fn_m_SetMessageBoxModeImpl; };
    ::System::Void m_SetMessageBoxModeImpl(::RPG::Client::MessageBoxDialogContext__MessageBoxMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_SETMESSAGEBOXMODEIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MessageBoxDialogContext__MessageBoxMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_SETMESSAGEBOXMODEIMPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMessageBoxMode = ::System::Void (*)(void*, ::RPG::Client::MessageBoxDialogContext__MessageBoxMode, const ::MethodInfo*);
    struct Hook_SetMessageBoxMode { static constexpr ::std::uintptr_t rva = 0xEADDDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMessageBoxMode"; using Fn = Fn_SetMessageBoxMode; };
    ::System::Void SetMessageBoxMode(::RPG::Client::MessageBoxDialogContext__MessageBoxMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_SETMESSAGEBOXMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MessageBoxDialogContext__MessageBoxMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_SETMESSAGEBOXMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMessageBoxClose = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMessageBoxClose { static constexpr ::std::uintptr_t rva = 0xEADDE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMessageBoxClose"; using Fn = Fn_m_OnMessageBoxClose; };
    ::System::Void m_OnMessageBoxClose(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_ONMESSAGEBOXCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_ONMESSAGEBOXCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_View = ::JGBABEICECH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_View { static constexpr ::std::uintptr_t rva = 0xEADD530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_View"; using Fn = Fn_get_View; };
    ::JGBABEICECH* get_View(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_GET_VIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JGBABEICECH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEBOXDIALOGCONTEXT_GET_VIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageBoxDialogContext) == 0x1E8, "MessageBoxDialogContext size mismatch");
static_assert(offsetof(MessageBoxDialogContext, OkOrCancelDispatch) == 0x198, "MessageBoxDialogContext.OkOrCancelDispatch offset mismatch");
static_assert(offsetof(MessageBoxDialogContext, TextIDTitle) == 0x1A0, "MessageBoxDialogContext.TextIDTitle offset mismatch");
static_assert(offsetof(MessageBoxDialogContext, TextIDCancel) == 0x1B0, "MessageBoxDialogContext.TextIDCancel offset mismatch");
static_assert(offsetof(MessageBoxDialogContext, TextIDOK) == 0x1C0, "MessageBoxDialogContext.TextIDOK offset mismatch");
static_assert(offsetof(MessageBoxDialogContext, TextIDDesc) == 0x1D0, "MessageBoxDialogContext.TextIDDesc offset mismatch");
static_assert(offsetof(MessageBoxDialogContext, m_Mode) == 0x1E0, "MessageBoxDialogContext.m_Mode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
