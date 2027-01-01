#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_EXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1D1B70)
#define SYSTEM_EXCEPTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E1BCCD0)
#define SYSTEM_EXCEPTION_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E1BCD20)
#define SYSTEM_EXCEPTION_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x1E1BCDC0)
#define SYSTEM_EXCEPTION_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E1D3B30)
#define SYSTEM_EXCEPTION_INIT_OFFSET UNITYSDK_OFFSET(0x1E1D1B30)
#define SYSTEM_EXCEPTION_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x1E1D1BB0)
#define SYSTEM_EXCEPTION_GET_DATA_OFFSET UNITYSDK_OFFSET(0x1E1D1DA0)
#define SYSTEM_EXCEPTION_ISIMMUTABLEAGILEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E1D1E10)
#define SYSTEM_EXCEPTION_GETCLASSNAME_OFFSET UNITYSDK_OFFSET(0x1E1D1CF0)
#define SYSTEM_EXCEPTION_GETBASEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E1D1E20)
#define SYSTEM_EXCEPTION_GET_INNEREXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E1D1E30)
#define SYSTEM_EXCEPTION_GETMETHODFROMSTACKTRACE_OFFSET UNITYSDK_OFFSET(0x1E1D1E40)
#define SYSTEM_EXCEPTION_GET_TARGETSITE_OFFSET UNITYSDK_OFFSET(0x1E1D1E50)
#define SYSTEM_EXCEPTION_GET_STACKTRACE_OFFSET UNITYSDK_OFFSET(0x1E1D2030)
#define SYSTEM_EXCEPTION_GETSTACKTRACE_OFFSET UNITYSDK_OFFSET(0x1E1D20A0)
#define SYSTEM_EXCEPTION_SETERRORCODE_OFFSET UNITYSDK_OFFSET(0x1E1C9420)
#define SYSTEM_EXCEPTION_GET_HELPLINK_OFFSET UNITYSDK_OFFSET(0x1E1D2130)
#define SYSTEM_EXCEPTION_SET_HELPLINK_OFFSET UNITYSDK_OFFSET(0x1E1D2140)
#define SYSTEM_EXCEPTION_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0x1E1D2150)
#define SYSTEM_EXCEPTION_SET_SOURCE_OFFSET UNITYSDK_OFFSET(0x1E1D24C0)
#define SYSTEM_EXCEPTION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E1D24D0)
#define SYSTEM_EXCEPTION_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x1E1D24E0)
#define SYSTEM_EXCEPTION_ADD_SERIALIZEOBJECTSTATE_OFFSET UNITYSDK_OFFSET(0x1E1D27B0)
#define SYSTEM_EXCEPTION_REMOVE_SERIALIZEOBJECTSTATE_OFFSET UNITYSDK_OFFSET(0x1E1D2840)
#define SYSTEM_EXCEPTION_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E1D28D0)
#define SYSTEM_EXCEPTION_PREPFORREMOTING_OFFSET UNITYSDK_OFFSET(0x1E1D2D50)
#define SYSTEM_EXCEPTION_ONDESERIALIZED_OFFSET UNITYSDK_OFFSET(0x1E1D3750)
#define SYSTEM_EXCEPTION_INTERNALPRESERVESTACKTRACE_OFFSET UNITYSDK_OFFSET(0x1E1D3790)
#define SYSTEM_EXCEPTION_GET_REMOTESTACKTRACE_OFFSET UNITYSDK_OFFSET(0x1E1D3890)
#define SYSTEM_EXCEPTION_STRIPFILEINFO_OFFSET UNITYSDK_OFFSET(0x1E1D2120)
#define SYSTEM_EXCEPTION_RESTOREEXCEPTIONDISPATCHINFO_OFFSET UNITYSDK_OFFSET(0x1E1D38A0)
#define SYSTEM_EXCEPTION_GET_HRESULT_OFFSET UNITYSDK_OFFSET(0x1E1D3900)
#define SYSTEM_EXCEPTION_SET_HRESULT_OFFSET UNITYSDK_OFFSET(0x1E1D3910)
#define SYSTEM_EXCEPTION_INTERNALTOSTRING_OFFSET UNITYSDK_OFFSET(0x1E1D3920)
#define SYSTEM_EXCEPTION_GETTYPE_OFFSET UNITYSDK_OFFSET(0x1E1B3920)
#define SYSTEM_EXCEPTION_GET_ISTRANSIENT_OFFSET UNITYSDK_OFFSET(0x1E1D3930)
#define SYSTEM_EXCEPTION_NISTRANSIENT_OFFSET UNITYSDK_OFFSET(0x1E1D3950)
#define SYSTEM_EXCEPTION_GETMESSAGEFROMNATIVERESOURCES_OFFSET UNITYSDK_OFFSET(0x1E1D3960)
#define SYSTEM_EXCEPTION_SETMESSAGE_OFFSET UNITYSDK_OFFSET(0x1E1D3980)
#define SYSTEM_EXCEPTION_SETSTACKTRACE_OFFSET UNITYSDK_OFFSET(0x1E1D3990)
#define SYSTEM_EXCEPTION_FIXREMOTINGEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E1D39A0)
#define SYSTEM_EXCEPTION_REPORTUNHANDLEDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E1D3B20)

