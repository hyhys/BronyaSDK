#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MICROSOFT_WIN32_UNSAFENATIVEMETHODS_MANIFESTETW_EVENTREGISTER_OFFSET UNITYSDK_OFFSET(0x1E01A870)
#define MICROSOFT_WIN32_UNSAFENATIVEMETHODS_MANIFESTETW_EVENTUNREGISTER_OFFSET UNITYSDK_OFFSET(0x1E01A910)
#define MICROSOFT_WIN32_UNSAFENATIVEMETHODS_MANIFESTETW_EVENTWRITETRANSFERWRAPPER_OFFSET UNITYSDK_OFFSET(0x1E01A990)
#define MICROSOFT_WIN32_UNSAFENATIVEMETHODS_MANIFESTETW_EVENTWRITETRANSFER_OFFSET UNITYSDK_OFFSET(0x1E01AAF0)
#define MICROSOFT_WIN32_UNSAFENATIVEMETHODS_MANIFESTETW_EVENTACTIVITYIDCONTROL_OFFSET UNITYSDK_OFFSET(0x1E01ABB0)
#define MICROSOFT_WIN32_UNSAFENATIVEMETHODS_MANIFESTETW_EVENTSETINFORMATION_OFFSET UNITYSDK_OFFSET(0x1E01AC40)
#define MICROSOFT_WIN32_UNSAFENATIVEMETHODS_MANIFESTETW_ENUMERATETRACEGUIDSEX_OFFSET UNITYSDK_OFFSET(0x1E01ACE0)

