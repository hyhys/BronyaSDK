#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/io/IOException.h"

#define MIHOYO_SDK_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB84A80)
#define MIHOYO_SDK_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_MOREDATAAVAILABLE_OFFSET UNITYSDK_OFFSET(0x1DB842F0)
#define MIHOYO_SDK_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_TRUNCATEDMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DB84C90)
#define MIHOYO_SDK_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_NEGATIVESIZE_OFFSET UNITYSDK_OFFSET(0x1DB86510)
#define MIHOYO_SDK_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_MALFORMEDVARINT_OFFSET UNITYSDK_OFFSET(0x1DB86470)
#define MIHOYO_SDK_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_INVALIDTAG_OFFSET UNITYSDK_OFFSET(0x1DB847B0)
#define MIHOYO_SDK_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_RECURSIONLIMITEXCEEDED_OFFSET UNITYSDK_OFFSET(0x1DB84BF0)
#define MIHOYO_SDK_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_SIZELIMITEXCEEDED_OFFSET UNITYSDK_OFFSET(0x1DB867E0)

namespace MiHoYo::SDK::Protobuf {
namespace offsets {
struct InvalidProtocolBufferException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37410u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB84A80u;
    static constexpr ::std::uintptr_t kRva_MoreDataAvailable = 0x1DB842F0u;
    static constexpr ::std::uintptr_t kRva_TruncatedMessage = 0x1DB84C90u;
    static constexpr ::std::uintptr_t kRva_NegativeSize = 0x1DB86510u;
    static constexpr ::std::uintptr_t kRva_MalformedVarint = 0x1DB86470u;
    static constexpr ::std::uintptr_t kRva_InvalidTag = 0x1DB847B0u;
    static constexpr ::std::uintptr_t kRva_RecursionLimitExceeded = 0x1DB84BF0u;
    static constexpr ::std::uintptr_t kRva_SizeLimitExceeded = 0x1DB867E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InvalidProtocolBufferException_TypeDefinitionIndex = 37410u;
#pragma pack(push, 1)
class InvalidProtocolBufferException : public ::System::IO::IOException {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB84A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoreDataAvailable = ::MiHoYo::SDK::Protobuf::InvalidProtocolBufferException* (*)(const ::MethodInfo*);
    struct Hook_MoreDataAvailable { static constexpr ::std::uintptr_t rva = 0x1DB842F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoreDataAvailable"; using Fn = Fn_MoreDataAvailable; };
    static ::MiHoYo::SDK::Protobuf::InvalidProtocolBufferException* MoreDataAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_MOREDATAAVAILABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::InvalidProtocolBufferException* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_MOREDATAAVAILABLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_TruncatedMessage = ::MiHoYo::SDK::Protobuf::InvalidProtocolBufferException* (*)(const ::MethodInfo*);
    struct Hook_TruncatedMessage { static constexpr ::std::uintptr_t rva = 0x1DB84C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TruncatedMessage"; using Fn = Fn_TruncatedMessage; };
    static ::MiHoYo::SDK::Protobuf::InvalidProtocolBufferException* TruncatedMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_TRUNCATEDMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::InvalidProtocolBufferException* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_TRUNCATEDMESSAGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NegativeSize = ::MiHoYo::SDK::Protobuf::InvalidProtocolBufferException* (*)(const ::MethodInfo*);
    struct Hook_NegativeSize { static constexpr ::std::uintptr_t rva = 0x1DB86510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NegativeSize"; using Fn = Fn_NegativeSize; };
    static ::MiHoYo::SDK::Protobuf::InvalidProtocolBufferException* NegativeSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_NEGATIVESIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::InvalidProtocolBufferException* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_NEGATIVESIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MalformedVarint = ::MiHoYo::SDK::Protobuf::InvalidProtocolBufferException* (*)(const ::MethodInfo*);
    struct Hook_MalformedVarint { static constexpr ::std::uintptr_t rva = 0x1DB86470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MalformedVarint"; using Fn = Fn_MalformedVarint; };
    static ::MiHoYo::SDK::Protobuf::InvalidProtocolBufferException* MalformedVarint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_MALFORMEDVARINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::InvalidProtocolBufferException* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_MALFORMEDVARINT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_InvalidTag = ::MiHoYo::SDK::Protobuf::InvalidProtocolBufferException* (*)(const ::MethodInfo*);
    struct Hook_InvalidTag { static constexpr ::std::uintptr_t rva = 0x1DB847B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvalidTag"; using Fn = Fn_InvalidTag; };
    static ::MiHoYo::SDK::Protobuf::InvalidProtocolBufferException* InvalidTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_INVALIDTAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::InvalidProtocolBufferException* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_INVALIDTAG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RecursionLimitExceeded = ::MiHoYo::SDK::Protobuf::InvalidProtocolBufferException* (*)(const ::MethodInfo*);
    struct Hook_RecursionLimitExceeded { static constexpr ::std::uintptr_t rva = 0x1DB84BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecursionLimitExceeded"; using Fn = Fn_RecursionLimitExceeded; };
    static ::MiHoYo::SDK::Protobuf::InvalidProtocolBufferException* RecursionLimitExceeded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_RECURSIONLIMITEXCEEDED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::InvalidProtocolBufferException* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_RECURSIONLIMITEXCEEDED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SizeLimitExceeded = ::MiHoYo::SDK::Protobuf::InvalidProtocolBufferException* (*)(const ::MethodInfo*);
    struct Hook_SizeLimitExceeded { static constexpr ::std::uintptr_t rva = 0x1DB867E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SizeLimitExceeded"; using Fn = Fn_SizeLimitExceeded; };
    static ::MiHoYo::SDK::Protobuf::InvalidProtocolBufferException* SizeLimitExceeded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_SIZELIMITEXCEEDED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::InvalidProtocolBufferException* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_SIZELIMITEXCEEDED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InvalidProtocolBufferException) == 0x90, "InvalidProtocolBufferException size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf
