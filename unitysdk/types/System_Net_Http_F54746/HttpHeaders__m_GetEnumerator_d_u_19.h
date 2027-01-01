#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_M_GETENUMERATOR_D_U_19_CTOR_OFFSET UNITYSDK_OFFSET(0x20FFE180)
#define SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_M_GETENUMERATOR_D_U_19_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20FFF290)
#define SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_M_GETENUMERATOR_D_U_19_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x20FFF2C0)
#define SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_M_GETENUMERATOR_D_U_19_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0x20FFF2B0)
#define SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_M_GETENUMERATOR_D_U_19_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_COLLECTIONS_GENERIC__4A1232EA_OFFSET UNITYSDK_OFFSET(0x20FFF5A0)
#define SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_M_GETENUMERATOR_D_U_19_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x20FFF5B0)
#define SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_M_GETENUMERATOR_D_U_19_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x20FFF600)

namespace System::Net::Http::Headers {
namespace offsets {
struct HttpHeaders__m_GetEnumerator_d_u_19_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3796u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_7_u_wrap1 = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x38u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x40u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FFE180u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x20FFF290u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x20FFF2C0u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0x20FFF2B0u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Collections_Generic_KeyValuePair_System_String_System__4A1232EA = 0x20FFF5A0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Collections_Generic_KeyValuePair_System_String_System__4A1232EA = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x20FFF5B0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x20FFF600u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpHeaders__m_GetEnumerator_d_u_19_TypeDefinitionIndex = 3796u;
#pragma pack(push, 1)
class HttpHeaders__m_GetEnumerator_d_u_19 : public ::Il2CppObject {
public:
    ::std::uint8_t u_u_7_u_wrap1[0x28]; // 0x10 (opaque: System.Collections.Generic.Dictionary<System.String, System.Net.Http.Headers.HttpHeaders+HeaderBucket>)
    ::System::Net::Http::Headers::HttpHeaders* u_u_4_u_this; // 0x38
    ::std::uint8_t u_u_2_u_current[0x10]; // 0x40 (opaque: System.Collections.Generic.KeyValuePair<System.String, System.Collections.Generic.IEnumerable<System.String>>)
    ::System::Int32 u_u_1_u_state; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FFE180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_M_GETENUMERATOR_D_U_19_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_M_GETENUMERATOR_D_U_19_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x20FFF290u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_M_GETENUMERATOR_D_U_19_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_M_GETENUMERATOR_D_U_19_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x20FFF2C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_M_GETENUMERATOR_D_U_19_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_M_GETENUMERATOR_D_U_19_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0x20FFF2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_M_GETENUMERATOR_D_U_19_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_M_GETENUMERATOR_D_U_19_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Collections_Generic_KeyValuePair_System_String_System__4A1232EA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Collections_Generic_KeyValuePair_System_String_System__4A1232EA { static constexpr ::std::uintptr_t rva = 0x20FFF5A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Collections.Generic.KeyValuePair<System.String,System.Collections.Generic.IEnumerable<System.String>>>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Collections_Generic_KeyValuePair_System_String_System__4A1232EA; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Collections_Generic_KeyValuePair_System_String_System__4A1232EA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_M_GETENUMERATOR_D_U_19_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_COLLECTIONS_GENERIC__4A1232EA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_M_GETENUMERATOR_D_U_19_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_COLLECTIONS_GENERIC__4A1232EA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Collections_Generic_KeyValuePair_System_String_System__4A1232EA() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x20FFF5B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_M_GETENUMERATOR_D_U_19_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_M_GETENUMERATOR_D_U_19_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x20FFF600u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_M_GETENUMERATOR_D_U_19_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_M_GETENUMERATOR_D_U_19_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpHeaders__m_GetEnumerator_d_u_19) == 0x58, "HttpHeaders__m_GetEnumerator_d_u_19 size mismatch");
static_assert(offsetof(HttpHeaders__m_GetEnumerator_d_u_19, u_u_7_u_wrap1) == 0x10, "HttpHeaders__m_GetEnumerator_d_u_19.u_u_7_u_wrap1 offset mismatch");
static_assert(offsetof(HttpHeaders__m_GetEnumerator_d_u_19, u_u_4_u_this) == 0x38, "HttpHeaders__m_GetEnumerator_d_u_19.u_u_4_u_this offset mismatch");
static_assert(offsetof(HttpHeaders__m_GetEnumerator_d_u_19, u_u_2_u_current) == 0x40, "HttpHeaders__m_GetEnumerator_d_u_19.u_u_2_u_current offset mismatch");
static_assert(offsetof(HttpHeaders__m_GetEnumerator_d_u_19, u_u_1_u_state) == 0x50, "HttpHeaders__m_GetEnumerator_d_u_19.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Http::Headers
