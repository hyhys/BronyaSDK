#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_NET_SECURITY_ASYNCPROTOCOLRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x2116E170)
#define MONO_NET_SECURITY_ASYNCPROTOCOLRESULT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2116E350)
#define MONO_NET_SECURITY_ASYNCPROTOCOLRESULT_GET_USERRESULT_OFFSET UNITYSDK_OFFSET(0x2116E370)
#define MONO_NET_SECURITY_ASYNCPROTOCOLRESULT_GET_ERROR_OFFSET UNITYSDK_OFFSET(0x2116E380)

namespace Mono::Net::Security {
namespace offsets {
struct AsyncProtocolResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2425u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Error_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_UserResult_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2116E170u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2116E350u;
    static constexpr ::std::uintptr_t kRva_get_UserResult = 0x2116E370u;
    static constexpr ::std::uintptr_t kRva_get_Error = 0x2116E380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncProtocolResult_TypeDefinitionIndex = 2425u;
#pragma pack(push, 1)
class AsyncProtocolResult : public ::Il2CppObject {
public:
    ::System::Runtime::ExceptionServices::ExceptionDispatchInfo* m_Error_k_u_BackingField; // 0x10
    ::System::Int32 m_UserResult_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2116E170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_ASYNCPROTOCOLRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_ASYNCPROTOCOLRESULT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Runtime::ExceptionServices::ExceptionDispatchInfo*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2116E350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Runtime::ExceptionServices::ExceptionDispatchInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_ASYNCPROTOCOLRESULT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::ExceptionServices::ExceptionDispatchInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_ASYNCPROTOCOLRESULT_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UserResult = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserResult { static constexpr ::std::uintptr_t rva = 0x2116E370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserResult"; using Fn = Fn_get_UserResult; };
    ::System::Int32 get_UserResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_ASYNCPROTOCOLRESULT_GET_USERRESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_ASYNCPROTOCOLRESULT_GET_USERRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Error = ::System::Runtime::ExceptionServices::ExceptionDispatchInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Error { static constexpr ::std::uintptr_t rva = 0x2116E380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Error"; using Fn = Fn_get_Error; };
    ::System::Runtime::ExceptionServices::ExceptionDispatchInfo* get_Error(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_ASYNCPROTOCOLRESULT_GET_ERROR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::ExceptionServices::ExceptionDispatchInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_ASYNCPROTOCOLRESULT_GET_ERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncProtocolResult) == 0x20, "AsyncProtocolResult size mismatch");
static_assert(offsetof(AsyncProtocolResult, m_Error_k_u_BackingField) == 0x10, "AsyncProtocolResult.m_Error_k_u_BackingField offset mismatch");
static_assert(offsetof(AsyncProtocolResult, m_UserResult_k_u_BackingField) == 0x18, "AsyncProtocolResult.m_UserResult_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net::Security
