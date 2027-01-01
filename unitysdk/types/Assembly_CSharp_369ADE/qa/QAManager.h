#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/qa/QAManager__Message.h"

#define RPG_QA_QAMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xFD12920)
#define RPG_QA_QAMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xFD12DF0)
#define RPG_QA_QAMANAGER_DESTROY_OFFSET UNITYSDK_OFFSET(0xFD12FA0)
#define RPG_QA_QAMANAGER_ONLOGMESSAGERECEIVEDTHREADED_OFFSET UNITYSDK_OFFSET(0xFD13180)
#define RPG_QA_QAMANAGER_ONLOGMESSAGERECEIVEDCO_OFFSET UNITYSDK_OFFSET(0xFD131E0)
#define RPG_QA_QAMANAGER_REBUILDLUAEXCEPTION_OFFSET UNITYSDK_OFFSET(0xFD13230)
#define RPG_QA_QAMANAGER_REBUILDEXCEPTIONSTACKTRACE_OFFSET UNITYSDK_OFFSET(0xFD133E0)
#define RPG_QA_QAMANAGER_ONLOGMESSAGERECEIVED_OFFSET UNITYSDK_OFFSET(0xFD134F0)
#define RPG_QA_QAMANAGER_SHOWERRORDIALOG_OFFSET UNITYSDK_OFFSET(0xFD13820)
#define RPG_QA_QAMANAGER_CLOSEDIALOGCALLBACK_OFFSET UNITYSDK_OFFSET(0xFD13880)
#define RPG_QA_QAMANAGER_ISSENDLASTERRORMESSAGESUCCESS_OFFSET UNITYSDK_OFFSET(0xFD13970)
#define RPG_QA_QAMANAGER_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xFD139C0)
#define RPG_QA_QAMANAGER_ONCMDGMTALKSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xFD13A40)
#define RPG_QA_QAMANAGER_SETSENDLOGSWITCH_OFFSET UNITYSDK_OFFSET(0xFD13D90)
#define RPG_QA_QAMANAGER_SENDCRASH_OFFSET UNITYSDK_OFFSET(0xFD13E00)
#define RPG_QA_QAMANAGER_SENDMESSAGE_OFFSET UNITYSDK_OFFSET(0xFD13EA0)
#define RPG_QA_QAMANAGER_SENDMESSAGE_OFFSET_2 UNITYSDK_OFFSET(0xFD13F00)
#define RPG_QA_QAMANAGER_SENDLASTERRORMESSAGE_OFFSET UNITYSDK_OFFSET(0xFD13960)
#define RPG_QA_QAMANAGER_NEEDSENDLOG_OFFSET UNITYSDK_OFFSET(0xFD136D0)
#define RPG_QA_QAMANAGER_ONSENDMESSAGEERROR_OFFSET UNITYSDK_OFFSET(0xFD14400)
#define RPG_QA_QAMANAGER_ADDMESSAGE_OFFSET UNITYSDK_OFFSET(0xFD141C0)
#define RPG_QA_QAMANAGER_GETRPGQAPLATFORM_OFFSET UNITYSDK_OFFSET(0xFD14750)
#define RPG_QA_QAMANAGER_EXECUTERELEASEGM_OFFSET UNITYSDK_OFFSET(0xFD13A90)
#define RPG_QA_QAMANAGER_SENDMESSAGETOAPM_OFFSET UNITYSDK_OFFSET(0xFD14340)
#define RPG_QA_QAMANAGER_SENDMESSAGETOAPMCO_OFFSET UNITYSDK_OFFSET(0xFD14760)
#define RPG_QA_QAMANAGER_INITRPGSHELL_OFFSET UNITYSDK_OFFSET(0xFD147D0)
#define RPG_QA_QAMANAGER_DESTROYRPGSHELL_OFFSET UNITYSDK_OFFSET(0xFD147E0)
#define RPG_QA_QAMANAGER_TICK_OFFSET UNITYSDK_OFFSET(0xFD147F0)
#define RPG_QA_QAMANAGER_LOG_OFFSET UNITYSDK_OFFSET(0xFD14800)
#define RPG_QA_QAMANAGER_ISRPGSHELLSTARTED_OFFSET UNITYSDK_OFFSET(0xFD14810)

