#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ft/FtpStatusCode.h"

#define SYSTEM_NET_FTPSTATUS_CTOR_OFFSET UNITYSDK_OFFSET(0x211EF010)
#define SYSTEM_NET_FTPSTATUS_GET_STATUSCODE_OFFSET UNITYSDK_OFFSET(0x211EF020)
#define SYSTEM_NET_FTPSTATUS_GET_STATUSDESCRIPTION_OFFSET UNITYSDK_OFFSET(0x211EF030)

namespace System::Net {
namespace offsets {
struct FtpStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2842u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_statusDescription = 0x10u;
    static constexpr ::std::size_t kField_statusCode = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211EF010u;
    static constexpr ::std::uintptr_t kRva_get_StatusCode = 0x211EF020u;
    static constexpr ::std::uintptr_t kRva_get_StatusDescription = 0x211EF030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FtpStatus_TypeDefinitionIndex = 2842u;
#pragma pack(push, 1)
class FtpStatus : public ::Il2CppObject {
public:
    ::System::String* statusDescription; // 0x10
    ::System::Net::FtpStatusCode statusCode; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Net::FtpStatusCode, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211EF010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Net::FtpStatusCode a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPSTATUS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::FtpStatusCode, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPSTATUS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_StatusCode = ::System::Net::FtpStatusCode (*)(void*, const ::MethodInfo*);
    struct Hook_get_StatusCode { static constexpr ::std::uintptr_t rva = 0x211EF020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StatusCode"; using Fn = Fn_get_StatusCode; };
    ::System::Net::FtpStatusCode get_StatusCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPSTATUS_GET_STATUSCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::FtpStatusCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPSTATUS_GET_STATUSCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StatusDescription = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StatusDescription { static constexpr ::std::uintptr_t rva = 0x211EF030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StatusDescription"; using Fn = Fn_get_StatusDescription; };
    ::System::String* get_StatusDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPSTATUS_GET_STATUSDESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPSTATUS_GET_STATUSDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FtpStatus) == 0x20, "FtpStatus size mismatch");
static_assert(offsetof(FtpStatus, statusDescription) == 0x10, "FtpStatus.statusDescription offset mismatch");
static_assert(offsetof(FtpStatus, statusCode) == 0x18, "FtpStatus.statusCode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
