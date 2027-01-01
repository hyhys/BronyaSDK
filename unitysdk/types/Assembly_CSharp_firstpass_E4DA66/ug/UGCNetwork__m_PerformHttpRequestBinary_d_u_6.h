#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UGCNETWORK_M_PERFORMHTTPREQUESTBINARY_D_U_6_CTOR_OFFSET UNITYSDK_OFFSET(0xBA0D850)
#define MIHOYO_SDK_UGCNETWORK_M_PERFORMHTTPREQUESTBINARY_D_U_6_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBA0DB10)
#define MIHOYO_SDK_UGCNETWORK_M_PERFORMHTTPREQUESTBINARY_D_U_6_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xBA0DB20)
#define MIHOYO_SDK_UGCNETWORK_M_PERFORMHTTPREQUESTBINARY_D_U_6_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xBA0ED80)
#define MIHOYO_SDK_UGCNETWORK_M_PERFORMHTTPREQUESTBINARY_D_U_6_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xBA0ED90)
#define MIHOYO_SDK_UGCNETWORK_M_PERFORMHTTPREQUESTBINARY_D_U_6_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xBA0EDE0)

namespace MiHoYo::SDK {
namespace offsets {
struct UGCNetwork__m_PerformHttpRequestBinary_d_u_6_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48315u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_buildRequestFun = 0x10u;
    static constexpr ::std::size_t kField_reportDict = 0x18u;
    static constexpr ::std::size_t kField_headers = 0x20u;
    static constexpr ::std::size_t kField_timeoutCallback = 0x28u;
    static constexpr ::std::size_t kField__request_5_u_4 = 0x30u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x38u;
    static constexpr ::std::size_t kField_completeCallback = 0x40u;
    static constexpr ::std::size_t kField_timeoutSecond = 0x48u;
    static constexpr ::std::size_t kField__leftRetryCount_5_u_3 = 0x4Cu;
    static constexpr ::std::size_t kField_checkMD5 = 0x50u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x54u;
    static constexpr ::std::size_t kField__delayTimeMs_5_u_2 = 0x58u;
    static constexpr ::std::size_t kField_retryLimit = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA0D850u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xBA0DB10u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xBA0DB20u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 0xBA0ED80u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xBA0ED90u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xBA0EDE0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UGCNetwork__m_PerformHttpRequestBinary_d_u_6_TypeDefinitionIndex = 48315u;
#pragma pack(push, 1)
class UGCNetwork__m_PerformHttpRequestBinary_d_u_6 : public ::Il2CppObject {
public:
    ::Il2CppObject* buildRequestFun; // 0x10
    ::Il2CppDictionary<::System::String*, ::System::String*>* reportDict; // 0x18
    ::Il2CppDictionary<::System::String*, ::System::String*>* headers; // 0x20
    ::System::Action* timeoutCallback; // 0x28
    ::UnityEngine::Networking::UnityWebRequest* _request_5_u_4; // 0x30
    ::Il2CppObject* u_u_2_u_current; // 0x38
    ::Il2CppObject* completeCallback; // 0x40
    ::System::Single timeoutSecond; // 0x48
    ::System::Int32 _leftRetryCount_5_u_3; // 0x4C
    ::System::Boolean checkMD5; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Int32 u_u_1_u_state; // 0x54
    ::System::Int32 _delayTimeMs_5_u_2; // 0x58
    ::System::Int32 retryLimit; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA0D850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCNETWORK_M_PERFORMHTTPREQUESTBINARY_D_U_6_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCNETWORK_M_PERFORMHTTPREQUESTBINARY_D_U_6_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xBA0DB10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCNETWORK_M_PERFORMHTTPREQUESTBINARY_D_U_6_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCNETWORK_M_PERFORMHTTPREQUESTBINARY_D_U_6_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xBA0DB20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCNETWORK_M_PERFORMHTTPREQUESTBINARY_D_U_6_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCNETWORK_M_PERFORMHTTPREQUESTBINARY_D_U_6_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Object_u_get_Current { static constexpr ::std::uintptr_t rva = 0xBA0ED80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Object>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Object_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCNETWORK_M_PERFORMHTTPREQUESTBINARY_D_U_6_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCNETWORK_M_PERFORMHTTPREQUESTBINARY_D_U_6_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Object_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xBA0ED90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCNETWORK_M_PERFORMHTTPREQUESTBINARY_D_U_6_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCNETWORK_M_PERFORMHTTPREQUESTBINARY_D_U_6_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xBA0EDE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCNETWORK_M_PERFORMHTTPREQUESTBINARY_D_U_6_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCNETWORK_M_PERFORMHTTPREQUESTBINARY_D_U_6_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UGCNetwork__m_PerformHttpRequestBinary_d_u_6) == 0x60, "UGCNetwork__m_PerformHttpRequestBinary_d_u_6 size mismatch");
static_assert(offsetof(UGCNetwork__m_PerformHttpRequestBinary_d_u_6, buildRequestFun) == 0x10, "UGCNetwork__m_PerformHttpRequestBinary_d_u_6.buildRequestFun offset mismatch");
static_assert(offsetof(UGCNetwork__m_PerformHttpRequestBinary_d_u_6, reportDict) == 0x18, "UGCNetwork__m_PerformHttpRequestBinary_d_u_6.reportDict offset mismatch");
static_assert(offsetof(UGCNetwork__m_PerformHttpRequestBinary_d_u_6, headers) == 0x20, "UGCNetwork__m_PerformHttpRequestBinary_d_u_6.headers offset mismatch");
static_assert(offsetof(UGCNetwork__m_PerformHttpRequestBinary_d_u_6, timeoutCallback) == 0x28, "UGCNetwork__m_PerformHttpRequestBinary_d_u_6.timeoutCallback offset mismatch");
static_assert(offsetof(UGCNetwork__m_PerformHttpRequestBinary_d_u_6, _request_5_u_4) == 0x30, "UGCNetwork__m_PerformHttpRequestBinary_d_u_6._request_5_u_4 offset mismatch");
static_assert(offsetof(UGCNetwork__m_PerformHttpRequestBinary_d_u_6, u_u_2_u_current) == 0x38, "UGCNetwork__m_PerformHttpRequestBinary_d_u_6.u_u_2_u_current offset mismatch");
static_assert(offsetof(UGCNetwork__m_PerformHttpRequestBinary_d_u_6, completeCallback) == 0x40, "UGCNetwork__m_PerformHttpRequestBinary_d_u_6.completeCallback offset mismatch");
static_assert(offsetof(UGCNetwork__m_PerformHttpRequestBinary_d_u_6, timeoutSecond) == 0x48, "UGCNetwork__m_PerformHttpRequestBinary_d_u_6.timeoutSecond offset mismatch");
static_assert(offsetof(UGCNetwork__m_PerformHttpRequestBinary_d_u_6, _leftRetryCount_5_u_3) == 0x4C, "UGCNetwork__m_PerformHttpRequestBinary_d_u_6._leftRetryCount_5_u_3 offset mismatch");
static_assert(offsetof(UGCNetwork__m_PerformHttpRequestBinary_d_u_6, checkMD5) == 0x50, "UGCNetwork__m_PerformHttpRequestBinary_d_u_6.checkMD5 offset mismatch");
static_assert(offsetof(UGCNetwork__m_PerformHttpRequestBinary_d_u_6, u_u_1_u_state) == 0x54, "UGCNetwork__m_PerformHttpRequestBinary_d_u_6.u_u_1_u_state offset mismatch");
static_assert(offsetof(UGCNetwork__m_PerformHttpRequestBinary_d_u_6, _delayTimeMs_5_u_2) == 0x58, "UGCNetwork__m_PerformHttpRequestBinary_d_u_6._delayTimeMs_5_u_2 offset mismatch");
static_assert(offsetof(UGCNetwork__m_PerformHttpRequestBinary_d_u_6, retryLimit) == 0x5C, "UGCNetwork__m_PerformHttpRequestBinary_d_u_6.retryLimit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
