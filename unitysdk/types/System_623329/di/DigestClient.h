#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_DIGESTCLIENT_CTOR_OFFSET UNITYSDK_OFFSET(0x211DEF10)
#define SYSTEM_NET_DIGESTCLIENT_CCTOR_OFFSET UNITYSDK_OFFSET(0x211DEF20)
#define SYSTEM_NET_DIGESTCLIENT_GET_CACHE_OFFSET UNITYSDK_OFFSET(0x211DCE90)
#define SYSTEM_NET_DIGESTCLIENT_CHECKEXPIRED_OFFSET UNITYSDK_OFFSET(0x211DD110)
#define SYSTEM_NET_DIGESTCLIENT_AUTHENTICATE_OFFSET UNITYSDK_OFFSET(0x211DDF90)
#define SYSTEM_NET_DIGESTCLIENT_PREAUTHENTICATE_OFFSET UNITYSDK_OFFSET(0x211DEC80)
#define SYSTEM_NET_DIGESTCLIENT_GET_AUTHENTICATIONTYPE_OFFSET UNITYSDK_OFFSET(0x211DEED0)

namespace System::Net {
namespace offsets {
struct DigestClient_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2831u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_cache = 0x42210u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211DEF10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x211DEF20u;
    static constexpr ::std::uintptr_t kRva_get_Cache = 0x211DCE90u;
    static constexpr ::std::uintptr_t kRva_CheckExpired = 0x211DD110u;
    static constexpr ::std::uintptr_t kRva_Authenticate = 0x211DDF90u;
    static constexpr int kSlot_Authenticate = 4;
    static constexpr ::std::uintptr_t kRva_PreAuthenticate = 0x211DEC80u;
    static constexpr int kSlot_PreAuthenticate = 5;
    static constexpr ::std::uintptr_t kRva_get_AuthenticationType = 0x211DEED0u;
    static constexpr int kSlot_get_AuthenticationType = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DigestClient_TypeDefinitionIndex = 2831u;
#pragma pack(push, 1)
class DigestClient : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet_cache() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(DigestClient_TypeDefinitionIndex, 0x42210u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211DEF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DIGESTCLIENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DIGESTCLIENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x211DEF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DIGESTCLIENT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DIGESTCLIENT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Cache = ::System::Collections::Hashtable* (*)(const ::MethodInfo*);
    struct Hook_get_Cache { static constexpr ::std::uintptr_t rva = 0x211DCE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cache"; using Fn = Fn_get_Cache; };
    static ::System::Collections::Hashtable* get_Cache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DIGESTCLIENT_GET_CACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::Hashtable* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DIGESTCLIENT_GET_CACHE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CheckExpired = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CheckExpired { static constexpr ::std::uintptr_t rva = 0x211DD110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckExpired"; using Fn = Fn_CheckExpired; };
    static ::System::Void CheckExpired(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DIGESTCLIENT_CHECKEXPIRED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DIGESTCLIENT_CHECKEXPIRED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Authenticate = ::System::Net::Authorization* (*)(void*, ::System::String*, ::System::Net::WebRequest*, ::System::Net::ICredentials*, const ::MethodInfo*);
    struct Hook_Authenticate { static constexpr ::std::uintptr_t rva = 0x211DDF90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Authenticate"; using Fn = Fn_Authenticate; };
    ::System::Net::Authorization* Authenticate(::System::String* a1, ::System::Net::WebRequest* a2, ::System::Net::ICredentials* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DIGESTCLIENT_AUTHENTICATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Authorization* (*)(void*, ::System::String*, ::System::Net::WebRequest*, ::System::Net::ICredentials*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DIGESTCLIENT_AUTHENTICATE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Net::Authorization* CallVirtual_Authenticate(::System::String* a1, ::System::Net::WebRequest* a2, ::System::Net::ICredentials* a3) {
        return ::unitysdk::invoke_virtual<::System::Net::Authorization*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_PreAuthenticate = ::System::Net::Authorization* (*)(void*, ::System::Net::WebRequest*, ::System::Net::ICredentials*, const ::MethodInfo*);
    struct Hook_PreAuthenticate { static constexpr ::std::uintptr_t rva = 0x211DEC80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PreAuthenticate"; using Fn = Fn_PreAuthenticate; };
    ::System::Net::Authorization* PreAuthenticate(::System::Net::WebRequest* a1, ::System::Net::ICredentials* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DIGESTCLIENT_PREAUTHENTICATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Authorization* (*)(void*, ::System::Net::WebRequest*, ::System::Net::ICredentials*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DIGESTCLIENT_PREAUTHENTICATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Net::Authorization* CallVirtual_PreAuthenticate(::System::Net::WebRequest* a1, ::System::Net::ICredentials* a2) {
        return ::unitysdk::invoke_virtual<::System::Net::Authorization*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_get_AuthenticationType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AuthenticationType { static constexpr ::std::uintptr_t rva = 0x211DEED0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_AuthenticationType"; using Fn = Fn_get_AuthenticationType; };
    ::System::String* get_AuthenticationType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DIGESTCLIENT_GET_AUTHENTICATIONTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DIGESTCLIENT_GET_AUTHENTICATIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AuthenticationType() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DigestClient) == 0x10, "DigestClient size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
