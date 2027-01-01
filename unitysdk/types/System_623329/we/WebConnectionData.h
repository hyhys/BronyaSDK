#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/re/ReadState.h"

#define SYSTEM_NET_WEBCONNECTIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x21238D40)
#define SYSTEM_NET_WEBCONNECTIONDATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2123E710)
#define SYSTEM_NET_WEBCONNECTIONDATA_GET_REQUEST_OFFSET UNITYSDK_OFFSET(0x21241BE0)
#define SYSTEM_NET_WEBCONNECTIONDATA_SET_REQUEST_OFFSET UNITYSDK_OFFSET(0x21241BF0)
#define SYSTEM_NET_WEBCONNECTIONDATA_GET_READSTATE_OFFSET UNITYSDK_OFFSET(0x21241C00)
#define SYSTEM_NET_WEBCONNECTIONDATA_SET_READSTATE_OFFSET UNITYSDK_OFFSET(0x2123D7A0)

namespace System::Net {
namespace offsets {
struct WebConnectionData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2885u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_stream = 0x10u;
    static constexpr ::std::size_t kField__request = 0x18u;
    static constexpr ::std::size_t kField_StatusDescription = 0x20u;
    static constexpr ::std::size_t kField_Challenge = 0x28u;
    static constexpr ::std::size_t kField_Headers = 0x30u;
    static constexpr ::std::size_t kField_Version = 0x38u;
    static constexpr ::std::size_t kField_ProxyVersion = 0x40u;
    static constexpr ::std::size_t kField__readState = 0x48u;
    static constexpr ::std::size_t kField_StatusCode = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21238D40u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2123E710u;
    static constexpr ::std::uintptr_t kRva_get_request = 0x21241BE0u;
    static constexpr ::std::uintptr_t kRva_set_request = 0x21241BF0u;
    static constexpr ::std::uintptr_t kRva_get_ReadState = 0x21241C00u;
    static constexpr ::std::uintptr_t kRva_set_ReadState = 0x2123D7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WebConnectionData_TypeDefinitionIndex = 2885u;
#pragma pack(push, 1)
class WebConnectionData : public ::Il2CppObject {
public:
    ::System::IO::Stream* stream; // 0x10
    ::System::Net::HttpWebRequest* _request; // 0x18
    ::System::String* StatusDescription; // 0x20
    ::Il2CppArray<::System::String*>* Challenge; // 0x28
    ::System::Net::WebHeaderCollection* Headers; // 0x30
    ::System::Version* Version; // 0x38
    ::System::Version* ProxyVersion; // 0x40
    ::System::Net::ReadState _readState; // 0x48
    ::System::Int32 StatusCode; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21238D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Net::HttpWebRequest*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2123E710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Net::HttpWebRequest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONDATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::HttpWebRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONDATA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_request = ::System::Net::HttpWebRequest* (*)(void*, const ::MethodInfo*);
    struct Hook_get_request { static constexpr ::std::uintptr_t rva = 0x21241BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_request"; using Fn = Fn_get_request; };
    ::System::Net::HttpWebRequest* get_request(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONDATA_GET_REQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::HttpWebRequest* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONDATA_GET_REQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_request = ::System::Void (*)(void*, ::System::Net::HttpWebRequest*, const ::MethodInfo*);
    struct Hook_set_request { static constexpr ::std::uintptr_t rva = 0x21241BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_request"; using Fn = Fn_set_request; };
    ::System::Void set_request(::System::Net::HttpWebRequest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONDATA_SET_REQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::HttpWebRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONDATA_SET_REQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReadState = ::System::Net::ReadState (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReadState { static constexpr ::std::uintptr_t rva = 0x21241C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReadState"; using Fn = Fn_get_ReadState; };
    ::System::Net::ReadState get_ReadState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONDATA_GET_READSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::ReadState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONDATA_GET_READSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReadState = ::System::Void (*)(void*, ::System::Net::ReadState, const ::MethodInfo*);
    struct Hook_set_ReadState { static constexpr ::std::uintptr_t rva = 0x2123D7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReadState"; using Fn = Fn_set_ReadState; };
    ::System::Void set_ReadState(::System::Net::ReadState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONDATA_SET_READSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::ReadState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONDATA_SET_READSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WebConnectionData) == 0x50, "WebConnectionData size mismatch");
static_assert(offsetof(WebConnectionData, stream) == 0x10, "WebConnectionData.stream offset mismatch");
static_assert(offsetof(WebConnectionData, _request) == 0x18, "WebConnectionData._request offset mismatch");
static_assert(offsetof(WebConnectionData, StatusDescription) == 0x20, "WebConnectionData.StatusDescription offset mismatch");
static_assert(offsetof(WebConnectionData, Challenge) == 0x28, "WebConnectionData.Challenge offset mismatch");
static_assert(offsetof(WebConnectionData, Headers) == 0x30, "WebConnectionData.Headers offset mismatch");
static_assert(offsetof(WebConnectionData, Version) == 0x38, "WebConnectionData.Version offset mismatch");
static_assert(offsetof(WebConnectionData, ProxyVersion) == 0x40, "WebConnectionData.ProxyVersion offset mismatch");
static_assert(offsetof(WebConnectionData, _readState) == 0x48, "WebConnectionData._readState offset mismatch");
static_assert(offsetof(WebConnectionData, StatusCode) == 0x4C, "WebConnectionData.StatusCode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
