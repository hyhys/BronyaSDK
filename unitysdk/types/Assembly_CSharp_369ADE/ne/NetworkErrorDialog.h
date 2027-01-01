#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_NETWORKERRORDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0xEDC73B0)
#define RPG_CLIENT_NETWORKERRORDIALOG_SHOWNETWORKERROR_OFFSET UNITYSDK_OFFSET(0xEDC7190)
#define RPG_CLIENT_NETWORKERRORDIALOG_CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0xEDC7630)
#define RPG_CLIENT_NETWORKERRORDIALOG_SETERRORCODE_OFFSET UNITYSDK_OFFSET(0xEDC7470)
#define RPG_CLIENT_NETWORKERRORDIALOG_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xEDC7E20)
#define RPG_CLIENT_NETWORKERRORDIALOG_UNBINDVIEW_OFFSET UNITYSDK_OFFSET(0xEDC8640)
#define RPG_CLIENT_NETWORKERRORDIALOG_SETCONTENTID_OFFSET UNITYSDK_OFFSET(0xEDC74D0)
#define RPG_CLIENT_NETWORKERRORDIALOG_SETOKID_OFFSET UNITYSDK_OFFSET(0xEDC8700)
#define RPG_CLIENT_NETWORKERRORDIALOG_SETUPDETAILMODE_OFFSET UNITYSDK_OFFSET(0xEDC84B0)
#define RPG_CLIENT_NETWORKERRORDIALOG_ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0xEDC8860)
#define RPG_CLIENT_NETWORKERRORDIALOG_ONBTNDETAILCLICK_OFFSET UNITYSDK_OFFSET(0xEDC88F0)
#define RPG_CLIENT_NETWORKERRORDIALOG_ONBTNCANCELCLICK_OFFSET UNITYSDK_OFFSET(0xEDC8940)
#define RPG_CLIENT_NETWORKERRORDIALOG_ONBTNBACKCLICK_OFFSET UNITYSDK_OFFSET(0xEDC89F0)
#define RPG_CLIENT_NETWORKERRORDIALOG_GET_VIEW_OFFSET UNITYSDK_OFFSET(0xEDC7D90)

