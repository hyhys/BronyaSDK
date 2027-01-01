#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/io/IOException.h"

#define GOOGLE_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1D7F3870)
#define GOOGLE_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_MOREDATAAVAILABLE_OFFSET UNITYSDK_OFFSET(0x1D7F3100)
#define GOOGLE_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_TRUNCATEDMESSAGE_OFFSET UNITYSDK_OFFSET(0x1D7F3A80)
#define GOOGLE_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_NEGATIVESIZE_OFFSET UNITYSDK_OFFSET(0x1D7F5420)
#define GOOGLE_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_MALFORMEDVARINT_OFFSET UNITYSDK_OFFSET(0x1D7F5380)
#define GOOGLE_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_INVALIDTAG_OFFSET UNITYSDK_OFFSET(0x1D7F3580)
#define GOOGLE_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_INVALIDWIRETYPE_OFFSET UNITYSDK_OFFSET(0x1D7FB0C0)
#define GOOGLE_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_RECURSIONLIMITEXCEEDED_OFFSET UNITYSDK_OFFSET(0x1D7F39E0)
#define GOOGLE_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_SIZELIMITEXCEEDED_OFFSET UNITYSDK_OFFSET(0x1D7F56D0)

namespace Google::Protobuf {
namespace offsets {
struct InvalidProtocolBufferException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5418u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D7F3870u;
    static constexpr ::std::uintptr_t kRva_MoreDataAvailable = 0x1D7F3100u;
    static constexpr ::std::uintptr_t kRva_TruncatedMessage = 0x1D7F3A80u;
    static constexpr ::std::uintptr_t kRva_NegativeSize = 0x1D7F5420u;
    static constexpr ::std::uintptr_t kRva_MalformedVarint = 0x1D7F5380u;
    static constexpr ::std::uintptr_t kRva_InvalidTag = 0x1D7F3580u;
    static constexpr ::std::uintptr_t kRva_InvalidWireType = 0x1D7FB0C0u;
    static constexpr ::std::uintptr_t kRva_RecursionLimitExceeded = 0x1D7F39E0u;
    static constexpr ::std::uintptr_t kRva_SizeLimitExceeded = 0x1D7F56D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InvalidProtocolBufferException_TypeDefinitionIndex = 5418u;
#pragma pack(push, 1)
class InvalidProtocolBufferException : public ::System::IO::IOException {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D7F3870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoreDataAvailable = ::Google::Protobuf::InvalidProtocolBufferException* (*)(const ::MethodInfo*);
    struct Hook_MoreDataAvailable { static constexpr ::std::uintptr_t rva = 0x1D7F3100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoreDataAvailable"; using Fn = Fn_MoreDataAvailable; };
    static ::Google::Protobuf::InvalidProtocolBufferException* MoreDataAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_MOREDATAAVAILABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::InvalidProtocolBufferException* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_MOREDATAAVAILABLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_TruncatedMessage = ::Google::Protobuf::InvalidProtocolBufferException* (*)(const ::MethodInfo*);
    struct Hook_TruncatedMessage { static constexpr ::std::uintptr_t rva = 0x1D7F3A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TruncatedMessage"; using Fn = Fn_TruncatedMessage; };
    static ::Google::Protobuf::InvalidProtocolBufferException* TruncatedMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_TRUNCATEDMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::InvalidProtocolBufferException* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_TRUNCATEDMESSAGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NegativeSize = ::Google::Protobuf::InvalidProtocolBufferException* (*)(const ::MethodInfo*);
    struct Hook_NegativeSize { static constexpr ::std::uintptr_t rva = 0x1D7F5420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NegativeSize"; using Fn = Fn_NegativeSize; };
    static ::Google::Protobuf::InvalidProtocolBufferException* NegativeSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_NEGATIVESIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::InvalidProtocolBufferException* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_NEGATIVESIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MalformedVarint = ::Google::Protobuf::InvalidProtocolBufferException* (*)(const ::MethodInfo*);
    struct Hook_MalformedVarint { static constexpr ::std::uintptr_t rva = 0x1D7F5380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MalformedVarint"; using Fn = Fn_MalformedVarint; };
    static ::Google::Protobuf::InvalidProtocolBufferException* MalformedVarint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_MALFORMEDVARINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::InvalidProtocolBufferException* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_MALFORMEDVARINT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_InvalidTag = ::Google::Protobuf::InvalidProtocolBufferException* (*)(const ::MethodInfo*);
    struct Hook_InvalidTag { static constexpr ::std::uintptr_t rva = 0x1D7F3580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvalidTag"; using Fn = Fn_InvalidTag; };
    static ::Google::Protobuf::InvalidProtocolBufferException* InvalidTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_INVALIDTAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::InvalidProtocolBufferException* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_INVALIDTAG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_InvalidWireType = ::Google::Protobuf::InvalidProtocolBufferException* (*)(const ::MethodInfo*);
    struct Hook_InvalidWireType { static constexpr ::std::uintptr_t rva = 0x1D7FB0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvalidWireType"; using Fn = Fn_InvalidWireType; };
    static ::Google::Protobuf::InvalidProtocolBufferException* InvalidWireType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_INVALIDWIRETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::InvalidProtocolBufferException* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_INVALIDWIRETYPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RecursionLimitExceeded = ::Google::Protobuf::InvalidProtocolBufferException* (*)(const ::MethodInfo*);
    struct Hook_RecursionLimitExceeded { static constexpr ::std::uintptr_t rva = 0x1D7F39E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecursionLimitExceeded"; using Fn = Fn_RecursionLimitExceeded; };
    static ::Google::Protobuf::InvalidProtocolBufferException* RecursionLimitExceeded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_RECURSIONLIMITEXCEEDED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::InvalidProtocolBufferException* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_RECURSIONLIMITEXCEEDED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SizeLimitExceeded = ::Google::Protobuf::InvalidProtocolBufferException* (*)(const ::MethodInfo*);
    struct Hook_SizeLimitExceeded { static constexpr ::std::uintptr_t rva = 0x1D7F56D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SizeLimitExceeded"; using Fn = Fn_SizeLimitExceeded; };
    static ::Google::Protobuf::InvalidProtocolBufferException* SizeLimitExceeded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_SIZELIMITEXCEEDED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::InvalidProtocolBufferException* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_INVALIDPROTOCOLBUFFEREXCEPTION_SIZELIMITEXCEEDED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InvalidProtocolBufferException) == 0x90, "InvalidProtocolBufferException size mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf
