#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTAPISERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0x20EEB9D0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTAPISERVICE_SENDBUGREPORT_OFFSET UNITYSDK_OFFSET(0x20EEB4D0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTAPISERVICE_AWAKE_OFFSET UNITYSDK_OFFSET(0x20EEB680)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTAPISERVICE_ONPROGRESS_OFFSET UNITYSDK_OFFSET(0x20EEB740)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTAPISERVICE_ONCOMPLETE_OFFSET UNITYSDK_OFFSET(0x20EEB760)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTAPISERVICE_UPDATE_OFFSET UNITYSDK_OFFSET(0x20EEB7D0)

namespace SRDebugger::Services::Implementation {
namespace offsets {
struct BugReportApiService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39660u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__completeCallback = 0x48u;
    static constexpr ::std::size_t kField__errorMessage = 0x50u;
    static constexpr ::std::size_t kField__isBusy = 0x58u;
    static constexpr ::std::size_t kField__previousProgress = 0x5Cu;
    static constexpr ::std::size_t kField__progressCallback = 0x60u;
    static constexpr ::std::size_t kField__reportApi = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EEB9D0u;
    static constexpr ::std::uintptr_t kRva_SendBugReport = 0x20EEB4D0u;
    static constexpr int kSlot_SendBugReport = 11;
    static constexpr ::std::uintptr_t kRva_Awake = 0x20EEB680u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_OnProgress = 0x20EEB740u;
    static constexpr ::std::uintptr_t kRva_OnComplete = 0x20EEB760u;
    static constexpr ::std::uintptr_t kRva_Update = 0x20EEB7D0u;
    static constexpr int kSlot_Update = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BugReportApiService_TypeDefinitionIndex = 39660u;
#pragma pack(push, 1)
class BugReportApiService : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x38];
    ::SRDebugger::Services::BugReportCompleteCallback* _completeCallback; // 0x48
    ::System::String* _errorMessage; // 0x50
    ::System::Boolean _isBusy; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::Single _previousProgress; // 0x5C
    ::SRDebugger::Services::BugReportProgressCallback* _progressCallback; // 0x60
    ::SRDebugger::Internal::BugReportApi* _reportApi; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EEB9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTAPISERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTAPISERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendBugReport = ::System::Void (*)(void*, ::SRDebugger::Services::BugReport*, ::SRDebugger::Services::BugReportCompleteCallback*, ::SRDebugger::Services::BugReportProgressCallback*, const ::MethodInfo*);
    struct Hook_SendBugReport { static constexpr ::std::uintptr_t rva = 0x20EEB4D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "SendBugReport"; using Fn = Fn_SendBugReport; };
    ::System::Void SendBugReport(::SRDebugger::Services::BugReport* a1, ::SRDebugger::Services::BugReportCompleteCallback* a2, ::SRDebugger::Services::BugReportProgressCallback* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTAPISERVICE_SENDBUGREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::Services::BugReport*, ::SRDebugger::Services::BugReportCompleteCallback*, ::SRDebugger::Services::BugReportProgressCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTAPISERVICE_SENDBUGREPORT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SendBugReport(::SRDebugger::Services::BugReport* a1, ::SRDebugger::Services::BugReportCompleteCallback* a2, ::SRDebugger::Services::BugReportProgressCallback* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x20EEB680u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTAPISERVICE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTAPISERVICE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnProgress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnProgress { static constexpr ::std::uintptr_t rva = 0x20EEB740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnProgress"; using Fn = Fn_OnProgress; };
    ::System::Void OnProgress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTAPISERVICE_ONPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTAPISERVICE_ONPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnComplete { static constexpr ::std::uintptr_t rva = 0x20EEB760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnComplete"; using Fn = Fn_OnComplete; };
    ::System::Void OnComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTAPISERVICE_ONCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTAPISERVICE_ONCOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20EEB7D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTAPISERVICE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_BUGREPORTAPISERVICE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BugReportApiService) == 0x70, "BugReportApiService size mismatch");
static_assert(offsetof(BugReportApiService, _completeCallback) == 0x48, "BugReportApiService._completeCallback offset mismatch");
static_assert(offsetof(BugReportApiService, _errorMessage) == 0x50, "BugReportApiService._errorMessage offset mismatch");
static_assert(offsetof(BugReportApiService, _isBusy) == 0x58, "BugReportApiService._isBusy offset mismatch");
static_assert(offsetof(BugReportApiService, _previousProgress) == 0x5C, "BugReportApiService._previousProgress offset mismatch");
static_assert(offsetof(BugReportApiService, _progressCallback) == 0x60, "BugReportApiService._progressCallback offset mismatch");
static_assert(offsetof(BugReportApiService, _reportApi) == 0x68, "BugReportApiService._reportApi offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Services::Implementation
