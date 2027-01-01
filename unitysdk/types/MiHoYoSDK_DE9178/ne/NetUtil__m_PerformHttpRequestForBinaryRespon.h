#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTFORBINARYRESPONSE_D_U_20_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE6AA70)
#define MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTFORBINARYRESPONSE_D_U_20_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1DE6C140)
#define MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTFORBINARYRESPONSE_D_U_20_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1DE6C150)
#define MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTFORBINARYRESPONSE_D_U_20_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1DE6D070)
#define MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTFORBINARYRESPONSE_D_U_20_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1DE6D080)
#define MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTFORBINARYRESPONSE_D_U_20_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1DE6D0D0)

namespace MiHoYo::SDK {
namespace offsets {
struct NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8250u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_timeoutCallback = 0x10u;
    static constexpr ::std::size_t kField__request_5_u_3 = 0x18u;
    static constexpr ::std::size_t kField__errorMsg_5_u_8 = 0x20u;
    static constexpr ::std::size_t kField_u_u_s_u_4 = 0x28u;
    static constexpr ::std::size_t kField__key_5_u_5 = 0x40u;
    static constexpr ::std::size_t kField_buildRequestFun = 0x48u;
    static constexpr ::std::size_t kField__value_5_u_6 = 0x50u;
    static constexpr ::std::size_t kField__ex_5_u_9 = 0x58u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x60u;
    static constexpr ::std::size_t kField_headers = 0x68u;
    static constexpr ::std::size_t kField_completeCallback = 0x70u;
    static constexpr ::std::size_t kField__delayTimeMs_5_u_1 = 0x78u;
    static constexpr ::std::size_t kField_retryLimit = 0x7Cu;
    static constexpr ::std::size_t kField__responseCode_5_u_7 = 0x80u;
    static constexpr ::std::size_t kField__leftRetryCount_5_u_2 = 0x88u;
    static constexpr ::std::size_t kField_timeoutSecond = 0x8Cu;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE6AA70u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x1DE6C140u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1DE6C150u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 0x1DE6D070u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x1DE6D080u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x1DE6D0D0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20_TypeDefinitionIndex = 8250u;
#pragma pack(push, 1)
class NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20 : public ::Il2CppObject {
public:
    ::System::Action* timeoutCallback; // 0x10
    ::UnityEngine::Networking::UnityWebRequest* _request_5_u_3; // 0x18
    ::System::String* _errorMsg_5_u_8; // 0x20
    ::std::uint8_t u_u_s_u_4[0x18]; // 0x28 (opaque: System.Collections.Generic.Dictionary<System.String, System.String>)
    ::System::String* _key_5_u_5; // 0x40
    ::Il2CppObject* buildRequestFun; // 0x48
    ::System::String* _value_5_u_6; // 0x50
    ::System::Exception* _ex_5_u_9; // 0x58
    ::Il2CppObject* u_u_2_u_current; // 0x60
    ::Il2CppDictionary<::System::String*, ::System::String*>* headers; // 0x68
    ::Il2CppObject* completeCallback; // 0x70
    ::System::Int32 _delayTimeMs_5_u_1; // 0x78
    ::System::Int32 retryLimit; // 0x7C
    ::System::Int64 _responseCode_5_u_7; // 0x80
    ::System::Int32 _leftRetryCount_5_u_2; // 0x88
    ::System::Single timeoutSecond; // 0x8C
    ::System::Int32 u_u_1_u_state; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE6AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTFORBINARYRESPONSE_D_U_20_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTFORBINARYRESPONSE_D_U_20_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x1DE6C140u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTFORBINARYRESPONSE_D_U_20_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTFORBINARYRESPONSE_D_U_20_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1DE6C150u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTFORBINARYRESPONSE_D_U_20_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTFORBINARYRESPONSE_D_U_20_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Object_u_get_Current { static constexpr ::std::uintptr_t rva = 0x1DE6D070u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Object>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Object_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTFORBINARYRESPONSE_D_U_20_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTFORBINARYRESPONSE_D_U_20_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Object_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x1DE6D080u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTFORBINARYRESPONSE_D_U_20_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTFORBINARYRESPONSE_D_U_20_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x1DE6D0D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTFORBINARYRESPONSE_D_U_20_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_M_PERFORMHTTPREQUESTFORBINARYRESPONSE_D_U_20_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20) == 0x98, "NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20 size mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20, timeoutCallback) == 0x10, "NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20.timeoutCallback offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20, _request_5_u_3) == 0x18, "NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20._request_5_u_3 offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20, _errorMsg_5_u_8) == 0x20, "NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20._errorMsg_5_u_8 offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20, u_u_s_u_4) == 0x28, "NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20.u_u_s_u_4 offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20, _key_5_u_5) == 0x40, "NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20._key_5_u_5 offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20, buildRequestFun) == 0x48, "NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20.buildRequestFun offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20, _value_5_u_6) == 0x50, "NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20._value_5_u_6 offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20, _ex_5_u_9) == 0x58, "NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20._ex_5_u_9 offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20, u_u_2_u_current) == 0x60, "NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20.u_u_2_u_current offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20, headers) == 0x68, "NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20.headers offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20, completeCallback) == 0x70, "NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20.completeCallback offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20, _delayTimeMs_5_u_1) == 0x78, "NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20._delayTimeMs_5_u_1 offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20, retryLimit) == 0x7C, "NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20.retryLimit offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20, _responseCode_5_u_7) == 0x80, "NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20._responseCode_5_u_7 offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20, _leftRetryCount_5_u_2) == 0x88, "NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20._leftRetryCount_5_u_2 offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20, timeoutSecond) == 0x8C, "NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20.timeoutSecond offset mismatch");
static_assert(offsetof(NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20, u_u_1_u_state) == 0x90, "NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
