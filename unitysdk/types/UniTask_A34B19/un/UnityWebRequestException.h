#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define CYSHARP_THREADING_TASKS_UNITYWEBREQUESTEXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x213028C0)
#define CYSHARP_THREADING_TASKS_UNITYWEBREQUESTEXCEPTION_GET_UNITYWEBREQUEST_OFFSET UNITYSDK_OFFSET(0x2130C390)
#define CYSHARP_THREADING_TASKS_UNITYWEBREQUESTEXCEPTION_GET_ISNETWORKERROR_OFFSET UNITYSDK_OFFSET(0x2130C3A0)
#define CYSHARP_THREADING_TASKS_UNITYWEBREQUESTEXCEPTION_GET_ISHTTPERROR_OFFSET UNITYSDK_OFFSET(0x2130C3B0)
#define CYSHARP_THREADING_TASKS_UNITYWEBREQUESTEXCEPTION_GET_ERROR_OFFSET UNITYSDK_OFFSET(0x2130C3C0)
#define CYSHARP_THREADING_TASKS_UNITYWEBREQUESTEXCEPTION_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x2130C3D0)
#define CYSHARP_THREADING_TASKS_UNITYWEBREQUESTEXCEPTION_GET_RESPONSECODE_OFFSET UNITYSDK_OFFSET(0x2130C3E0)
#define CYSHARP_THREADING_TASKS_UNITYWEBREQUESTEXCEPTION_GET_RESPONSEHEADERS_OFFSET UNITYSDK_OFFSET(0x2130C3F0)
#define CYSHARP_THREADING_TASKS_UNITYWEBREQUESTEXCEPTION_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x2130C400)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UnityWebRequestException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40080u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ResponseHeaders_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_msg = 0x90u;
    static constexpr ::std::size_t kField_m_Text_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_UnityWebRequest_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_Error_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_m_ResponseCode_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_m_IsHttpError_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_m_IsNetworkError_k_u_BackingField = 0xB9u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x213028C0u;
    static constexpr ::std::uintptr_t kRva_get_UnityWebRequest = 0x2130C390u;
    static constexpr ::std::uintptr_t kRva_get_IsNetworkError = 0x2130C3A0u;
    static constexpr ::std::uintptr_t kRva_get_IsHttpError = 0x2130C3B0u;
    static constexpr ::std::uintptr_t kRva_get_Error = 0x2130C3C0u;
    static constexpr ::std::uintptr_t kRva_get_Text = 0x2130C3D0u;
    static constexpr ::std::uintptr_t kRva_get_ResponseCode = 0x2130C3E0u;
    static constexpr ::std::uintptr_t kRva_get_ResponseHeaders = 0x2130C3F0u;
    static constexpr ::std::uintptr_t kRva_get_Message = 0x2130C400u;
    static constexpr int kSlot_get_Message = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityWebRequestException_TypeDefinitionIndex = 40080u;
