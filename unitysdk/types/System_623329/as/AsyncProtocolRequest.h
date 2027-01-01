#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_CTOR_OFFSET UNITYSDK_OFFSET(0x2116CB60)
#define MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_GET_PARENT_OFFSET UNITYSDK_OFFSET(0x2116CD40)
#define MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_GET_RUNSYNCHRONOUSLY_OFFSET UNITYSDK_OFFSET(0x2116CD50)
#define MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_GET_NAME_OFFSET UNITYSDK_OFFSET(0x2116CD60)
#define MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_GET_USERRESULT_OFFSET UNITYSDK_OFFSET(0x2116CE00)
#define MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_SET_USERRESULT_OFFSET UNITYSDK_OFFSET(0x2116CE10)
#define MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_REQUESTREAD_OFFSET UNITYSDK_OFFSET(0x2116CE20)
#define MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_REQUESTWRITE_OFFSET UNITYSDK_OFFSET(0x2116CED0)
#define MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_STARTOPERATION_OFFSET UNITYSDK_OFFSET(0x2116CEE0)
#define MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_PROCESSOPERATION_OFFSET UNITYSDK_OFFSET(0x2116CF70)
#define MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_INNERREAD_OFFSET UNITYSDK_OFFSET(0x2116D0E0)
#define MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2116D1C0)

namespace Mono::Net::Security {
namespace offsets {
struct AsyncProtocolRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2426u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_locker = 0x10u;
    static constexpr ::std::size_t kField_m_Parent_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_UserResult_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_Started = 0x24u;
    static constexpr ::std::size_t kField_WriteRequested = 0x28u;
    static constexpr ::std::size_t kField_RequestedSize = 0x2Cu;
    static constexpr ::std::size_t kField_m_RunSynchronously_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2116CB60u;
    static constexpr ::std::uintptr_t kRva_get_Parent = 0x2116CD40u;
    static constexpr ::std::uintptr_t kRva_get_RunSynchronously = 0x2116CD50u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x2116CD60u;
    static constexpr ::std::uintptr_t kRva_get_UserResult = 0x2116CE00u;
    static constexpr ::std::uintptr_t kRva_set_UserResult = 0x2116CE10u;
    static constexpr ::std::uintptr_t kRva_RequestRead = 0x2116CE20u;
    static constexpr ::std::uintptr_t kRva_RequestWrite = 0x2116CED0u;
    static constexpr ::std::uintptr_t kRva_StartOperation = 0x2116CEE0u;
    static constexpr ::std::uintptr_t kRva_ProcessOperation = 0x2116CF70u;
    static constexpr ::std::uintptr_t kRva_InnerRead = 0x2116D0E0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2116D1C0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncProtocolRequest_TypeDefinitionIndex = 2426u;
#pragma pack(push, 1)
class AsyncProtocolRequest : public ::Il2CppObject {
public:
    using m_StartOperation_d_u_23 = ::Mono::Net::Security::AsyncProtocolRequest__m_StartOperation_d_u_23;
    using m_ProcessOperation_d_u_24 = ::Mono::Net::Security::AsyncProtocolRequest__m_ProcessOperation_d_u_24;
    using m_InnerRead_d_u_25 = ::Mono::Net::Security::AsyncProtocolRequest__m_InnerRead_d_u_25;
    ::Il2CppObject* locker; // 0x10
    ::Mono::Net::Security::MobileAuthenticatedStream* m_Parent_k_u_BackingField; // 0x18
    ::System::Int32 m_UserResult_k_u_BackingField; // 0x20
    ::System::Int32 Started; // 0x24
    ::System::Int32 WriteRequested; // 0x28
    ::System::Int32 RequestedSize; // 0x2C
    ::System::Boolean m_RunSynchronously_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Mono::Net::Security::MobileAuthenticatedStream*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2116CB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Mono::Net::Security::MobileAuthenticatedStream* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Net::Security::MobileAuthenticatedStream*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Parent = ::Mono::Net::Security::MobileAuthenticatedStream* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Parent { static constexpr ::std::uintptr_t rva = 0x2116CD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parent"; using Fn = Fn_get_Parent; };
    ::Mono::Net::Security::MobileAuthenticatedStream* get_Parent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_GET_PARENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Net::Security::MobileAuthenticatedStream* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_GET_PARENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RunSynchronously = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RunSynchronously { static constexpr ::std::uintptr_t rva = 0x2116CD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RunSynchronously"; using Fn = Fn_get_RunSynchronously; };
    ::System::Boolean get_RunSynchronously(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_GET_RUNSYNCHRONOUSLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_GET_RUNSYNCHRONOUSLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x2116CD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UserResult = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserResult { static constexpr ::std::uintptr_t rva = 0x2116CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserResult"; using Fn = Fn_get_UserResult; };
    ::System::Int32 get_UserResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_GET_USERRESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_GET_USERRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UserResult = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_UserResult { static constexpr ::std::uintptr_t rva = 0x2116CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UserResult"; using Fn = Fn_set_UserResult; };
    ::System::Void set_UserResult(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_SET_USERRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_SET_USERRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestRead = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RequestRead { static constexpr ::std::uintptr_t rva = 0x2116CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestRead"; using Fn = Fn_RequestRead; };
    ::System::Void RequestRead(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_REQUESTREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_REQUESTREAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestWrite = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestWrite { static constexpr ::std::uintptr_t rva = 0x2116CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestWrite"; using Fn = Fn_RequestWrite; };
    ::System::Void RequestWrite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_REQUESTWRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_REQUESTWRITE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartOperation = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_StartOperation { static constexpr ::std::uintptr_t rva = 0x2116CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartOperation"; using Fn = Fn_StartOperation; };
    ::Il2CppObject* StartOperation(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_STARTOPERATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_STARTOPERATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ProcessOperation = ::System::Threading::Tasks::Task* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_ProcessOperation { static constexpr ::std::uintptr_t rva = 0x2116CF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessOperation"; using Fn = Fn_ProcessOperation; };
    ::System::Threading::Tasks::Task* ProcessOperation(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_PROCESSOPERATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_PROCESSOPERATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InnerRead = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_InnerRead { static constexpr ::std::uintptr_t rva = 0x2116D0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InnerRead"; using Fn = Fn_InnerRead; };
    ::Il2CppObject* InnerRead(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_INNERREAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_INNERREAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2116D1C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncProtocolRequest) == 0x38, "AsyncProtocolRequest size mismatch");
static_assert(offsetof(AsyncProtocolRequest, locker) == 0x10, "AsyncProtocolRequest.locker offset mismatch");
static_assert(offsetof(AsyncProtocolRequest, m_Parent_k_u_BackingField) == 0x18, "AsyncProtocolRequest.m_Parent_k_u_BackingField offset mismatch");
static_assert(offsetof(AsyncProtocolRequest, m_UserResult_k_u_BackingField) == 0x20, "AsyncProtocolRequest.m_UserResult_k_u_BackingField offset mismatch");
static_assert(offsetof(AsyncProtocolRequest, Started) == 0x24, "AsyncProtocolRequest.Started offset mismatch");
static_assert(offsetof(AsyncProtocolRequest, WriteRequested) == 0x28, "AsyncProtocolRequest.WriteRequested offset mismatch");
static_assert(offsetof(AsyncProtocolRequest, RequestedSize) == 0x2C, "AsyncProtocolRequest.RequestedSize offset mismatch");
static_assert(offsetof(AsyncProtocolRequest, m_RunSynchronously_k_u_BackingField) == 0x30, "AsyncProtocolRequest.m_RunSynchronously_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net::Security
