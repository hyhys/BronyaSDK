#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTINTERNAL_D_U_16_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE6A7B0)
#define MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTINTERNAL_D_U_16_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1DE6D0E0)
#define MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTINTERNAL_D_U_16_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1DE6D0F0)
#define MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTINTERNAL_D_U_16_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1DE6EBC0)
#define MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTINTERNAL_D_U_16_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1DE6EBD0)
#define MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTINTERNAL_D_U_16_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1DE6EC20)

namespace MiHoYo::SDK {
namespace offsets {
struct NetUtil__m_PerformHttpRequestInternal_d_u_16_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8246u;
    static constexpr ::std::size_t kSize = 0x150u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_s_u_22 = 0x10u;
    static constexpr ::std::size_t kField__value_5_u_9 = 0x28u;
    static constexpr ::std::size_t kField__interceptor_5_u_11 = 0x30u;
    static constexpr ::std::size_t kField__responseString_5_u_21 = 0x38u;
    static constexpr ::std::size_t kField__responseHeaders_5_u_20 = 0x40u;
    static constexpr ::std::size_t kField__responseModel_5_u_15 = 0x48u;
    static constexpr ::std::size_t kField_u_u_s_u_5 = 0x50u;
    static constexpr ::std::size_t kField_url = 0x68u;
    static constexpr ::std::size_t kField__responseModel_5_u_14 = 0x70u;
    static constexpr ::std::size_t kField__targetMD5_5_u_17 = 0x78u;
    static constexpr ::std::size_t kField__key_5_u_8 = 0x80u;
    static constexpr ::std::size_t kField__interceptor_5_u_23 = 0x88u;
    static constexpr ::std::size_t kField_timeoutCallback = 0x90u;
    static constexpr ::std::size_t kField_u_u_s_u_7 = 0x98u;
    static constexpr ::std::size_t kField__downloadMD5_5_u_18 = 0xB0u;
    static constexpr ::std::size_t kField_buildRequestFun = 0xB8u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0xC0u;
    static constexpr ::std::size_t kField_responseCallback = 0xC8u;
    static constexpr ::std::size_t kField__responseModel_5_u_16 = 0xD0u;
    static constexpr ::std::size_t kField_headers = 0xD8u;
    static constexpr ::std::size_t kField_reportDict = 0xE0u;
    static constexpr ::std::size_t kField__interceptor_5_u_6 = 0xE8u;
    static constexpr ::std::size_t kField__ex_5_u_24 = 0xF0u;
    static constexpr ::std::size_t kField__processedUrl_5_u_3 = 0xF8u;
    static constexpr ::std::size_t kField__errorMsg_5_u_13 = 0x100u;
    static constexpr ::std::size_t kField__request_5_u_4 = 0x108u;
    static constexpr ::std::size_t kField__responseModel_5_u_19 = 0x110u;
    static constexpr ::std::size_t kField_u_u_s_u_10 = 0x118u;
    static constexpr ::std::size_t kField__delayTimeMs_5_u_1 = 0x130u;
    static constexpr ::std::size_t kField__leftRetryCount_5_u_2 = 0x134u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x138u;
    static constexpr ::std::size_t kField_checkMD5 = 0x13Cu;
    static constexpr ::std::size_t kField_timeoutSecond = 0x140u;
    static constexpr ::std::size_t kField_retryLimit = 0x144u;
    static constexpr ::std::size_t kField__responseCode_5_u_12 = 0x148u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE6A7B0u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x1DE6D0E0u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1DE6D0F0u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 0x1DE6EBC0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x1DE6EBD0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x1DE6EC20u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NetUtil__m_PerformHttpRequestInternal_d_u_16_TypeDefinitionIndex = 8246u;
#pragma pack(push, 1)
class NetUtil__m_PerformHttpRequestInternal_d_u_16 : public ::Il2CppObject {
public:
    ::std::uint8_t u_u_s_u_22[0x18]; // 0x10 (opaque: System.Collections.Generic.List<MiHoYo.SDK.INetworkInterceptor>)
    ::System::String* _value_5_u_9; // 0x28
    ::MiHoYo::SDK::INetworkInterceptor* _interceptor_5_u_11; // 0x30
    ::System::String* _responseString_5_u_21; // 0x38
    ::Il2CppDictionary<::System::String*, ::System::String*>* _responseHeaders_5_u_20; // 0x40
    ::MiHoYo::SDK::NetUtil__ResponseModel* _responseModel_5_u_15; // 0x48
    ::std::uint8_t u_u_s_u_5[0x18]; // 0x50 (opaque: System.Collections.Generic.List<MiHoYo.SDK.INetworkInterceptor>)
    ::System::String* url; // 0x68
    ::MiHoYo::SDK::NetUtil__ResponseModel* _responseModel_5_u_14; // 0x70
    ::System::String* _targetMD5_5_u_17; // 0x78
    ::System::String* _key_5_u_8; // 0x80
    ::MiHoYo::SDK::INetworkInterceptor* _interceptor_5_u_23; // 0x88
    ::System::Action* timeoutCallback; // 0x90
    ::std::uint8_t u_u_s_u_7[0x18]; // 0x98 (opaque: System.Collections.Generic.Dictionary<System.String, System.String>)
    ::System::String* _downloadMD5_5_u_18; // 0xB0
    ::Il2CppObject* buildRequestFun; // 0xB8
    ::Il2CppObject* u_u_2_u_current; // 0xC0
    ::MiHoYo::SDK::NetUtil__ResponseCallback* responseCallback; // 0xC8
    ::MiHoYo::SDK::NetUtil__ResponseModel* _responseModel_5_u_16; // 0xD0
    ::Il2CppDictionary<::System::String*, ::System::String*>* headers; // 0xD8
    ::Il2CppDictionary<::System::String*, ::System::String*>* reportDict; // 0xE0
    ::MiHoYo::SDK::INetworkInterceptor* _interceptor_5_u_6; // 0xE8
    ::System::Exception* _ex_5_u_24; // 0xF0
    ::System::String* _processedUrl_5_u_3; // 0xF8
    ::System::String* _errorMsg_5_u_13; // 0x100
    ::UnityEngine::Networking::UnityWebRequest* _request_5_u_4; // 0x108
    ::MiHoYo::SDK::NetUtil__ResponseModel* _responseModel_5_u_19; // 0x110
    ::std::uint8_t u_u_s_u_10[0x18]; // 0x118 (opaque: System.Collections.Generic.List<MiHoYo.SDK.INetworkInterceptor>)
    ::System::Int32 _delayTimeMs_5_u_1; // 0x130
    ::System::Int32 _leftRetryCount_5_u_2; // 0x134
    ::System::Int32 u_u_1_u_state; // 0x138
    ::System::Boolean checkMD5; // 0x13C
    ::std::uint8_t _pad_0x13D[0x3];
    ::System::Single timeoutSecond; // 0x140
    ::System::Int32 retryLimit; // 0x144
    ::System::Int64 _responseCode_5_u_12; // 0x148
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE6A7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTINTERNAL_D_U_16_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTINTERNAL_D_U_16_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x1DE6D0E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTINTERNAL_D_U_16_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTINTERNAL_D_U_16_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1DE6D0F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTINTERNAL_D_U_16_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTINTERNAL_D_U_16_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Object_u_get_Current { static constexpr ::std::uintptr_t rva = 0x1DE6EBC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Object>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Object_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTINTERNAL_D_U_16_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTINTERNAL_D_U_16_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Object_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x1DE6EBD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTINTERNAL_D_U_16_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTINTERNAL_D_U_16_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x1DE6EC20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTINTERNAL_D_U_16_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTINTERNAL_D_U_16_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NetUtil__m_PerformHttpRequestInternal_d_u_16) == 0x150, "NetUtil__m_PerformHttpRequestInternal_d_u_16 size mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestInternal_d_u_16, u_u_s_u_22) == 0x10, "NetUtil__m_PerformHttpRequestInternal_d_u_16.u_u_s_u_22 offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestInternal_d_u_16, _value_5_u_9) == 0x28, "NetUtil__m_PerformHttpRequestInternal_d_u_16._value_5_u_9 offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestInternal_d_u_16, _interceptor_5_u_11) == 0x30, "NetUtil__m_PerformHttpRequestInternal_d_u_16._interceptor_5_u_11 offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestInternal_d_u_16, _responseString_5_u_21) == 0x38, "NetUtil__m_PerformHttpRequestInternal_d_u_16._responseString_5_u_21 offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestInternal_d_u_16, _responseHeaders_5_u_20) == 0x40, "NetUtil__m_PerformHttpRequestInternal_d_u_16._responseHeaders_5_u_20 offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestInternal_d_u_16, _responseModel_5_u_15) == 0x48, "NetUtil__m_PerformHttpRequestInternal_d_u_16._responseModel_5_u_15 offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestInternal_d_u_16, u_u_s_u_5) == 0x50, "NetUtil__m_PerformHttpRequestInternal_d_u_16.u_u_s_u_5 offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestInternal_d_u_16, url) == 0x68, "NetUtil__m_PerformHttpRequestInternal_d_u_16.url offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestInternal_d_u_16, _responseModel_5_u_14) == 0x70, "NetUtil__m_PerformHttpRequestInternal_d_u_16._responseModel_5_u_14 offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestInternal_d_u_16, _targetMD5_5_u_17) == 0x78, "NetUtil__m_PerformHttpRequestInternal_d_u_16._targetMD5_5_u_17 offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestInternal_d_u_16, _key_5_u_8) == 0x80, "NetUtil__m_PerformHttpRequestInternal_d_u_16._key_5_u_8 offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestInternal_d_u_16, _interceptor_5_u_23) == 0x88, "NetUtil__m_PerformHttpRequestInternal_d_u_16._interceptor_5_u_23 offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestInternal_d_u_16, timeoutCallback) == 0x90, "NetUtil__m_PerformHttpRequestInternal_d_u_16.timeoutCallback offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestInternal_d_u_16, u_u_s_u_7) == 0x98, "NetUtil__m_PerformHttpRequestInternal_d_u_16.u_u_s_u_7 offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestInternal_d_u_16, _downloadMD5_5_u_18) == 0xB0, "NetUtil__m_PerformHttpRequestInternal_d_u_16._downloadMD5_5_u_18 offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestInternal_d_u_16, buildRequestFun) == 0xB8, "NetUtil__m_PerformHttpRequestInternal_d_u_16.buildRequestFun offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestInternal_d_u_16, u_u_2_u_current) == 0xC0, "NetUtil__m_PerformHttpRequestInternal_d_u_16.u_u_2_u_current offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestInternal_d_u_16, responseCallback) == 0xC8, "NetUtil__m_PerformHttpRequestInternal_d_u_16.responseCallback offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestInternal_d_u_16, _responseModel_5_u_16) == 0xD0, "NetUtil__m_PerformHttpRequestInternal_d_u_16._responseModel_5_u_16 offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestInternal_d_u_16, headers) == 0xD8, "NetUtil__m_PerformHttpRequestInternal_d_u_16.headers offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestInternal_d_u_16, reportDict) == 0xE0, "NetUtil__m_PerformHttpRequestInternal_d_u_16.reportDict offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestInternal_d_u_16, _interceptor_5_u_6) == 0xE8, "NetUtil__m_PerformHttpRequestInternal_d_u_16._interceptor_5_u_6 offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestInternal_d_u_16, _ex_5_u_24) == 0xF0, "NetUtil__m_PerformHttpRequestInternal_d_u_16._ex_5_u_24 offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestInternal_d_u_16, _processedUrl_5_u_3) == 0xF8, "NetUtil__m_PerformHttpRequestInternal_d_u_16._processedUrl_5_u_3 offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestInternal_d_u_16, _errorMsg_5_u_13) == 0x100, "NetUtil__m_PerformHttpRequestInternal_d_u_16._errorMsg_5_u_13 offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestInternal_d_u_16, _request_5_u_4) == 0x108, "NetUtil__m_PerformHttpRequestInternal_d_u_16._request_5_u_4 offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestInternal_d_u_16, _responseModel_5_u_19) == 0x110, "NetUtil__m_PerformHttpRequestInternal_d_u_16._responseModel_5_u_19 offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestInternal_d_u_16, u_u_s_u_10) == 0x118, "NetUtil__m_PerformHttpRequestInternal_d_u_16.u_u_s_u_10 offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestInternal_d_u_16, _delayTimeMs_5_u_1) == 0x130, "NetUtil__m_PerformHttpRequestInternal_d_u_16._delayTimeMs_5_u_1 offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestInternal_d_u_16, _leftRetryCount_5_u_2) == 0x134, "NetUtil__m_PerformHttpRequestInternal_d_u_16._leftRetryCount_5_u_2 offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestInternal_d_u_16, u_u_1_u_state) == 0x138, "NetUtil__m_PerformHttpRequestInternal_d_u_16.u_u_1_u_state offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestInternal_d_u_16, checkMD5) == 0x13C, "NetUtil__m_PerformHttpRequestInternal_d_u_16.checkMD5 offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestInternal_d_u_16, timeoutSecond) == 0x140, "NetUtil__m_PerformHttpRequestInternal_d_u_16.timeoutSecond offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestInternal_d_u_16, retryLimit) == 0x144, "NetUtil__m_PerformHttpRequestInternal_d_u_16.retryLimit offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestInternal_d_u_16, _responseCode_5_u_12) == 0x148, "NetUtil__m_PerformHttpRequestInternal_d_u_16._responseCode_5_u_12 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