namespace RPG::Client {
namespace offsets {
struct NetworkErrorDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76028u;
    static constexpr ::std::size_t kSize = 0x1B8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExitAction = 0x198u;
    static constexpr ::std::size_t kField_ConformAction = 0x1A0u;
    static constexpr ::std::size_t kField_stageCode = 0x1A8u;
    static constexpr ::std::size_t kField_errorCode = 0x1ACu;
    static constexpr ::std::size_t kField_isDetailMode = 0x1B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEDC73B0u;
    static constexpr ::std::uintptr_t kRva_ShowNetworkError = 0xEDC7190u;
    static constexpr ::std::uintptr_t kRva_m_CustomBindView = 0xEDC7630u;
    static constexpr int kSlot_m_CustomBindView = 26;
    static constexpr ::std::uintptr_t kRva_SetErrorCode = 0xEDC7470u;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xEDC7E20u;
    static constexpr int kSlot_m_SetupView = 28;
    static constexpr ::std::uintptr_t kRva_m_UnBindView = 0xEDC8640u;
    static constexpr int kSlot_m_UnBindView = 29;
    static constexpr ::std::uintptr_t kRva_SetContentID = 0xEDC74D0u;
    static constexpr ::std::uintptr_t kRva_SetOkID = 0xEDC8700u;
    static constexpr ::std::uintptr_t kRva_m_SetupDetailMode = 0xEDC84B0u;
    static constexpr ::std::uintptr_t kRva_m_OnExitFinalStep = 0xEDC8860u;
    static constexpr int kSlot_m_OnExitFinalStep = 39;
    static constexpr ::std::uintptr_t kRva_OnBtnDetailClick = 0xEDC88F0u;
    static constexpr int kSlot_OnBtnDetailClick = 63;
    static constexpr ::std::uintptr_t kRva_OnBtnCancelClick = 0xEDC8940u;
    static constexpr int kSlot_OnBtnCancelClick = 64;
    static constexpr ::std::uintptr_t kRva_OnBtnBackClick = 0xEDC89F0u;
    static constexpr ::std::uintptr_t kRva_get_View = 0xEDC7D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NetworkErrorDialog_TypeDefinitionIndex = 76028u;
#pragma pack(push, 1)
class NetworkErrorDialog : public ::RPG::Client::UIController {
public:
    using u_u_c = ::RPG::Client::NetworkErrorDialog__u_u_c;
    ::System::Action* ExitAction; // 0x198
    ::System::Action* ConformAction; // 0x1A0
    ::System::Int32 stageCode; // 0x1A8
    ::System::Int32 errorCode; // 0x1AC
    ::System::Boolean isDetailMode; // 0x1B0
    ::std::uint8_t _tail_pad_0x1B1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UILayer, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEDC73B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UILayer a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKERRORDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UILayer, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKERRORDIALOG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowNetworkError = ::System::Void (*)(::RPG::Client::TextID, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ShowNetworkError { static constexpr ::std::uintptr_t rva = 0xEDC7190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowNetworkError"; using Fn = Fn_ShowNetworkError; };
    static ::System::Void ShowNetworkError(::RPG::Client::TextID a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKERRORDIALOG_SHOWNETWORKERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::TextID, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKERRORDIALOG_SHOWNETWORKERROR_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CustomBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomBindView { static constexpr ::std::uintptr_t rva = 0xEDC7630u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CustomBindView"; using Fn = Fn_m_CustomBindView; };
    ::System::Void m_CustomBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKERRORDIALOG_CUSTOMBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKERRORDIALOG_CUSTOMBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CustomBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_SetErrorCode = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetErrorCode { static constexpr ::std::uintptr_t rva = 0xEDC7470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetErrorCode"; using Fn = Fn_SetErrorCode; };
    ::System::Void SetErrorCode(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKERRORDIALOG_SETERRORCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKERRORDIALOG_SETERRORCODE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xEDC7E20u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKERRORDIALOG_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKERRORDIALOG_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_m_UnBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnBindView { static constexpr ::std::uintptr_t rva = 0xEDC8640u; static constexpr int slot = 29; static constexpr ::std::string_view name = "_UnBindView"; using Fn = Fn_m_UnBindView; };
    ::System::Void m_UnBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKERRORDIALOG_UNBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKERRORDIALOG_UNBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_SetContentID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_SetContentID { static constexpr ::std::uintptr_t rva = 0xEDC74D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetContentID"; using Fn = Fn_SetContentID; };
    ::System::Void SetContentID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKERRORDIALOG_SETCONTENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKERRORDIALOG_SETCONTENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOkID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_SetOkID { static constexpr ::std::uintptr_t rva = 0xEDC8700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOkID"; using Fn = Fn_SetOkID; };
    ::System::Void SetOkID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKERRORDIALOG_SETOKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKERRORDIALOG_SETOKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupDetailMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetupDetailMode { static constexpr ::std::uintptr_t rva = 0xEDC84B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupDetailMode"; using Fn = Fn_m_SetupDetailMode; };
    ::System::Void m_SetupDetailMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKERRORDIALOG_SETUPDETAILMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKERRORDIALOG_SETUPDETAILMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnExitFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitFinalStep { static constexpr ::std::uintptr_t rva = 0xEDC8860u; static constexpr int slot = 39; static constexpr ::std::string_view name = "_OnExitFinalStep"; using Fn = Fn_m_OnExitFinalStep; };
    ::System::Void m_OnExitFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKERRORDIALOG_ONEXITFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKERRORDIALOG_ONEXITFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitFinalStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_OnBtnDetailClick = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnBtnDetailClick { static constexpr ::std::uintptr_t rva = 0xEDC88F0u; static constexpr int slot = 63; static constexpr ::std::string_view name = "OnBtnDetailClick"; using Fn = Fn_OnBtnDetailClick; };
    ::System::Void OnBtnDetailClick(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKERRORDIALOG_ONBTNDETAILCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKERRORDIALOG_ONBTNDETAILCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBtnDetailClick(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 63, a1);
    }
    using Fn_OnBtnCancelClick = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnBtnCancelClick { static constexpr ::std::uintptr_t rva = 0xEDC8940u; static constexpr int slot = 64; static constexpr ::std::string_view name = "OnBtnCancelClick"; using Fn = Fn_OnBtnCancelClick; };
    ::System::Void OnBtnCancelClick(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKERRORDIALOG_ONBTNCANCELCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKERRORDIALOG_ONBTNCANCELCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBtnCancelClick(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 64, a1);
    }
    using Fn_OnBtnBackClick = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnBtnBackClick { static constexpr ::std::uintptr_t rva = 0xEDC89F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBtnBackClick"; using Fn = Fn_OnBtnBackClick; };
    ::System::Void OnBtnBackClick(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKERRORDIALOG_ONBTNBACKCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKERRORDIALOG_ONBTNBACKCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_View = ::JIHPNGCKCGC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_View { static constexpr ::std::uintptr_t rva = 0xEDC7D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_View"; using Fn = Fn_get_View; };
    ::JIHPNGCKCGC* get_View(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKERRORDIALOG_GET_VIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JIHPNGCKCGC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKERRORDIALOG_GET_VIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NetworkErrorDialog) == 0x1B8, "NetworkErrorDialog size mismatch");
static_assert(offsetof(NetworkErrorDialog, ExitAction) == 0x198, "NetworkErrorDialog.ExitAction offset mismatch");
static_assert(offsetof(NetworkErrorDialog, ConformAction) == 0x1A0, "NetworkErrorDialog.ConformAction offset mismatch");
static_assert(offsetof(NetworkErrorDialog, stageCode) == 0x1A8, "NetworkErrorDialog.stageCode offset mismatch");
static_assert(offsetof(NetworkErrorDialog, errorCode) == 0x1AC, "NetworkErrorDialog.errorCode offset mismatch");
static_assert(offsetof(NetworkErrorDialog, isDetailMode) == 0x1B0, "NetworkErrorDialog.isDetailMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
