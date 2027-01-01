#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_INTERNAL_BUGREPORTAPI_CTOR_OFFSET UNITYSDK_OFFSET(0x20EE1EE0)
#define SRDEBUGGER_INTERNAL_BUGREPORTAPI_GET_ISCOMPLETE_OFFSET UNITYSDK_OFFSET(0x20EE1EF0)
#define SRDEBUGGER_INTERNAL_BUGREPORTAPI_SET_ISCOMPLETE_OFFSET UNITYSDK_OFFSET(0x20EE1F00)
#define SRDEBUGGER_INTERNAL_BUGREPORTAPI_GET_WASSUCCESSFUL_OFFSET UNITYSDK_OFFSET(0x20EE1F10)
#define SRDEBUGGER_INTERNAL_BUGREPORTAPI_SET_WASSUCCESSFUL_OFFSET UNITYSDK_OFFSET(0x20EE1F20)
#define SRDEBUGGER_INTERNAL_BUGREPORTAPI_GET_ERRORMESSAGE_OFFSET UNITYSDK_OFFSET(0x20EE1F30)
#define SRDEBUGGER_INTERNAL_BUGREPORTAPI_SET_ERRORMESSAGE_OFFSET UNITYSDK_OFFSET(0x20EE1F40)
#define SRDEBUGGER_INTERNAL_BUGREPORTAPI_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0x20EE1F50)
#define SRDEBUGGER_INTERNAL_BUGREPORTAPI_SUBMIT_OFFSET UNITYSDK_OFFSET(0x20EE1FC0)
#define SRDEBUGGER_INTERNAL_BUGREPORTAPI_SETCOMPLETIONSTATE_OFFSET UNITYSDK_OFFSET(0x20EE2020)
#define SRDEBUGGER_INTERNAL_BUGREPORTAPI_BUILDJSONREQUEST_OFFSET UNITYSDK_OFFSET(0x20EE2100)
#define SRDEBUGGER_INTERNAL_BUGREPORTAPI_CREATECONSOLEDUMP_OFFSET UNITYSDK_OFFSET(0x20EE2460)

