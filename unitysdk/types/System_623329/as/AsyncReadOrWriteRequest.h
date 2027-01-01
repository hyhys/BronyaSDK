#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/as/AsyncProtocolRequest.h"

#define MONO_NET_SECURITY_ASYNCREADORWRITEREQUEST_CTOR_OFFSET UNITYSDK_OFFSET(0x2116E3C0)
#define MONO_NET_SECURITY_ASYNCREADORWRITEREQUEST_GET_USERBUFFER_OFFSET UNITYSDK_OFFSET(0x2116E390)
#define MONO_NET_SECURITY_ASYNCREADORWRITEREQUEST_GET_CURRENTSIZE_OFFSET UNITYSDK_OFFSET(0x2116E3A0)
#define MONO_NET_SECURITY_ASYNCREADORWRITEREQUEST_SET_CURRENTSIZE_OFFSET UNITYSDK_OFFSET(0x2116E3B0)
#define MONO_NET_SECURITY_ASYNCREADORWRITEREQUEST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2116E4F0)

namespace Mono::Net::Security {
namespace offsets {
struct AsyncReadOrWriteRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2431u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UserBuffer_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_CurrentSize_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2116E3C0u;
    static constexpr ::std::uintptr_t kRva_get_UserBuffer = 0x2116E390u;
    static constexpr ::std::uintptr_t kRva_get_CurrentSize = 0x2116E3A0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentSize = 0x2116E3B0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2116E4F0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncReadOrWriteRequest_TypeDefinitionIndex = 2431u;
#pragma pack(push, 1)
class AsyncReadOrWriteRequest : public ::Mono::Net::Security::AsyncProtocolRequest {
public:
    ::Mono::Net::Security::BufferOffsetSize* m_UserBuffer_k_u_BackingField; // 0x38
    ::System::Int32 m_CurrentSize_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Mono::Net::Security::MobileAuthenticatedStream*, ::System::Boolean, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2116E3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Mono::Net::Security::MobileAuthenticatedStream* a1, ::System::Boolean a2, ::Il2CppArray<::System::Byte>* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_ASYNCREADORWRITEREQUEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Net::Security::MobileAuthenticatedStream*, ::System::Boolean, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_ASYNCREADORWRITEREQUEST_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_UserBuffer = ::Mono::Net::Security::BufferOffsetSize* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserBuffer { static constexpr ::std::uintptr_t rva = 0x2116E390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserBuffer"; using Fn = Fn_get_UserBuffer; };
    ::Mono::Net::Security::BufferOffsetSize* get_UserBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_ASYNCREADORWRITEREQUEST_GET_USERBUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Net::Security::BufferOffsetSize* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_ASYNCREADORWRITEREQUEST_GET_USERBUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSize { static constexpr ::std::uintptr_t rva = 0x2116E3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentSize"; using Fn = Fn_get_CurrentSize; };
    ::System::Int32 get_CurrentSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_ASYNCREADORWRITEREQUEST_GET_CURRENTSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_ASYNCREADORWRITEREQUEST_GET_CURRENTSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentSize = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentSize { static constexpr ::std::uintptr_t rva = 0x2116E3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentSize"; using Fn = Fn_set_CurrentSize; };
    ::System::Void set_CurrentSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_ASYNCREADORWRITEREQUEST_SET_CURRENTSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_ASYNCREADORWRITEREQUEST_SET_CURRENTSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2116E4F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_ASYNCREADORWRITEREQUEST_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_ASYNCREADORWRITEREQUEST_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncReadOrWriteRequest) == 0x48, "AsyncReadOrWriteRequest size mismatch");
static_assert(offsetof(AsyncReadOrWriteRequest, m_UserBuffer_k_u_BackingField) == 0x38, "AsyncReadOrWriteRequest.m_UserBuffer_k_u_BackingField offset mismatch");
static_assert(offsetof(AsyncReadOrWriteRequest, m_CurrentSize_k_u_BackingField) == 0x40, "AsyncReadOrWriteRequest.m_CurrentSize_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net::Security