namespace Microsoft::Win32 {
namespace offsets {
struct UnsafeNativeMethods__ManifestEtw_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 92u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EventRegister = 0x1E01A870u;
    static constexpr ::std::uintptr_t kRva_EventUnregister = 0x1E01A910u;
    static constexpr ::std::uintptr_t kRva_EventWriteTransferWrapper = 0x1E01A990u;
    static constexpr ::std::uintptr_t kRva_EventWriteTransfer = 0x1E01AAF0u;
    static constexpr ::std::uintptr_t kRva_EventActivityIdControl = 0x1E01ABB0u;
    static constexpr ::std::uintptr_t kRva_EventSetInformation = 0x1E01AC40u;
    static constexpr ::std::uintptr_t kRva_EnumerateTraceGuidsEx = 0x1E01ACE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnsafeNativeMethods__ManifestEtw_TypeDefinitionIndex = 92u;
#pragma pack(push, 1)
class UnsafeNativeMethods__ManifestEtw : public ::Il2CppObject {
public:
    using EtwEnableCallback = ::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__EtwEnableCallback;
    using EVENT_FILTER_DESCRIPTOR = ::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__EVENT_FILTER_DESCRIPTOR;
    using ActivityControl = ::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__ActivityControl;
    using EVENT_INFO_CLASS = ::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__EVENT_INFO_CLASS;
    using TRACE_QUERY_INFO_CLASS = ::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__TRACE_QUERY_INFO_CLASS;
    using TRACE_GUID_INFO = ::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__TRACE_GUID_INFO;
    using TRACE_PROVIDER_INSTANCE_INFO = ::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__TRACE_PROVIDER_INSTANCE_INFO;
    using TRACE_ENABLE_INFO = ::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__TRACE_ENABLE_INFO;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EventRegister = ::System::UInt32 (*)(::System::Guid*, ::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__EtwEnableCallback*, void*, ::System::Int64*, const ::MethodInfo*);
    struct Hook_EventRegister { static constexpr ::std::uintptr_t rva = 0x1E01A870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EventRegister"; using Fn = Fn_EventRegister; };
    static ::System::UInt32 EventRegister(::System::Guid* a1, ::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__EtwEnableCallback* a2, void* a3, ::System::Int64* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_UNSAFENATIVEMETHODS_MANIFESTETW_EVENTREGISTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::Guid*, ::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__EtwEnableCallback*, void*, ::System::Int64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_UNSAFENATIVEMETHODS_MANIFESTETW_EVENTREGISTER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EventUnregister = ::System::UInt32 (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_EventUnregister { static constexpr ::std::uintptr_t rva = 0x1E01A910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EventUnregister"; using Fn = Fn_EventUnregister; };
    static ::System::UInt32 EventUnregister(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_UNSAFENATIVEMETHODS_MANIFESTETW_EVENTUNREGISTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_UNSAFENATIVEMETHODS_MANIFESTETW_EVENTUNREGISTER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EventWriteTransferWrapper = ::System::Int32 (*)(::System::Int64, ::System::Diagnostics::Tracing::EventDescriptor*, ::System::Guid*, ::System::Guid*, ::System::Int32, ::System::Diagnostics::Tracing::EventProvider__EventData*, const ::MethodInfo*);
    struct Hook_EventWriteTransferWrapper { static constexpr ::std::uintptr_t rva = 0x1E01A990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EventWriteTransferWrapper"; using Fn = Fn_EventWriteTransferWrapper; };
    static ::System::Int32 EventWriteTransferWrapper(::System::Int64 a1, ::System::Diagnostics::Tracing::EventDescriptor* a2, ::System::Guid* a3, ::System::Guid* a4, ::System::Int32 a5, ::System::Diagnostics::Tracing::EventProvider__EventData* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_UNSAFENATIVEMETHODS_MANIFESTETW_EVENTWRITETRANSFERWRAPPER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int64, ::System::Diagnostics::Tracing::EventDescriptor*, ::System::Guid*, ::System::Guid*, ::System::Int32, ::System::Diagnostics::Tracing::EventProvider__EventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_UNSAFENATIVEMETHODS_MANIFESTETW_EVENTWRITETRANSFERWRAPPER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_EventWriteTransfer = ::System::Int32 (*)(::System::Int64, ::System::Diagnostics::Tracing::EventDescriptor*, ::System::Guid*, ::System::Guid*, ::System::Int32, ::System::Diagnostics::Tracing::EventProvider__EventData*, const ::MethodInfo*);
    struct Hook_EventWriteTransfer { static constexpr ::std::uintptr_t rva = 0x1E01AAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EventWriteTransfer"; using Fn = Fn_EventWriteTransfer; };
    static ::System::Int32 EventWriteTransfer(::System::Int64 a1, ::System::Diagnostics::Tracing::EventDescriptor* a2, ::System::Guid* a3, ::System::Guid* a4, ::System::Int32 a5, ::System::Diagnostics::Tracing::EventProvider__EventData* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_UNSAFENATIVEMETHODS_MANIFESTETW_EVENTWRITETRANSFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int64, ::System::Diagnostics::Tracing::EventDescriptor*, ::System::Guid*, ::System::Guid*, ::System::Int32, ::System::Diagnostics::Tracing::EventProvider__EventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_UNSAFENATIVEMETHODS_MANIFESTETW_EVENTWRITETRANSFER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_EventActivityIdControl = ::System::Int32 (*)(::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__ActivityControl, ::System::Guid*, const ::MethodInfo*);
    struct Hook_EventActivityIdControl { static constexpr ::std::uintptr_t rva = 0x1E01ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EventActivityIdControl"; using Fn = Fn_EventActivityIdControl; };
    static ::System::Int32 EventActivityIdControl(::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__ActivityControl a1, ::System::Guid* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_UNSAFENATIVEMETHODS_MANIFESTETW_EVENTACTIVITYIDCONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__ActivityControl, ::System::Guid*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_UNSAFENATIVEMETHODS_MANIFESTETW_EVENTACTIVITYIDCONTROL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EventSetInformation = ::System::Int32 (*)(::System::Int64, ::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__EVENT_INFO_CLASS, void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EventSetInformation { static constexpr ::std::uintptr_t rva = 0x1E01AC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EventSetInformation"; using Fn = Fn_EventSetInformation; };
    static ::System::Int32 EventSetInformation(::System::Int64 a1, ::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__EVENT_INFO_CLASS a2, void* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_UNSAFENATIVEMETHODS_MANIFESTETW_EVENTSETINFORMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int64, ::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__EVENT_INFO_CLASS, void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_UNSAFENATIVEMETHODS_MANIFESTETW_EVENTSETINFORMATION_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EnumerateTraceGuidsEx = ::System::Int32 (*)(::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__TRACE_QUERY_INFO_CLASS, void*, ::System::Int32, void*, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_EnumerateTraceGuidsEx { static constexpr ::std::uintptr_t rva = 0x1E01ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnumerateTraceGuidsEx"; using Fn = Fn_EnumerateTraceGuidsEx; };
    static ::System::Int32 EnumerateTraceGuidsEx(::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__TRACE_QUERY_INFO_CLASS a1, void* a2, ::System::Int32 a3, void* a4, ::System::Int32 a5, ::System::Int32* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_UNSAFENATIVEMETHODS_MANIFESTETW_ENUMERATETRACEGUIDSEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__TRACE_QUERY_INFO_CLASS, void*, ::System::Int32, void*, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_UNSAFENATIVEMETHODS_MANIFESTETW_ENUMERATETRACEGUIDSEX_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnsafeNativeMethods__ManifestEtw) == 0x10, "UnsafeNativeMethods__ManifestEtw size mismatch");
UNITYSDK_DIAG_POP
} // namespace Microsoft::Win32