#pragma pack(push, 1)
class UnityWebRequestException : public ::System::Exception {
public:
    ::Il2CppDictionary<::System::String*, ::System::String*>* m_ResponseHeaders_k_u_BackingField; // 0x88
    ::System::String* msg; // 0x90
    ::System::String* m_Text_k_u_BackingField; // 0x98
    ::UnityEngine::Networking::UnityWebRequest* m_UnityWebRequest_k_u_BackingField; // 0xA0
    ::System::String* m_Error_k_u_BackingField; // 0xA8
    ::System::Int64 m_ResponseCode_k_u_BackingField; // 0xB0
    ::System::Boolean m_IsHttpError_k_u_BackingField; // 0xB8
    ::System::Boolean m_IsNetworkError_k_u_BackingField; // 0xB9
    ::std::uint8_t _tail_pad_0xBA[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Networking::UnityWebRequest*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x213028C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Networking::UnityWebRequest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYWEBREQUESTEXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Networking::UnityWebRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYWEBREQUESTEXCEPTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnityWebRequest = ::UnityEngine::Networking::UnityWebRequest* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnityWebRequest { static constexpr ::std::uintptr_t rva = 0x2130C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnityWebRequest"; using Fn = Fn_get_UnityWebRequest; };
    ::UnityEngine::Networking::UnityWebRequest* get_UnityWebRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYWEBREQUESTEXCEPTION_GET_UNITYWEBREQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Networking::UnityWebRequest* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYWEBREQUESTEXCEPTION_GET_UNITYWEBREQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNetworkError = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNetworkError { static constexpr ::std::uintptr_t rva = 0x2130C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNetworkError"; using Fn = Fn_get_IsNetworkError; };
    ::System::Boolean get_IsNetworkError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYWEBREQUESTEXCEPTION_GET_ISNETWORKERROR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYWEBREQUESTEXCEPTION_GET_ISNETWORKERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsHttpError = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHttpError { static constexpr ::std::uintptr_t rva = 0x2130C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHttpError"; using Fn = Fn_get_IsHttpError; };
    ::System::Boolean get_IsHttpError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYWEBREQUESTEXCEPTION_GET_ISHTTPERROR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYWEBREQUESTEXCEPTION_GET_ISHTTPERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Error = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Error { static constexpr ::std::uintptr_t rva = 0x2130C3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Error"; using Fn = Fn_get_Error; };
    ::System::String* get_Error(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYWEBREQUESTEXCEPTION_GET_ERROR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYWEBREQUESTEXCEPTION_GET_ERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Text = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Text { static constexpr ::std::uintptr_t rva = 0x2130C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Text"; using Fn = Fn_get_Text; };
    ::System::String* get_Text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYWEBREQUESTEXCEPTION_GET_TEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYWEBREQUESTEXCEPTION_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ResponseCode = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResponseCode { static constexpr ::std::uintptr_t rva = 0x2130C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResponseCode"; using Fn = Fn_get_ResponseCode; };
    ::System::Int64 get_ResponseCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYWEBREQUESTEXCEPTION_GET_RESPONSECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYWEBREQUESTEXCEPTION_GET_RESPONSECODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ResponseHeaders = ::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResponseHeaders { static constexpr ::std::uintptr_t rva = 0x2130C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResponseHeaders"; using Fn = Fn_get_ResponseHeaders; };
    ::Il2CppDictionary<::System::String*, ::System::String*>* get_ResponseHeaders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYWEBREQUESTEXCEPTION_GET_RESPONSEHEADERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYWEBREQUESTEXCEPTION_GET_RESPONSEHEADERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Message = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Message { static constexpr ::std::uintptr_t rva = 0x2130C400u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Message"; using Fn = Fn_get_Message; };
    ::System::String* get_Message(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYWEBREQUESTEXCEPTION_GET_MESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYWEBREQUESTEXCEPTION_GET_MESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Message() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityWebRequestException) == 0xC0, "UnityWebRequestException size mismatch");
static_assert(offsetof(UnityWebRequestException, m_ResponseHeaders_k_u_BackingField) == 0x88, "UnityWebRequestException.m_ResponseHeaders_k_u_BackingField offset mismatch");
static_assert(offsetof(UnityWebRequestException, msg) == 0x90, "UnityWebRequestException.msg offset mismatch");
static_assert(offsetof(UnityWebRequestException, m_Text_k_u_BackingField) == 0x98, "UnityWebRequestException.m_Text_k_u_BackingField offset mismatch");
static_assert(offsetof(UnityWebRequestException, m_UnityWebRequest_k_u_BackingField) == 0xA0, "UnityWebRequestException.m_UnityWebRequest_k_u_BackingField offset mismatch");
static_assert(offsetof(UnityWebRequestException, m_Error_k_u_BackingField) == 0xA8, "UnityWebRequestException.m_Error_k_u_BackingField offset mismatch");
static_assert(offsetof(UnityWebRequestException, m_ResponseCode_k_u_BackingField) == 0xB0, "UnityWebRequestException.m_ResponseCode_k_u_BackingField offset mismatch");
static_assert(offsetof(UnityWebRequestException, m_IsHttpError_k_u_BackingField) == 0xB8, "UnityWebRequestException.m_IsHttpError_k_u_BackingField offset mismatch");
static_assert(offsetof(UnityWebRequestException, m_IsNetworkError_k_u_BackingField) == 0xB9, "UnityWebRequestException.m_IsNetworkError_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