namespace SRDebugger::Internal {
namespace offsets {
struct BugReportApi_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39686u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__webRequest = 0x10u;
    static constexpr ::std::size_t kField_m_ErrorMessage_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField__bugReport = 0x20u;
    static constexpr ::std::size_t kField__apiKey = 0x28u;
    static constexpr ::std::size_t kField_m_WasSuccessful_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField__isBusy = 0x31u;
    static constexpr ::std::size_t kField_m_IsComplete_k_u_BackingField = 0x32u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EE1EE0u;
    static constexpr ::std::uintptr_t kRva_get_IsComplete = 0x20EE1EF0u;
    static constexpr ::std::uintptr_t kRva_set_IsComplete = 0x20EE1F00u;
    static constexpr ::std::uintptr_t kRva_get_WasSuccessful = 0x20EE1F10u;
    static constexpr ::std::uintptr_t kRva_set_WasSuccessful = 0x20EE1F20u;
    static constexpr ::std::uintptr_t kRva_get_ErrorMessage = 0x20EE1F30u;
    static constexpr ::std::uintptr_t kRva_set_ErrorMessage = 0x20EE1F40u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0x20EE1F50u;
    static constexpr ::std::uintptr_t kRva_Submit = 0x20EE1FC0u;
    static constexpr ::std::uintptr_t kRva_SetCompletionState = 0x20EE2020u;
    static constexpr ::std::uintptr_t kRva_BuildJsonRequest = 0x20EE2100u;
    static constexpr ::std::uintptr_t kRva_CreateConsoleDump = 0x20EE2460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BugReportApi_TypeDefinitionIndex = 39686u;
#pragma pack(push, 1)
class BugReportApi : public ::Il2CppObject {
public:
    using m_Submit_d_u_19 = ::SRDebugger::Internal::BugReportApi__m_Submit_d_u_19;
    ::UnityEngine::Networking::UnityWebRequest* _webRequest; // 0x10
    ::System::String* m_ErrorMessage_k_u_BackingField; // 0x18
    ::SRDebugger::Services::BugReport* _bugReport; // 0x20
    ::System::String* _apiKey; // 0x28
    ::System::Boolean m_WasSuccessful_k_u_BackingField; // 0x30
    ::System::Boolean _isBusy; // 0x31
    ::System::Boolean m_IsComplete_k_u_BackingField; // 0x32
    ::std::uint8_t _tail_pad_0x33[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::SRDebugger::Services::BugReport*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EE1EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::SRDebugger::Services::BugReport* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_BUGREPORTAPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::Services::BugReport*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_BUGREPORTAPI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsComplete = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsComplete { static constexpr ::std::uintptr_t rva = 0x20EE1EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsComplete"; using Fn = Fn_get_IsComplete; };
    ::System::Boolean get_IsComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_BUGREPORTAPI_GET_ISCOMPLETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_BUGREPORTAPI_GET_ISCOMPLETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsComplete = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsComplete { static constexpr ::std::uintptr_t rva = 0x20EE1F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsComplete"; using Fn = Fn_set_IsComplete; };
    ::System::Void set_IsComplete(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_BUGREPORTAPI_SET_ISCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_BUGREPORTAPI_SET_ISCOMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WasSuccessful = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WasSuccessful { static constexpr ::std::uintptr_t rva = 0x20EE1F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WasSuccessful"; using Fn = Fn_get_WasSuccessful; };
    ::System::Boolean get_WasSuccessful(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_BUGREPORTAPI_GET_WASSUCCESSFUL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_BUGREPORTAPI_GET_WASSUCCESSFUL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WasSuccessful = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_WasSuccessful { static constexpr ::std::uintptr_t rva = 0x20EE1F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WasSuccessful"; using Fn = Fn_set_WasSuccessful; };
    ::System::Void set_WasSuccessful(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_BUGREPORTAPI_SET_WASSUCCESSFUL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_BUGREPORTAPI_SET_WASSUCCESSFUL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ErrorMessage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ErrorMessage { static constexpr ::std::uintptr_t rva = 0x20EE1F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ErrorMessage"; using Fn = Fn_get_ErrorMessage; };
    ::System::String* get_ErrorMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_BUGREPORTAPI_GET_ERRORMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_BUGREPORTAPI_GET_ERRORMESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ErrorMessage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ErrorMessage { static constexpr ::std::uintptr_t rva = 0x20EE1F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ErrorMessage"; using Fn = Fn_set_ErrorMessage; };
    ::System::Void set_ErrorMessage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_BUGREPORTAPI_SET_ERRORMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_BUGREPORTAPI_SET_ERRORMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Progress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0x20EE1F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::System::Single get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_BUGREPORTAPI_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_BUGREPORTAPI_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Submit = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_Submit { static constexpr ::std::uintptr_t rva = 0x20EE1FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Submit"; using Fn = Fn_Submit; };
    ::System::Collections::IEnumerator* Submit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_BUGREPORTAPI_SUBMIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_BUGREPORTAPI_SUBMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCompletionState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCompletionState { static constexpr ::std::uintptr_t rva = 0x20EE2020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCompletionState"; using Fn = Fn_SetCompletionState; };
    ::System::Void SetCompletionState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_BUGREPORTAPI_SETCOMPLETIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_BUGREPORTAPI_SETCOMPLETIONSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BuildJsonRequest = ::System::String* (*)(::SRDebugger::Services::BugReport*, const ::MethodInfo*);
    struct Hook_BuildJsonRequest { static constexpr ::std::uintptr_t rva = 0x20EE2100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildJsonRequest"; using Fn = Fn_BuildJsonRequest; };
    static ::System::String* BuildJsonRequest(::SRDebugger::Services::BugReport* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_BUGREPORTAPI_BUILDJSONREQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::SRDebugger::Services::BugReport*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_BUGREPORTAPI_BUILDJSONREQUEST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateConsoleDump = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_CreateConsoleDump { static constexpr ::std::uintptr_t rva = 0x20EE2460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateConsoleDump"; using Fn = Fn_CreateConsoleDump; };
    static ::Il2CppObject* CreateConsoleDump(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_BUGREPORTAPI_CREATECONSOLEDUMP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_BUGREPORTAPI_CREATECONSOLEDUMP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BugReportApi) == 0x38, "BugReportApi size mismatch");
static_assert(offsetof(BugReportApi, _webRequest) == 0x10, "BugReportApi._webRequest offset mismatch");
static_assert(offsetof(BugReportApi, m_ErrorMessage_k_u_BackingField) == 0x18, "BugReportApi.m_ErrorMessage_k_u_BackingField offset mismatch");
static_assert(offsetof(BugReportApi, _bugReport) == 0x20, "BugReportApi._bugReport offset mismatch");
static_assert(offsetof(BugReportApi, _apiKey) == 0x28, "BugReportApi._apiKey offset mismatch");
static_assert(offsetof(BugReportApi, m_WasSuccessful_k_u_BackingField) == 0x30, "BugReportApi.m_WasSuccessful_k_u_BackingField offset mismatch");
static_assert(offsetof(BugReportApi, _isBusy) == 0x31, "BugReportApi._isBusy offset mismatch");
static_assert(offsetof(BugReportApi, m_IsComplete_k_u_BackingField) == 0x32, "BugReportApi.m_IsComplete_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Internal
