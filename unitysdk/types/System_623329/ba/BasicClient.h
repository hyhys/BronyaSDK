#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_BASICCLIENT_CTOR_OFFSET UNITYSDK_OFFSET(0x211C8EE0)
#define SYSTEM_NET_BASICCLIENT_AUTHENTICATE_OFFSET UNITYSDK_OFFSET(0x211CA630)
#define SYSTEM_NET_BASICCLIENT_GETBYTES_OFFSET UNITYSDK_OFFSET(0x211CA970)
#define SYSTEM_NET_BASICCLIENT_INTERNALAUTHENTICATE_OFFSET UNITYSDK_OFFSET(0x211CA6E0)
#define SYSTEM_NET_BASICCLIENT_PREAUTHENTICATE_OFFSET UNITYSDK_OFFSET(0x211CAA30)
#define SYSTEM_NET_BASICCLIENT_GET_AUTHENTICATIONTYPE_OFFSET UNITYSDK_OFFSET(0x211CAA40)

namespace System::Net {
namespace offsets {
struct BasicClient_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2823u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211C8EE0u;
    static constexpr ::std::uintptr_t kRva_Authenticate = 0x211CA630u;
    static constexpr int kSlot_Authenticate = 4;
    static constexpr ::std::uintptr_t kRva_GetBytes = 0x211CA970u;
    static constexpr ::std::uintptr_t kRva_InternalAuthenticate = 0x211CA6E0u;
    static constexpr ::std::uintptr_t kRva_PreAuthenticate = 0x211CAA30u;
    static constexpr int kSlot_PreAuthenticate = 5;
    static constexpr ::std::uintptr_t kRva_get_AuthenticationType = 0x211CAA40u;
    static constexpr int kSlot_get_AuthenticationType = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BasicClient_TypeDefinitionIndex = 2823u;
#pragma pack(push, 1)
class BasicClient : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211C8EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_BASICCLIENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_BASICCLIENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Authenticate = ::System::Net::Authorization* (*)(void*, ::System::String*, ::System::Net::WebRequest*, ::System::Net::ICredentials*, const ::MethodInfo*);
    struct Hook_Authenticate { static constexpr ::std::uintptr_t rva = 0x211CA630u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Authenticate"; using Fn = Fn_Authenticate; };
    ::System::Net::Authorization* Authenticate(::System::String* a1, ::System::Net::WebRequest* a2, ::System::Net::ICredentials* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_BASICCLIENT_AUTHENTICATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Authorization* (*)(void*, ::System::String*, ::System::Net::WebRequest*, ::System::Net::ICredentials*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_BASICCLIENT_AUTHENTICATE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Net::Authorization* CallVirtual_Authenticate(::System::String* a1, ::System::Net::WebRequest* a2, ::System::Net::ICredentials* a3) {
        return ::unitysdk::invoke_virtual<::System::Net::Authorization*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_GetBytes = ::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetBytes { static constexpr ::std::uintptr_t rva = 0x211CA970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes; };
    static ::Il2CppArray<::System::Byte>* GetBytes(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_BASICCLIENT_GETBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_BASICCLIENT_GETBYTES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalAuthenticate = ::System::Net::Authorization* (*)(::System::Net::WebRequest*, ::System::Net::ICredentials*, const ::MethodInfo*);
    struct Hook_InternalAuthenticate { static constexpr ::std::uintptr_t rva = 0x211CA6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalAuthenticate"; using Fn = Fn_InternalAuthenticate; };
    static ::System::Net::Authorization* InternalAuthenticate(::System::Net::WebRequest* a1, ::System::Net::ICredentials* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_BASICCLIENT_INTERNALAUTHENTICATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Authorization* (*)(::System::Net::WebRequest*, ::System::Net::ICredentials*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_BASICCLIENT_INTERNALAUTHENTICATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PreAuthenticate = ::System::Net::Authorization* (*)(void*, ::System::Net::WebRequest*, ::System::Net::ICredentials*, const ::MethodInfo*);
    struct Hook_PreAuthenticate { static constexpr ::std::uintptr_t rva = 0x211CAA30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PreAuthenticate"; using Fn = Fn_PreAuthenticate; };
    ::System::Net::Authorization* PreAuthenticate(::System::Net::WebRequest* a1, ::System::Net::ICredentials* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_BASICCLIENT_PREAUTHENTICATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Authorization* (*)(void*, ::System::Net::WebRequest*, ::System::Net::ICredentials*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_BASICCLIENT_PREAUTHENTICATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Net::Authorization* CallVirtual_PreAuthenticate(::System::Net::WebRequest* a1, ::System::Net::ICredentials* a2) {
        return ::unitysdk::invoke_virtual<::System::Net::Authorization*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_get_AuthenticationType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AuthenticationType { static constexpr ::std::uintptr_t rva = 0x211CAA40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_AuthenticationType"; using Fn = Fn_get_AuthenticationType; };
    ::System::String* get_AuthenticationType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_BASICCLIENT_GET_AUTHENTICATIONTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_BASICCLIENT_GET_AUTHENTICATIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AuthenticationType() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BasicClient) == 0x10, "BasicClient size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