namespace RPG::QA {
namespace offsets {
struct QAManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54012u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_LogInfoSender = 0x77B50u;
    static constexpr ::std::uint32_t kStatic_m_SentMessages = 0x77B58u;
    static constexpr ::std::uint32_t kStatic_m_PendingMessages = 0x77B60u;
    static constexpr ::std::uint32_t kStatic_m_SendLogSwitch = 0x77B68u;
    static constexpr ::std::uint32_t kStatic_m_LogTypeString = 0x77B70u;
    static constexpr ::std::uint32_t kStatic_m_ErrorDialogController = 0x77B78u;
    static constexpr ::std::uint32_t kStatic_m_LastErrorMessage = 0x77B80u;
    static constexpr ::std::uint32_t kStatic_m_EmptyMessage = 0x77BA0u;
    static constexpr ::std::uint32_t kStatic_m_LastSendTimeTicks = 0x16350u;
    static constexpr ::std::uint32_t kStatic_m_ReportImportDruation = 0x16358u;
    static constexpr ::std::uint32_t kStatic_ErrorSaveReplay = 0x16360u;
    static constexpr ::std::uint32_t kStatic_ErrorPause = 0x16361u;
    static constexpr ::std::uint32_t kStatic_m_MessgeReportIndex = 0x16364u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFD12920u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFD12DF0u;
    static constexpr ::std::uintptr_t kRva_Destroy = 0xFD12FA0u;
    static constexpr ::std::uintptr_t kRva_m_OnLogMessageReceivedThreaded = 0xFD13180u;
    static constexpr ::std::uintptr_t kRva_m_OnLogMessageReceivedCo = 0xFD131E0u;
    static constexpr ::std::uintptr_t kRva_m_RebuildLuaException = 0xFD13230u;
    static constexpr ::std::uintptr_t kRva_m_RebuildExceptionStackTrace = 0xFD133E0u;
    static constexpr ::std::uintptr_t kRva_m_OnLogMessageReceived = 0xFD134F0u;
    static constexpr ::std::uintptr_t kRva_m_ShowErrorDialog = 0xFD13820u;
    static constexpr ::std::uintptr_t kRva_m_CloseDialogCallBack = 0xFD13880u;
    static constexpr ::std::uintptr_t kRva_m_IsSendLastErrorMessageSuccess = 0xFD13970u;
    static constexpr ::std::uintptr_t kRva_AddPacketHandlers = 0xFD139C0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGmTalkScNotify = 0xFD13A40u;
    static constexpr ::std::uintptr_t kRva_SetSendLogSwitch = 0xFD13D90u;
    static constexpr ::std::uintptr_t kRva_SendCrash = 0xFD13E00u;
    static constexpr ::std::uintptr_t kRva_SendMessage_ = 0xFD13EA0u;
    static constexpr ::std::uintptr_t kRva_SendMessage__2 = 0xFD13F00u;
    static constexpr ::std::uintptr_t kRva_SendLastErrorMessage = 0xFD13960u;
    static constexpr ::std::uintptr_t kRva_m_NeedSendLog = 0xFD136D0u;
    static constexpr ::std::uintptr_t kRva_m_OnSendMessageError = 0xFD14400u;
    static constexpr ::std::uintptr_t kRva_m_AddMessage = 0xFD141C0u;
    static constexpr ::std::uintptr_t kRva_m_GetRPGQAPlatform = 0xFD14750u;
    static constexpr ::std::uintptr_t kRva_ExecuteReleaseGM = 0xFD13A90u;
    static constexpr ::std::uintptr_t kRva_m_SendMessageToApm = 0xFD14340u;
    static constexpr ::std::uintptr_t kRva_m_SendMessageToApmCo = 0xFD14760u;
    static constexpr ::std::uintptr_t kRva_InitRPGShell = 0xFD147D0u;
    static constexpr ::std::uintptr_t kRva_DestroyRPGShell = 0xFD147E0u;
    static constexpr ::std::uintptr_t kRva_tick = 0xFD147F0u;
    static constexpr ::std::uintptr_t kRva_Log = 0xFD14800u;
    static constexpr ::std::uintptr_t kRva_IsRPGShellStarted = 0xFD14810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QAManager_TypeDefinitionIndex = 54012u;
#pragma pack(push, 1)
class QAManager : public ::Il2CppObject {
public:
    using LogInfoSender = ::RPG::QA::QAManager__LogInfoSender;
    using Message = ::RPG::QA::QAManager__Message;
    using u_u_O = ::RPG::QA::QAManager__u_u_O;
    using u_u_OnLogMessageReceivedCo_d_u_7 = ::RPG::QA::QAManager__u_u_OnLogMessageReceivedCo_d_u_7;
    using u_u_SendMessageToApmCo_d_u_42 = ::RPG::QA::QAManager__u_u_SendMessageToApmCo_d_u_42;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::QA::QAManager__LogInfoSender** StaticGet_m_LogInfoSender() noexcept {
        return reinterpret_cast<::RPG::QA::QAManager__LogInfoSender**>(::Il2CppClass::GetStaticFieldFromIndex(QAManager_TypeDefinitionIndex, 0x77B50u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_SentMessages() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(QAManager_TypeDefinitionIndex, 0x77B58u));
    }
    [[nodiscard]] static ::Il2CppList<::RPG::QA::QAManager__Message>** StaticGet_m_PendingMessages() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::QA::QAManager__Message>**>(::Il2CppClass::GetStaticFieldFromIndex(QAManager_TypeDefinitionIndex, 0x77B60u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Boolean>** StaticGet_m_SendLogSwitch() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Boolean>**>(::Il2CppClass::GetStaticFieldFromIndex(QAManager_TypeDefinitionIndex, 0x77B68u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_m_LogTypeString() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(QAManager_TypeDefinitionIndex, 0x77B70u));
    }
    [[nodiscard]] static ::RPG::Client::UIController** StaticGet_m_ErrorDialogController() noexcept {
        return reinterpret_cast<::RPG::Client::UIController**>(::Il2CppClass::GetStaticFieldFromIndex(QAManager_TypeDefinitionIndex, 0x77B78u));
    }
    [[nodiscard]] static ::RPG::QA::QAManager__Message* StaticGet_m_LastErrorMessage() noexcept {
        return reinterpret_cast<::RPG::QA::QAManager__Message*>(::Il2CppClass::GetStaticFieldFromIndex(QAManager_TypeDefinitionIndex, 0x77B80u));
    }
    [[nodiscard]] static ::RPG::QA::QAManager__Message* StaticGet_m_EmptyMessage() noexcept {
        return reinterpret_cast<::RPG::QA::QAManager__Message*>(::Il2CppClass::GetStaticFieldFromIndex(QAManager_TypeDefinitionIndex, 0x77BA0u));
    }
    [[nodiscard]] static ::System::Int64* StaticGet_m_LastSendTimeTicks() noexcept {
        return reinterpret_cast<::System::Int64*>(::Il2CppClass::GetStaticFieldFromIndex(QAManager_TypeDefinitionIndex, 0x16350u));
    }
    [[nodiscard]] static ::System::Int64* StaticGet_m_ReportImportDruation() noexcept {
        return reinterpret_cast<::System::Int64*>(::Il2CppClass::GetStaticFieldFromIndex(QAManager_TypeDefinitionIndex, 0x16358u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_ErrorSaveReplay() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(QAManager_TypeDefinitionIndex, 0x16360u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_ErrorPause() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(QAManager_TypeDefinitionIndex, 0x16361u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MessgeReportIndex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(QAManager_TypeDefinitionIndex, 0x16364u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFD12920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_QAMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_QAMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFD12DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_QAMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_QAMANAGER_INIT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Destroy = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0xFD12FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    static ::System::Void Destroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_QAMANAGER_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_QAMANAGER_DESTROY_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_OnLogMessageReceivedThreaded = ::System::Void (*)(::System::String*, ::System::String*, ::UnityEngine::LogType, const ::MethodInfo*);
    struct Hook_m_OnLogMessageReceivedThreaded { static constexpr ::std::uintptr_t rva = 0xFD13180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLogMessageReceivedThreaded"; using Fn = Fn_m_OnLogMessageReceivedThreaded; };
    static ::System::Void m_OnLogMessageReceivedThreaded(::System::String* a1, ::System::String* a2, ::UnityEngine::LogType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_QAMANAGER_ONLOGMESSAGERECEIVEDTHREADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::UnityEngine::LogType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_QAMANAGER_ONLOGMESSAGERECEIVEDTHREADED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnLogMessageReceivedCo = ::System::Collections::IEnumerator* (*)(::System::String*, ::System::String*, ::UnityEngine::LogType, const ::MethodInfo*);
    struct Hook_m_OnLogMessageReceivedCo { static constexpr ::std::uintptr_t rva = 0xFD131E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLogMessageReceivedCo"; using Fn = Fn_m_OnLogMessageReceivedCo; };
    static ::System::Collections::IEnumerator* m_OnLogMessageReceivedCo(::System::String* a1, ::System::String* a2, ::UnityEngine::LogType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_QAMANAGER_ONLOGMESSAGERECEIVEDCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::System::String*, ::System::String*, ::UnityEngine::LogType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_QAMANAGER_ONLOGMESSAGERECEIVEDCO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RebuildLuaException = ::System::Void (*)(::System::String**, ::System::String**, const ::MethodInfo*);
    struct Hook_m_RebuildLuaException { static constexpr ::std::uintptr_t rva = 0xFD13230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RebuildLuaException"; using Fn = Fn_m_RebuildLuaException; };
    static ::System::Void m_RebuildLuaException(::System::String** a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_QAMANAGER_REBUILDLUAEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_QAMANAGER_REBUILDLUAEXCEPTION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_RebuildExceptionStackTrace = ::System::Void (*)(::System::String**, ::System::String**, const ::MethodInfo*);
    struct Hook_m_RebuildExceptionStackTrace { static constexpr ::std::uintptr_t rva = 0xFD133E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RebuildExceptionStackTrace"; using Fn = Fn_m_RebuildExceptionStackTrace; };
    static ::System::Void m_RebuildExceptionStackTrace(::System::String** a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_QAMANAGER_REBUILDEXCEPTIONSTACKTRACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_QAMANAGER_REBUILDEXCEPTIONSTACKTRACE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_OnLogMessageReceived = ::System::Void (*)(::System::String*, ::System::String*, ::UnityEngine::LogType, const ::MethodInfo*);
    struct Hook_m_OnLogMessageReceived { static constexpr ::std::uintptr_t rva = 0xFD134F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLogMessageReceived"; using Fn = Fn_m_OnLogMessageReceived; };
    static ::System::Void m_OnLogMessageReceived(::System::String* a1, ::System::String* a2, ::UnityEngine::LogType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_QAMANAGER_ONLOGMESSAGERECEIVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::UnityEngine::LogType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_QAMANAGER_ONLOGMESSAGERECEIVED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ShowErrorDialog = ::System::Void (*)(::System::String*, ::System::String*, ::UnityEngine::LogType, const ::MethodInfo*);
    struct Hook_m_ShowErrorDialog { static constexpr ::std::uintptr_t rva = 0xFD13820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowErrorDialog"; using Fn = Fn_m_ShowErrorDialog; };
    static ::System::Void m_ShowErrorDialog(::System::String* a1, ::System::String* a2, ::UnityEngine::LogType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_QAMANAGER_SHOWERRORDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::UnityEngine::LogType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_QAMANAGER_SHOWERRORDIALOG_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CloseDialogCallBack = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_m_CloseDialogCallBack { static constexpr ::std::uintptr_t rva = 0xFD13880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CloseDialogCallBack"; using Fn = Fn_m_CloseDialogCallBack; };
    static ::System::Void m_CloseDialogCallBack(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_QAMANAGER_CLOSEDIALOGCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_QAMANAGER_CLOSEDIALOGCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsSendLastErrorMessageSuccess = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_m_IsSendLastErrorMessageSuccess { static constexpr ::std::uintptr_t rva = 0xFD13970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsSendLastErrorMessageSuccess"; using Fn = Fn_m_IsSendLastErrorMessageSuccess; };
    static ::System::Void m_IsSendLastErrorMessageSuccess(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_QAMANAGER_ISSENDLASTERRORMESSAGESUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_QAMANAGER_ISSENDLASTERRORMESSAGESUCCESS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddPacketHandlers = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xFD139C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPacketHandlers"; using Fn = Fn_AddPacketHandlers; };
    static ::System::Void AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_QAMANAGER_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_QAMANAGER_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_OnCmdGmTalkScNotify = ::System::Void (*)(::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGmTalkScNotify { static constexpr ::std::uintptr_t rva = 0xFD13A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGmTalkScNotify"; using Fn = Fn_m_OnCmdGmTalkScNotify; };
    static ::System::Void m_OnCmdGmTalkScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_QAMANAGER_ONCMDGMTALKSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_QAMANAGER_ONCMDGMTALKSCNOTIFY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetSendLogSwitch = ::System::Void (*)(::UnityEngine::LogType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSendLogSwitch { static constexpr ::std::uintptr_t rva = 0xFD13D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSendLogSwitch"; using Fn = Fn_SetSendLogSwitch; };
    static ::System::Void SetSendLogSwitch(::UnityEngine::LogType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_QAMANAGER_SETSENDLOGSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::LogType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_QAMANAGER_SETSENDLOGSWITCH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SendCrash = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SendCrash { static constexpr ::std::uintptr_t rva = 0xFD13E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendCrash"; using Fn = Fn_SendCrash; };
    static ::System::Void SendCrash(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_QAMANAGER_SENDCRASH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_QAMANAGER_SENDCRASH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SendMessage_ = ::System::Void (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SendMessage_ { static constexpr ::std::uintptr_t rva = 0xFD13EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMessage"; using Fn = Fn_SendMessage_; };
    static ::System::Void SendMessage_(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_QAMANAGER_SENDMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_QAMANAGER_SENDMESSAGE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SendMessage__2 = ::System::Void (*)(::RPG::QA::QAManager__Message, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SendMessage__2 { static constexpr ::std::uintptr_t rva = 0xFD13F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMessage"; using Fn = Fn_SendMessage__2; };
    static ::System::Void SendMessage__2(::RPG::QA::QAManager__Message a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_QAMANAGER_SENDMESSAGE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::QA::QAManager__Message, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_QAMANAGER_SENDMESSAGE_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SendLastErrorMessage = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SendLastErrorMessage { static constexpr ::std::uintptr_t rva = 0xFD13960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendLastErrorMessage"; using Fn = Fn_SendLastErrorMessage; };
    static ::System::Void SendLastErrorMessage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_QAMANAGER_SENDLASTERRORMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_QAMANAGER_SENDLASTERRORMESSAGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_NeedSendLog = ::System::Boolean (*)(::UnityEngine::LogType, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_NeedSendLog { static constexpr ::std::uintptr_t rva = 0xFD136D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NeedSendLog"; using Fn = Fn_m_NeedSendLog; };
    static ::System::Boolean m_NeedSendLog(::UnityEngine::LogType a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_QAMANAGER_NEEDSENDLOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::LogType, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_QAMANAGER_NEEDSENDLOG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnSendMessageError = ::System::Void (*)(::RPG::QA::QAManager__Message, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnSendMessageError { static constexpr ::std::uintptr_t rva = 0xFD14400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSendMessageError"; using Fn = Fn_m_OnSendMessageError; };
    static ::System::Void m_OnSendMessageError(::RPG::QA::QAManager__Message a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_QAMANAGER_ONSENDMESSAGEERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::QA::QAManager__Message, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_QAMANAGER_ONSENDMESSAGEERROR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_AddMessage = ::System::Boolean (*)(::RPG::QA::QAManager__Message, const ::MethodInfo*);
    struct Hook_m_AddMessage { static constexpr ::std::uintptr_t rva = 0xFD141C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddMessage"; using Fn = Fn_m_AddMessage; };
    static ::System::Boolean m_AddMessage(::RPG::QA::QAManager__Message a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_QAMANAGER_ADDMESSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::QA::QAManager__Message, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_QAMANAGER_ADDMESSAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetRPGQAPlatform = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_m_GetRPGQAPlatform { static constexpr ::std::uintptr_t rva = 0xFD14750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRPGQAPlatform"; using Fn = Fn_m_GetRPGQAPlatform; };
    static ::System::String* m_GetRPGQAPlatform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_QAMANAGER_GETRPGQAPLATFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_QAMANAGER_GETRPGQAPLATFORM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ExecuteReleaseGM = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ExecuteReleaseGM { static constexpr ::std::uintptr_t rva = 0xFD13A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteReleaseGM"; using Fn = Fn_ExecuteReleaseGM; };
    static ::System::Boolean ExecuteReleaseGM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_QAMANAGER_EXECUTERELEASEGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_QAMANAGER_EXECUTERELEASEGM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_SendMessageToApm = ::System::Void (*)(::RPG::QA::QAManager__Message, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SendMessageToApm { static constexpr ::std::uintptr_t rva = 0xFD14340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendMessageToApm"; using Fn = Fn_m_SendMessageToApm; };
    static ::System::Void m_SendMessageToApm(::RPG::QA::QAManager__Message a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_QAMANAGER_SENDMESSAGETOAPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::QA::QAManager__Message, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_QAMANAGER_SENDMESSAGETOAPM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_SendMessageToApmCo = ::System::Collections::IEnumerator* (*)(::RPG::QA::QAManager__Message, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SendMessageToApmCo { static constexpr ::std::uintptr_t rva = 0xFD14760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendMessageToApmCo"; using Fn = Fn_m_SendMessageToApmCo; };
    static ::System::Collections::IEnumerator* m_SendMessageToApmCo(::RPG::QA::QAManager__Message a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_QAMANAGER_SENDMESSAGETOAPMCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::RPG::QA::QAManager__Message, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_QAMANAGER_SENDMESSAGETOAPMCO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InitRPGShell = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_InitRPGShell { static constexpr ::std::uintptr_t rva = 0xFD147D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitRPGShell"; using Fn = Fn_InitRPGShell; };
    static ::System::Void InitRPGShell(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_QAMANAGER_INITRPGSHELL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_QAMANAGER_INITRPGSHELL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DestroyRPGShell = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DestroyRPGShell { static constexpr ::std::uintptr_t rva = 0xFD147E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyRPGShell"; using Fn = Fn_DestroyRPGShell; };
    static ::System::Void DestroyRPGShell(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_QAMANAGER_DESTROYRPGSHELL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_QAMANAGER_DESTROYRPGSHELL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_tick = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_tick { static constexpr ::std::uintptr_t rva = 0xFD147F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "tick"; using Fn = Fn_tick; };
    static ::System::Void tick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_QAMANAGER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_QAMANAGER_TICK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Log = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Log { static constexpr ::std::uintptr_t rva = 0xFD14800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log"; using Fn = Fn_Log; };
    static ::System::Void Log(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_QAMANAGER_LOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_QAMANAGER_LOG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsRPGShellStarted = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsRPGShellStarted { static constexpr ::std::uintptr_t rva = 0xFD14810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRPGShellStarted"; using Fn = Fn_IsRPGShellStarted; };
    static ::System::Boolean IsRPGShellStarted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_QAMANAGER_ISRPGSHELLSTARTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_QAMANAGER_ISRPGSHELLSTARTED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QAManager) == 0x10, "QAManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::QA
