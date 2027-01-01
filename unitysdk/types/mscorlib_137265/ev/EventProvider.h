#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/gc/GCHandle.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1A26B0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E1A6BB0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_REGISTER_OFFSET UNITYSDK_OFFSET(0x1E1A26C0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_SETINFORMATION_OFFSET UNITYSDK_OFFSET(0x1E1A28A0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E1A2A10)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x1E1A2AF0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1E1A2D80)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_DEREGISTER_OFFSET UNITYSDK_OFFSET(0x1E1A2CA0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_ETWENABLECALLBACK_OFFSET UNITYSDK_OFFSET(0x1E1A25C0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_ETWENABLECALLBACKIMPL_OFFSET UNITYSDK_OFFSET(0x1E1A2EE0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_ONCONTROLLERCOMMAND_OFFSET UNITYSDK_OFFSET(0x1E1A3FC0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x1E1A3FD0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_GET_MATCHANYKEYWORD_OFFSET UNITYSDK_OFFSET(0x1E1A3FE0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_FINDNULL_OFFSET UNITYSDK_OFFSET(0x1E1A3F50)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_GETSESSIONS_OFFSET UNITYSDK_OFFSET(0x1E1A3910)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_GETSESSIONINFOCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E1A44C0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_GETSESSIONINFO_OFFSET UNITYSDK_OFFSET(0x1E1A4000)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_INDEXOFSESSIONINLIST_OFFSET UNITYSDK_OFFSET(0x1E1A4460)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_GETDATAFROMCONTROLLER_OFFSET UNITYSDK_OFFSET(0x1E1A3EC0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_ISENABLED_OFFSET UNITYSDK_OFFSET(0x1E1A4870)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_ISENABLED_OFFSET_2 UNITYSDK_OFFSET(0x1E1A4880)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_GETLASTWRITEEVENTERROR_OFFSET UNITYSDK_OFFSET(0x1E1A48B0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_SETLASTERROR_OFFSET UNITYSDK_OFFSET(0x1E1A4910)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_ENCODEOBJECT_OFFSET UNITYSDK_OFFSET(0x1E1A49A0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_WRITEEVENT_OFFSET UNITYSDK_OFFSET(0x1E1A5590)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_WRITEEVENT_OFFSET_2 UNITYSDK_OFFSET(0x1E1A6790)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_WRITEEVENTRAW_OFFSET UNITYSDK_OFFSET(0x1E1A69A0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_EVENTUNREGISTER_OFFSET UNITYSDK_OFFSET(0x1E1A2E50)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_BITCOUNT_OFFSET UNITYSDK_OFFSET(0x1E1A4750)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_BITINDEX_OFFSET UNITYSDK_OFFSET(0x1E1A4830)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EventProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1681u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_etwCallback = 0x10u;
    static constexpr ::std::size_t kField_m_liveSessions = 0x18u;
    static constexpr ::std::size_t kField_m_level = 0x20u;
    static constexpr ::std::size_t kField_m_disposed = 0x21u;
    static constexpr ::std::size_t kField_m_enabled = 0x22u;
    static constexpr ::std::size_t kField_m_providerId = 0x24u;
    static constexpr ::std::size_t kField_m_regHandle = 0x38u;
    static constexpr ::std::size_t kField_m_thisGCHandle = 0x40u;
    static constexpr ::std::size_t kField_m_allKeywordMask = 0x48u;
    static constexpr ::std::size_t kField_m_anyKeywordMask = 0x50u;
    static constexpr ::std::uint32_t kStatic_nibblebits = 0xC940u;
    static constexpr ::std::uint32_t kStatic_m_setInformationMissing = 0x4D50u;
    static constexpr ::std::uint32_t kStatic_s_returnCode = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1A26B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E1A6BB0u;
    static constexpr ::std::uintptr_t kRva_Register = 0x1E1A26C0u;
    static constexpr ::std::uintptr_t kRva_SetInformation = 0x1E1A28A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E1A2A10u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x1E1A2AF0u;
    static constexpr int kSlot_Dispose_2 = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1E1A2D80u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Deregister = 0x1E1A2CA0u;
    static constexpr ::std::uintptr_t kRva_EtwEnableCallBack = 0x1E1A25C0u;
    static constexpr ::std::uintptr_t kRva_EtwEnableCallBackImpl = 0x1E1A2EE0u;
    static constexpr ::std::uintptr_t kRva_OnControllerCommand = 0x1E1A3FC0u;
    static constexpr int kSlot_OnControllerCommand = 6;
    static constexpr ::std::uintptr_t kRva_get_Level = 0x1E1A3FD0u;
    static constexpr ::std::uintptr_t kRva_get_MatchAnyKeyword = 0x1E1A3FE0u;
    static constexpr ::std::uintptr_t kRva_FindNull = 0x1E1A3F50u;
    static constexpr ::std::uintptr_t kRva_GetSessions = 0x1E1A3910u;
    static constexpr ::std::uintptr_t kRva_GetSessionInfoCallback = 0x1E1A44C0u;
    static constexpr ::std::uintptr_t kRva_GetSessionInfo = 0x1E1A4000u;
    static constexpr ::std::uintptr_t kRva_IndexOfSessionInList = 0x1E1A4460u;
    static constexpr ::std::uintptr_t kRva_GetDataFromController = 0x1E1A3EC0u;
    static constexpr ::std::uintptr_t kRva_IsEnabled = 0x1E1A4870u;
    static constexpr ::std::uintptr_t kRva_IsEnabled_2 = 0x1E1A4880u;
    static constexpr ::std::uintptr_t kRva_GetLastWriteEventError = 0x1E1A48B0u;
    static constexpr ::std::uintptr_t kRva_SetLastError_ = 0x1E1A4910u;
    static constexpr ::std::uintptr_t kRva_EncodeObject = 0x1E1A49A0u;
    static constexpr ::std::uintptr_t kRva_WriteEvent = 0x1E1A5590u;
    static constexpr ::std::uintptr_t kRva_WriteEvent_2 = 0x1E1A6790u;
    static constexpr ::std::uintptr_t kRva_WriteEventRaw = 0x1E1A69A0u;
    static constexpr ::std::uintptr_t kRva_EventUnregister = 0x1E1A2E50u;
    static constexpr ::std::uintptr_t kRva_bitcount = 0x1E1A4750u;
    static constexpr ::std::uintptr_t kRva_bitindex = 0x1E1A4830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventProvider_TypeDefinitionIndex = 1681u;
