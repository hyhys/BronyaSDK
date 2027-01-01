#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/Stream.h"

#define SYSTEM_NET_SECURITY_AUTHENTICATEDSTREAM_CTOR_OFFSET UNITYSDK_OFFSET(0x2121F960)
#define SYSTEM_NET_SECURITY_AUTHENTICATEDSTREAM_GET_INNERSTREAM_OFFSET UNITYSDK_OFFSET(0x2121FBB0)
#define SYSTEM_NET_SECURITY_AUTHENTICATEDSTREAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2121FBC0)

namespace System::Net::Security {
namespace offsets {
struct AuthenticatedStream_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2922u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InnerStream = 0x28u;
    static constexpr ::std::size_t kField_m_LeaveStreamOpen = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2121F960u;
    static constexpr ::std::uintptr_t kRva_get_InnerStream = 0x2121FBB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x2121FBC0u;
    static constexpr int kSlot_Dispose = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AuthenticatedStream_TypeDefinitionIndex = 2922u;
#pragma pack(push, 1)
class AuthenticatedStream : public ::System::IO::Stream {
public:
    ::System::IO::Stream* m_InnerStream; // 0x28
    ::System::Boolean m_LeaveStreamOpen; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IO::Stream*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2121F960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IO::Stream* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SECURITY_AUTHENTICATEDSTREAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SECURITY_AUTHENTICATEDSTREAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_InnerStream = ::System::IO::Stream* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InnerStream { static constexpr ::std::uintptr_t rva = 0x2121FBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InnerStream"; using Fn = Fn_get_InnerStream; };
    ::System::IO::Stream* get_InnerStream(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SECURITY_AUTHENTICATEDSTREAM_GET_INNERSTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SECURITY_AUTHENTICATEDSTREAM_GET_INNERSTREAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x2121FBC0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SECURITY_AUTHENTICATEDSTREAM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SECURITY_AUTHENTICATEDSTREAM_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AuthenticatedStream) == 0x38, "AuthenticatedStream size mismatch");
static_assert(offsetof(AuthenticatedStream, m_InnerStream) == 0x28, "AuthenticatedStream.m_InnerStream offset mismatch");
static_assert(offsetof(AuthenticatedStream, m_LeaveStreamOpen) == 0x30, "AuthenticatedStream.m_LeaveStreamOpen offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Security