namespace System {
namespace offsets {
struct Exception_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 244u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__className = 0x10u;
    static constexpr ::std::size_t kField__message = 0x18u;
    static constexpr ::std::size_t kField__data = 0x20u;
    static constexpr ::std::size_t kField__innerException = 0x28u;
    static constexpr ::std::size_t kField__helpURL = 0x30u;
    static constexpr ::std::size_t kField__stackTrace = 0x38u;
    static constexpr ::std::size_t kField__stackTraceString = 0x40u;
    static constexpr ::std::size_t kField__remoteStackTraceString = 0x48u;
    static constexpr ::std::size_t kField__remoteStackIndex = 0x50u;
    static constexpr ::std::size_t kField__dynamicMethods = 0x58u;
    static constexpr ::std::size_t kField_m_HResult = 0x60u;
    static constexpr ::std::size_t kField__source = 0x68u;
    static constexpr ::std::size_t kField__safeSerializationManager = 0x70u;
    static constexpr ::std::size_t kField_captured_traces = 0x78u;
    static constexpr ::std::size_t kField_native_trace_ips = 0x80u;
    static constexpr ::std::uint32_t kStatic_s_EDILock = 0xE400u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1D1B70u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E1BCCD0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E1BCD20u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x1E1BCDC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E1D3B30u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1E1D1B30u;
    static constexpr ::std::uintptr_t kRva_get_Message = 0x1E1D1BB0u;
    static constexpr int kSlot_get_Message = 5;
    static constexpr ::std::uintptr_t kRva_get_Data = 0x1E1D1DA0u;
    static constexpr int kSlot_get_Data = 6;
    static constexpr ::std::uintptr_t kRva_IsImmutableAgileException = 0x1E1D1E10u;
    static constexpr ::std::uintptr_t kRva_GetClassName_ = 0x1E1D1CF0u;
    static constexpr ::std::uintptr_t kRva_GetBaseException = 0x1E1D1E20u;
    static constexpr int kSlot_GetBaseException = 7;
    static constexpr ::std::uintptr_t kRva_get_InnerException = 0x1E1D1E30u;
    static constexpr int kSlot_get_InnerException = 8;
    static constexpr ::std::uintptr_t kRva_GetMethodFromStackTrace = 0x1E1D1E40u;
    static constexpr ::std::uintptr_t kRva_get_TargetSite = 0x1E1D1E50u;
    static constexpr int kSlot_get_TargetSite = 9;
    static constexpr ::std::uintptr_t kRva_get_StackTrace = 0x1E1D2030u;
    static constexpr int kSlot_get_StackTrace = 10;
    static constexpr ::std::uintptr_t kRva_GetStackTrace = 0x1E1D20A0u;
    static constexpr ::std::uintptr_t kRva_SetErrorCode = 0x1E1C9420u;
    static constexpr ::std::uintptr_t kRva_get_HelpLink = 0x1E1D2130u;
    static constexpr int kSlot_get_HelpLink = 11;
    static constexpr ::std::uintptr_t kRva_set_HelpLink = 0x1E1D2140u;
    static constexpr int kSlot_set_HelpLink = 12;
    static constexpr ::std::uintptr_t kRva_get_Source = 0x1E1D2150u;
    static constexpr int kSlot_get_Source = 13;
    static constexpr ::std::uintptr_t kRva_set_Source = 0x1E1D24C0u;
    static constexpr int kSlot_set_Source = 14;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E1D24D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x1E1D24E0u;
    static constexpr ::std::uintptr_t kRva_add_SerializeObjectState = 0x1E1D27B0u;
    static constexpr ::std::uintptr_t kRva_remove_SerializeObjectState = 0x1E1D2840u;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x1E1D28D0u;
    static constexpr int kSlot_GetObjectData = 15;
    static constexpr ::std::uintptr_t kRva_PrepForRemoting = 0x1E1D2D50u;
    static constexpr ::std::uintptr_t kRva_OnDeserialized = 0x1E1D3750u;
    static constexpr ::std::uintptr_t kRva_InternalPreserveStackTrace = 0x1E1D3790u;
    static constexpr ::std::uintptr_t kRva_get_RemoteStackTrace = 0x1E1D3890u;
    static constexpr ::std::uintptr_t kRva_StripFileInfo = 0x1E1D2120u;
    static constexpr ::std::uintptr_t kRva_RestoreExceptionDispatchInfo = 0x1E1D38A0u;
    static constexpr ::std::uintptr_t kRva_get_HResult = 0x1E1D3900u;
    static constexpr ::std::uintptr_t kRva_set_HResult = 0x1E1D3910u;
    static constexpr ::std::uintptr_t kRva_InternalToString = 0x1E1D3920u;
    static constexpr int kSlot_InternalToString = 16;
    static constexpr ::std::uintptr_t kRva_GetType = 0x1E1B3920u;
    static constexpr int kSlot_GetType = 17;
    static constexpr ::std::uintptr_t kRva_get_IsTransient = 0x1E1D3930u;
    static constexpr ::std::uintptr_t kRva_nIsTransient = 0x1E1D3950u;
    static constexpr ::std::uintptr_t kRva_GetMessageFromNativeResources = 0x1E1D3960u;
    static constexpr ::std::uintptr_t kRva_SetMessage = 0x1E1D3980u;
    static constexpr ::std::uintptr_t kRva_SetStackTrace = 0x1E1D3990u;
    static constexpr ::std::uintptr_t kRva_FixRemotingException = 0x1E1D39A0u;
    static constexpr ::std::uintptr_t kRva_ReportUnhandledException = 0x1E1D3B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Exception_TypeDefinitionIndex = 244u;
#pragma pack(push, 1)
class Exception : public ::Il2CppObject {
public:
    using ExceptionMessageKind = ::System::Exception__ExceptionMessageKind;
    ::System::String* _className; // 0x10
    ::System::String* _message; // 0x18
    ::System::Collections::IDictionary* _data; // 0x20
    ::System::Exception* _innerException; // 0x28
    ::System::String* _helpURL; // 0x30
    ::Il2CppObject* _stackTrace; // 0x38
    ::System::String* _stackTraceString; // 0x40
    ::System::String* _remoteStackTraceString; // 0x48
    ::System::Int32 _remoteStackIndex; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::Il2CppObject* _dynamicMethods; // 0x58
    ::System::Int32 m_HResult; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::System::String* _source; // 0x68
    ::System::Runtime::Serialization::SafeSerializationManager* _safeSerializationManager; // 0x70
    ::Il2CppArray<::System::Diagnostics::StackTrace*>* captured_traces; // 0x78
    ::Il2CppArray<::System::IntPtr>* native_trace_ips; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_EDILock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Exception_TypeDefinitionIndex, 0xE400u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1D1B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E1BCCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, ::System::Exception*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E1BCD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, ::System::Exception* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x1E1BCDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E1D3B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1E1D1B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Message = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Message { static constexpr ::std::uintptr_t rva = 0x1E1D1BB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Message"; using Fn = Fn_get_Message; };
    ::System::String* get_Message(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_GET_MESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_GET_MESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Message() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Data = ::System::Collections::IDictionary* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Data { static constexpr ::std::uintptr_t rva = 0x1E1D1DA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Data"; using Fn = Fn_get_Data; };
    ::System::Collections::IDictionary* get_Data(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_GET_DATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IDictionary* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_GET_DATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IDictionary* CallVirtual_get_Data() {
        return ::unitysdk::invoke_virtual<::System::Collections::IDictionary*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IsImmutableAgileException = ::System::Boolean (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_IsImmutableAgileException { static constexpr ::std::uintptr_t rva = 0x1E1D1E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsImmutableAgileException"; using Fn = Fn_IsImmutableAgileException; };
    static ::System::Boolean IsImmutableAgileException(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_ISIMMUTABLEAGILEEXCEPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_ISIMMUTABLEAGILEEXCEPTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetClassName_ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetClassName_ { static constexpr ::std::uintptr_t rva = 0x1E1D1CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClassName"; using Fn = Fn_GetClassName_; };
    ::System::String* GetClassName_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_GETCLASSNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_GETCLASSNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBaseException = ::System::Exception* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBaseException { static constexpr ::std::uintptr_t rva = 0x1E1D1E20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetBaseException"; using Fn = Fn_GetBaseException; };
    ::System::Exception* GetBaseException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_GETBASEEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_GETBASEEXCEPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Exception* CallVirtual_GetBaseException() {
        return ::unitysdk::invoke_virtual<::System::Exception*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_InnerException = ::System::Exception* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InnerException { static constexpr ::std::uintptr_t rva = 0x1E1D1E30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_InnerException"; using Fn = Fn_get_InnerException; };
    ::System::Exception* get_InnerException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_GET_INNEREXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_GET_INNEREXCEPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Exception* CallVirtual_get_InnerException() {
        return ::unitysdk::invoke_virtual<::System::Exception*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetMethodFromStackTrace = ::System::IRuntimeMethodInfo* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetMethodFromStackTrace { static constexpr ::std::uintptr_t rva = 0x1E1D1E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMethodFromStackTrace"; using Fn = Fn_GetMethodFromStackTrace; };
    static ::System::IRuntimeMethodInfo* GetMethodFromStackTrace(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_GETMETHODFROMSTACKTRACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IRuntimeMethodInfo* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_GETMETHODFROMSTACKTRACE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_TargetSite = ::System::Reflection::MethodBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetSite { static constexpr ::std::uintptr_t rva = 0x1E1D1E50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_TargetSite"; using Fn = Fn_get_TargetSite; };
    ::System::Reflection::MethodBase* get_TargetSite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_GET_TARGETSITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_GET_TARGETSITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MethodBase* CallVirtual_get_TargetSite() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodBase*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_StackTrace = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StackTrace { static constexpr ::std::uintptr_t rva = 0x1E1D2030u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_StackTrace"; using Fn = Fn_get_StackTrace; };
    ::System::String* get_StackTrace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_GET_STACKTRACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_GET_STACKTRACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_StackTrace() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetStackTrace = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetStackTrace { static constexpr ::std::uintptr_t rva = 0x1E1D20A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStackTrace"; using Fn = Fn_GetStackTrace; };
    ::System::String* GetStackTrace(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_GETSTACKTRACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_GETSTACKTRACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetErrorCode = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetErrorCode { static constexpr ::std::uintptr_t rva = 0x1E1C9420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetErrorCode"; using Fn = Fn_SetErrorCode; };
    ::System::Void SetErrorCode(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_SETERRORCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_SETERRORCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HelpLink = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HelpLink { static constexpr ::std::uintptr_t rva = 0x1E1D2130u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_HelpLink"; using Fn = Fn_get_HelpLink; };
    ::System::String* get_HelpLink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_GET_HELPLINK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_GET_HELPLINK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_HelpLink() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_HelpLink = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_HelpLink { static constexpr ::std::uintptr_t rva = 0x1E1D2140u; static constexpr int slot = 12; static constexpr ::std::string_view name = "set_HelpLink"; using Fn = Fn_set_HelpLink; };
    ::System::Void set_HelpLink(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_SET_HELPLINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_SET_HELPLINK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_HelpLink(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_Source = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Source { static constexpr ::std::uintptr_t rva = 0x1E1D2150u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_Source"; using Fn = Fn_get_Source; };
    ::System::String* get_Source(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_GET_SOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_GET_SOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Source() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_set_Source = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Source { static constexpr ::std::uintptr_t rva = 0x1E1D24C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "set_Source"; using Fn = Fn_set_Source; };
    ::System::Void set_Source(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_SET_SOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_SET_SOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Source(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E1D24D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x1E1D24E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_add_SerializeObjectState = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_SerializeObjectState { static constexpr ::std::uintptr_t rva = 0x1E1D27B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_SerializeObjectState"; using Fn = Fn_add_SerializeObjectState; };
    ::System::Void add_SerializeObjectState(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_ADD_SERIALIZEOBJECTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_ADD_SERIALIZEOBJECTSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_SerializeObjectState = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_SerializeObjectState { static constexpr ::std::uintptr_t rva = 0x1E1D2840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_SerializeObjectState"; using Fn = Fn_remove_SerializeObjectState; };
    ::System::Void remove_SerializeObjectState(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_REMOVE_SERIALIZEOBJECTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_REMOVE_SERIALIZEOBJECTSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E1D28D0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_PrepForRemoting = ::System::Exception* (*)(void*, const ::MethodInfo*);
    struct Hook_PrepForRemoting { static constexpr ::std::uintptr_t rva = 0x1E1D2D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepForRemoting"; using Fn = Fn_PrepForRemoting; };
    ::System::Exception* PrepForRemoting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_PREPFORREMOTING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_PREPFORREMOTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDeserialized = ::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_OnDeserialized { static constexpr ::std::uintptr_t rva = 0x1E1D3750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeserialized"; using Fn = Fn_OnDeserialized; };
    ::System::Void OnDeserialized(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_ONDESERIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_ONDESERIALIZED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InternalPreserveStackTrace = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InternalPreserveStackTrace { static constexpr ::std::uintptr_t rva = 0x1E1D3790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalPreserveStackTrace"; using Fn = Fn_InternalPreserveStackTrace; };
    ::System::Void InternalPreserveStackTrace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_INTERNALPRESERVESTACKTRACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_INTERNALPRESERVESTACKTRACE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RemoteStackTrace = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemoteStackTrace { static constexpr ::std::uintptr_t rva = 0x1E1D3890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemoteStackTrace"; using Fn = Fn_get_RemoteStackTrace; };
    ::System::String* get_RemoteStackTrace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_GET_REMOTESTACKTRACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_GET_REMOTESTACKTRACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StripFileInfo = ::System::String* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_StripFileInfo { static constexpr ::std::uintptr_t rva = 0x1E1D2120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StripFileInfo"; using Fn = Fn_StripFileInfo; };
    ::System::String* StripFileInfo(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_STRIPFILEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_STRIPFILEINFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RestoreExceptionDispatchInfo = ::System::Void (*)(void*, ::System::Runtime::ExceptionServices::ExceptionDispatchInfo*, const ::MethodInfo*);
    struct Hook_RestoreExceptionDispatchInfo { static constexpr ::std::uintptr_t rva = 0x1E1D38A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestoreExceptionDispatchInfo"; using Fn = Fn_RestoreExceptionDispatchInfo; };
    ::System::Void RestoreExceptionDispatchInfo(::System::Runtime::ExceptionServices::ExceptionDispatchInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_RESTOREEXCEPTIONDISPATCHINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::ExceptionServices::ExceptionDispatchInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_RESTOREEXCEPTIONDISPATCHINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HResult = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HResult { static constexpr ::std::uintptr_t rva = 0x1E1D3900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HResult"; using Fn = Fn_get_HResult; };
    ::System::Int32 get_HResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_GET_HRESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_GET_HRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HResult = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_HResult { static constexpr ::std::uintptr_t rva = 0x1E1D3910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HResult"; using Fn = Fn_set_HResult; };
    ::System::Void set_HResult(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_SET_HRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_SET_HRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InternalToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_InternalToString { static constexpr ::std::uintptr_t rva = 0x1E1D3920u; static constexpr int slot = 16; static constexpr ::std::string_view name = "InternalToString"; using Fn = Fn_InternalToString; };
    ::System::String* InternalToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_INTERNALTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_INTERNALTOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_InternalToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_GetType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_GetType { static constexpr ::std::uintptr_t rva = 0x1E1B3920u; static constexpr int slot = 17; static constexpr ::std::string_view name = "GetType"; using Fn = Fn_GetType; };
    ::System::Type* GetType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_GETTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_GETTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_GetType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_IsTransient = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTransient { static constexpr ::std::uintptr_t rva = 0x1E1D3930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTransient"; using Fn = Fn_get_IsTransient; };
    ::System::Boolean get_IsTransient(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_GET_ISTRANSIENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_GET_ISTRANSIENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_nIsTransient = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_nIsTransient { static constexpr ::std::uintptr_t rva = 0x1E1D3950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "nIsTransient"; using Fn = Fn_nIsTransient; };
    static ::System::Boolean nIsTransient(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_NISTRANSIENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_NISTRANSIENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMessageFromNativeResources = ::System::String* (*)(::System::Exception__ExceptionMessageKind, const ::MethodInfo*);
    struct Hook_GetMessageFromNativeResources { static constexpr ::std::uintptr_t rva = 0x1E1D3960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMessageFromNativeResources"; using Fn = Fn_GetMessageFromNativeResources; };
    static ::System::String* GetMessageFromNativeResources(::System::Exception__ExceptionMessageKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_GETMESSAGEFROMNATIVERESOURCES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Exception__ExceptionMessageKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_GETMESSAGEFROMNATIVERESOURCES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetMessage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetMessage { static constexpr ::std::uintptr_t rva = 0x1E1D3980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMessage"; using Fn = Fn_SetMessage; };
    ::System::Void SetMessage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_SETMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_SETMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetStackTrace = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetStackTrace { static constexpr ::std::uintptr_t rva = 0x1E1D3990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStackTrace"; using Fn = Fn_SetStackTrace; };
    ::System::Void SetStackTrace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_SETSTACKTRACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_SETSTACKTRACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FixRemotingException = ::System::Exception* (*)(void*, const ::MethodInfo*);
    struct Hook_FixRemotingException { static constexpr ::std::uintptr_t rva = 0x1E1D39A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixRemotingException"; using Fn = Fn_FixRemotingException; };
    ::System::Exception* FixRemotingException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_FIXREMOTINGEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_FIXREMOTINGEXCEPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReportUnhandledException = ::System::Void (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_ReportUnhandledException { static constexpr ::std::uintptr_t rva = 0x1E1D3B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportUnhandledException"; using Fn = Fn_ReportUnhandledException; };
    static ::System::Void ReportUnhandledException(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_EXCEPTION_REPORTUNHANDLEDEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_EXCEPTION_REPORTUNHANDLEDEXCEPTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Exception) == 0x88, "Exception size mismatch");
static_assert(offsetof(Exception, _className) == 0x10, "Exception._className offset mismatch");
static_assert(offsetof(Exception, _message) == 0x18, "Exception._message offset mismatch");
static_assert(offsetof(Exception, _data) == 0x20, "Exception._data offset mismatch");
static_assert(offsetof(Exception, _innerException) == 0x28, "Exception._innerException offset mismatch");
static_assert(offsetof(Exception, _helpURL) == 0x30, "Exception._helpURL offset mismatch");
static_assert(offsetof(Exception, _stackTrace) == 0x38, "Exception._stackTrace offset mismatch");
static_assert(offsetof(Exception, _stackTraceString) == 0x40, "Exception._stackTraceString offset mismatch");
static_assert(offsetof(Exception, _remoteStackTraceString) == 0x48, "Exception._remoteStackTraceString offset mismatch");
static_assert(offsetof(Exception, _remoteStackIndex) == 0x50, "Exception._remoteStackIndex offset mismatch");
static_assert(offsetof(Exception, _dynamicMethods) == 0x58, "Exception._dynamicMethods offset mismatch");
static_assert(offsetof(Exception, m_HResult) == 0x60, "Exception.m_HResult offset mismatch");
static_assert(offsetof(Exception, _source) == 0x68, "Exception._source offset mismatch");
static_assert(offsetof(Exception, _safeSerializationManager) == 0x70, "Exception._safeSerializationManager offset mismatch");
static_assert(offsetof(Exception, captured_traces) == 0x78, "Exception.captured_traces offset mismatch");
static_assert(offsetof(Exception, native_trace_ips) == 0x80, "Exception.native_trace_ips offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