#pragma pack(push, 1)
class EventProvider : public ::Il2CppObject {
public:
    using EventData = ::System::Diagnostics::Tracing::EventProvider__EventData;
    using SessionInfo = ::System::Diagnostics::Tracing::EventProvider__SessionInfo;
    using WriteEventErrorCode = ::System::Diagnostics::Tracing::EventProvider__WriteEventErrorCode;
    using MonoPInvokeCallbackAttribute = ::System::Diagnostics::Tracing::EventProvider__MonoPInvokeCallbackAttribute;
    using u_u_c_u_DisplayClass44_0 = ::System::Diagnostics::Tracing::EventProvider__u_u_c_u_DisplayClass44_0;
    ::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__EtwEnableCallback* m_etwCallback; // 0x10
    ::Il2CppList<::System::Diagnostics::Tracing::EventProvider__SessionInfo>* m_liveSessions; // 0x18
    ::System::Byte m_level; // 0x20
    ::System::Boolean m_disposed; // 0x21
    ::System::Boolean m_enabled; // 0x22
    ::std::uint8_t _pad_0x23[0x1];
    ::System::Guid m_providerId; // 0x24
    ::std::uint8_t _pad_0x34[0x4];
    ::System::Int64 m_regHandle; // 0x38
    ::System::Runtime::InteropServices::GCHandle m_thisGCHandle; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::System::Int64 m_allKeywordMask; // 0x48
    ::System::Int64 m_anyKeywordMask; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_nibblebits() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(EventProvider_TypeDefinitionIndex, 0xC940u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_setInformationMissing() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(EventProvider_TypeDefinitionIndex, 0x4D50u));
    }
    [[nodiscard]] static ::System::Diagnostics::Tracing::EventProvider__WriteEventErrorCode* StaticGet_s_returnCode() noexcept {
        return reinterpret_cast<::System::Diagnostics::Tracing::EventProvider__WriteEventErrorCode*>(::Il2CppClass::GetStaticFieldFromIndex(EventProvider_TypeDefinitionIndex, 0x0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1A26B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E1A6BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Register = ::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*);
    struct Hook_Register { static constexpr ::std::uintptr_t rva = 0x1E1A26C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Register"; using Fn = Fn_Register; };
    ::System::Void Register(::System::Guid a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_REGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_REGISTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetInformation = ::System::Int32 (*)(void*, ::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__EVENT_INFO_CLASS, void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetInformation { static constexpr ::std::uintptr_t rva = 0x1E1A28A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInformation"; using Fn = Fn_SetInformation; };
    ::System::Int32 SetInformation(::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__EVENT_INFO_CLASS a1, void* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_SETINFORMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__EVENT_INFO_CLASS, void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_SETINFORMATION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E1A2A10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x1E1A2AF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1E1A2D80u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Deregister = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Deregister { static constexpr ::std::uintptr_t rva = 0x1E1A2CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deregister"; using Fn = Fn_Deregister; };
    ::System::Void Deregister(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_DEREGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_DEREGISTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EtwEnableCallBack = ::System::Void (*)(::System::Guid*, ::System::Int32, ::System::Byte, ::System::Int64, ::System::Int64, ::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__EVENT_FILTER_DESCRIPTOR*, void*, const ::MethodInfo*);
    struct Hook_EtwEnableCallBack { static constexpr ::std::uintptr_t rva = 0x1E1A25C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EtwEnableCallBack"; using Fn = Fn_EtwEnableCallBack; };
    static ::System::Void EtwEnableCallBack(::System::Guid* a1, ::System::Int32 a2, ::System::Byte a3, ::System::Int64 a4, ::System::Int64 a5, ::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__EVENT_FILTER_DESCRIPTOR* a6, void* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_ETWENABLECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Guid*, ::System::Int32, ::System::Byte, ::System::Int64, ::System::Int64, ::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__EVENT_FILTER_DESCRIPTOR*, void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_ETWENABLECALLBACK_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_EtwEnableCallBackImpl = ::System::Void (*)(void*, ::System::Int32, ::System::Byte, ::System::Int64, ::System::Int64, ::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__EVENT_FILTER_DESCRIPTOR*, const ::MethodInfo*);
    struct Hook_EtwEnableCallBackImpl { static constexpr ::std::uintptr_t rva = 0x1E1A2EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EtwEnableCallBackImpl"; using Fn = Fn_EtwEnableCallBackImpl; };
    ::System::Void EtwEnableCallBackImpl(::System::Int32 a1, ::System::Byte a2, ::System::Int64 a3, ::System::Int64 a4, ::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__EVENT_FILTER_DESCRIPTOR* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_ETWENABLECALLBACKIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Byte, ::System::Int64, ::System::Int64, ::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__EVENT_FILTER_DESCRIPTOR*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_ETWENABLECALLBACKIMPL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OnControllerCommand = ::System::Void (*)(void*, ::System::Diagnostics::Tracing::ControllerCommand, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnControllerCommand { static constexpr ::std::uintptr_t rva = 0x1E1A3FC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnControllerCommand"; using Fn = Fn_OnControllerCommand; };
    ::System::Void OnControllerCommand(::System::Diagnostics::Tracing::ControllerCommand a1, ::Il2CppObject* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_ONCONTROLLERCOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Tracing::ControllerCommand, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_ONCONTROLLERCOMMAND_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_OnControllerCommand(::System::Diagnostics::Tracing::ControllerCommand a1, ::Il2CppObject* a2, ::System::Int32 a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4);
    }
    using Fn_get_Level = ::System::Diagnostics::Tracing::EventLevel (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0x1E1A3FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::Diagnostics::Tracing::EventLevel get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::EventLevel (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MatchAnyKeyword = ::System::Diagnostics::Tracing::EventKeywords (*)(void*, const ::MethodInfo*);
    struct Hook_get_MatchAnyKeyword { static constexpr ::std::uintptr_t rva = 0x1E1A3FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MatchAnyKeyword"; using Fn = Fn_get_MatchAnyKeyword; };
    ::System::Diagnostics::Tracing::EventKeywords get_MatchAnyKeyword(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_GET_MATCHANYKEYWORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::EventKeywords (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_GET_MATCHANYKEYWORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FindNull = ::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FindNull { static constexpr ::std::uintptr_t rva = 0x1E1A3F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindNull"; using Fn = Fn_FindNull; };
    static ::System::Int32 FindNull(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_FINDNULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_FINDNULL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSessions = ::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSessions { static constexpr ::std::uintptr_t rva = 0x1E1A3910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSessions"; using Fn = Fn_GetSessions; };
    ::Il2CppList<::Il2CppObject*>* GetSessions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_GETSESSIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_GETSESSIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSessionInfoCallback = ::System::Void (*)(::System::Int32, ::System::Int64, ::Il2CppList<::System::Diagnostics::Tracing::EventProvider__SessionInfo>**, const ::MethodInfo*);
    struct Hook_GetSessionInfoCallback { static constexpr ::std::uintptr_t rva = 0x1E1A44C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSessionInfoCallback"; using Fn = Fn_GetSessionInfoCallback; };
    static ::System::Void GetSessionInfoCallback(::System::Int32 a1, ::System::Int64 a2, ::Il2CppList<::System::Diagnostics::Tracing::EventProvider__SessionInfo>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_GETSESSIONINFOCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int64, ::Il2CppList<::System::Diagnostics::Tracing::EventProvider__SessionInfo>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_GETSESSIONINFOCALLBACK_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSessionInfo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetSessionInfo { static constexpr ::std::uintptr_t rva = 0x1E1A4000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSessionInfo"; using Fn = Fn_GetSessionInfo; };
    ::System::Void GetSessionInfo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_GETSESSIONINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_GETSESSIONINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IndexOfSessionInList = ::System::Int32 (*)(::Il2CppList<::System::Diagnostics::Tracing::EventProvider__SessionInfo>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IndexOfSessionInList { static constexpr ::std::uintptr_t rva = 0x1E1A4460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOfSessionInList"; using Fn = Fn_IndexOfSessionInList; };
    static ::System::Int32 IndexOfSessionInList(::Il2CppList<::System::Diagnostics::Tracing::EventProvider__SessionInfo>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_INDEXOFSESSIONINLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppList<::System::Diagnostics::Tracing::EventProvider__SessionInfo>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_INDEXOFSESSIONINLIST_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetDataFromController = ::System::Boolean (*)(void*, ::System::Int32, ::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__EVENT_FILTER_DESCRIPTOR*, ::System::Diagnostics::Tracing::ControllerCommand*, ::Il2CppArray<::System::Byte>**, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetDataFromController { static constexpr ::std::uintptr_t rva = 0x1E1A3EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDataFromController"; using Fn = Fn_GetDataFromController; };
    ::System::Boolean GetDataFromController(::System::Int32 a1, ::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__EVENT_FILTER_DESCRIPTOR* a2, ::System::Diagnostics::Tracing::ControllerCommand* a3, ::Il2CppArray<::System::Byte>** a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_GETDATAFROMCONTROLLER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::Microsoft::Win32::UnsafeNativeMethods__ManifestEtw__EVENT_FILTER_DESCRIPTOR*, ::System::Diagnostics::Tracing::ControllerCommand*, ::Il2CppArray<::System::Byte>**, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_GETDATAFROMCONTROLLER_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IsEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEnabled { static constexpr ::std::uintptr_t rva = 0x1E1A4870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnabled"; using Fn = Fn_IsEnabled; };
    ::System::Boolean IsEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_ISENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_ISENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEnabled_2 = ::System::Boolean (*)(void*, ::System::Byte, ::System::Int64, const ::MethodInfo*);
    struct Hook_IsEnabled_2 { static constexpr ::std::uintptr_t rva = 0x1E1A4880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnabled"; using Fn = Fn_IsEnabled_2; };
    ::System::Boolean IsEnabled_2(::System::Byte a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_ISENABLED_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Byte, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_ISENABLED_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetLastWriteEventError = ::System::Diagnostics::Tracing::EventProvider__WriteEventErrorCode (*)(const ::MethodInfo*);
    struct Hook_GetLastWriteEventError { static constexpr ::std::uintptr_t rva = 0x1E1A48B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastWriteEventError"; using Fn = Fn_GetLastWriteEventError; };
    static ::System::Diagnostics::Tracing::EventProvider__WriteEventErrorCode GetLastWriteEventError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_GETLASTWRITEEVENTERROR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::EventProvider__WriteEventErrorCode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_GETLASTWRITEEVENTERROR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetLastError_ = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_SetLastError_ { static constexpr ::std::uintptr_t rva = 0x1E1A4910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLastError"; using Fn = Fn_SetLastError_; };
    static ::System::Void SetLastError_(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_SETLASTERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_SETLASTERROR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EncodeObject = ::Il2CppObject* (*)(::Il2CppObject**, ::System::Diagnostics::Tracing::EventProvider__EventData**, ::System::Byte**, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_EncodeObject { static constexpr ::std::uintptr_t rva = 0x1E1A49A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncodeObject"; using Fn = Fn_EncodeObject; };
    static ::Il2CppObject* EncodeObject(::Il2CppObject** a1, ::System::Diagnostics::Tracing::EventProvider__EventData** a2, ::System::Byte** a3, ::System::UInt32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_ENCODEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject**, ::System::Diagnostics::Tracing::EventProvider__EventData**, ::System::Byte**, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_ENCODEOBJECT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_WriteEvent = ::System::Boolean (*)(void*, ::System::Diagnostics::Tracing::EventDescriptor*, ::System::Guid*, ::System::Guid*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_WriteEvent { static constexpr ::std::uintptr_t rva = 0x1E1A5590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteEvent"; using Fn = Fn_WriteEvent; };
    ::System::Boolean WriteEvent(::System::Diagnostics::Tracing::EventDescriptor* a1, ::System::Guid* a2, ::System::Guid* a3, ::Il2CppArray<::Il2CppObject*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_WRITEEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Diagnostics::Tracing::EventDescriptor*, ::System::Guid*, ::System::Guid*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_WRITEEVENT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_WriteEvent_2 = ::System::Boolean (*)(void*, ::System::Diagnostics::Tracing::EventDescriptor*, ::System::Guid*, ::System::Guid*, ::System::Int32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_WriteEvent_2 { static constexpr ::std::uintptr_t rva = 0x1E1A6790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteEvent"; using Fn = Fn_WriteEvent_2; };
    ::System::Boolean WriteEvent_2(::System::Diagnostics::Tracing::EventDescriptor* a1, ::System::Guid* a2, ::System::Guid* a3, ::System::Int32 a4, ::System::IntPtr a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_WRITEEVENT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Diagnostics::Tracing::EventDescriptor*, ::System::Guid*, ::System::Guid*, ::System::Int32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_WRITEEVENT_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_WriteEventRaw = ::System::Boolean (*)(void*, ::System::Diagnostics::Tracing::EventDescriptor*, ::System::Guid*, ::System::Guid*, ::System::Int32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_WriteEventRaw { static constexpr ::std::uintptr_t rva = 0x1E1A69A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteEventRaw"; using Fn = Fn_WriteEventRaw; };
    ::System::Boolean WriteEventRaw(::System::Diagnostics::Tracing::EventDescriptor* a1, ::System::Guid* a2, ::System::Guid* a3, ::System::Int32 a4, ::System::IntPtr a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_WRITEEVENTRAW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Diagnostics::Tracing::EventDescriptor*, ::System::Guid*, ::System::Guid*, ::System::Int32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_WRITEEVENTRAW_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_EventUnregister = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EventUnregister { static constexpr ::std::uintptr_t rva = 0x1E1A2E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EventUnregister"; using Fn = Fn_EventUnregister; };
    ::System::UInt32 EventUnregister(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_EVENTUNREGISTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_EVENTUNREGISTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_bitcount = ::System::Int32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_bitcount { static constexpr ::std::uintptr_t rva = 0x1E1A4750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "bitcount"; using Fn = Fn_bitcount; };
    static ::System::Int32 bitcount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_BITCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_BITCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_bitindex = ::System::Int32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_bitindex { static constexpr ::std::uintptr_t rva = 0x1E1A4830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "bitindex"; using Fn = Fn_bitindex; };
    static ::System::Int32 bitindex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_BITINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_BITINDEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventProvider) == 0x58, "EventProvider size mismatch");
static_assert(offsetof(EventProvider, m_etwCallback) == 0x10, "EventProvider.m_etwCallback offset mismatch");
static_assert(offsetof(EventProvider, m_liveSessions) == 0x18, "EventProvider.m_liveSessions offset mismatch");
static_assert(offsetof(EventProvider, m_level) == 0x20, "EventProvider.m_level offset mismatch");
static_assert(offsetof(EventProvider, m_disposed) == 0x21, "EventProvider.m_disposed offset mismatch");
static_assert(offsetof(EventProvider, m_enabled) == 0x22, "EventProvider.m_enabled offset mismatch");
static_assert(offsetof(EventProvider, m_providerId) == 0x24, "EventProvider.m_providerId offset mismatch");
static_assert(offsetof(EventProvider, m_regHandle) == 0x38, "EventProvider.m_regHandle offset mismatch");
static_assert(offsetof(EventProvider, m_thisGCHandle) == 0x40, "EventProvider.m_thisGCHandle offset mismatch");
static_assert(offsetof(EventProvider, m_allKeywordMask) == 0x48, "EventProvider.m_allKeywordMask offset mismatch");
static_assert(offsetof(EventProvider, m_anyKeywordMask) == 0x50, "EventProvider.m_anyKeywordMask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
