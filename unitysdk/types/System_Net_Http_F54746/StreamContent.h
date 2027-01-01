#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Net_Http_F54746/HttpContent.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define SYSTEM_NET_HTTP_STREAMCONTENT_CTOR_OFFSET UNITYSDK_OFFSET(0x21010750)
#define SYSTEM_NET_HTTP_STREAMCONTENT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21010760)
#define SYSTEM_NET_HTTP_STREAMCONTENT_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x2100AF00)
#define SYSTEM_NET_HTTP_STREAMCONTENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x210108D0)
#define SYSTEM_NET_HTTP_STREAMCONTENT_SERIALIZETOSTREAMASYNC_OFFSET UNITYSDK_OFFSET(0x210109F0)
#define SYSTEM_NET_HTTP_STREAMCONTENT_TRYCOMPUTELENGTH_OFFSET UNITYSDK_OFFSET(0x21010C00)

namespace System::Net::Http {
namespace offsets {
struct StreamContent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3775u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_content = 0x28u;
    static constexpr ::std::size_t kField_cancellationToken = 0x30u;
    static constexpr ::std::size_t kField_startPosition = 0x38u;
    static constexpr ::std::size_t kField_contentCopied = 0x40u;
    static constexpr ::std::size_t kField_bufferSize = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21010750u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21010760u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x2100AF00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x210108D0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_SerializeToStreamAsync = 0x210109F0u;
    static constexpr int kSlot_SerializeToStreamAsync = 6;
    static constexpr ::std::uintptr_t kRva_TryComputeLength = 0x21010C00u;
    static constexpr int kSlot_TryComputeLength = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StreamContent_TypeDefinitionIndex = 3775u;
#pragma pack(push, 1)
class StreamContent : public ::System::Net::Http::HttpContent {
public:
    ::System::IO::Stream* content; // 0x28
    ::System::Threading::CancellationToken cancellationToken; // 0x30
    ::System::Int64 startPosition; // 0x38
    ::System::Boolean contentCopied; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Int32 bufferSize; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21010750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IO::Stream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_STREAMCONTENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_STREAMCONTENT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::IO::Stream*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21010760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::IO::Stream* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_STREAMCONTENT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_STREAMCONTENT_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::IO::Stream*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x2100AF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::IO::Stream* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_STREAMCONTENT_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_STREAMCONTENT_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x210108D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_STREAMCONTENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_STREAMCONTENT_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_SerializeToStreamAsync = ::System::Threading::Tasks::Task* (*)(void*, ::System::IO::Stream*, ::System::Net::TransportContext*, const ::MethodInfo*);
    struct Hook_SerializeToStreamAsync { static constexpr ::std::uintptr_t rva = 0x210109F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SerializeToStreamAsync"; using Fn = Fn_SerializeToStreamAsync; };
    ::System::Threading::Tasks::Task* SerializeToStreamAsync(::System::IO::Stream* a1, ::System::Net::TransportContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_STREAMCONTENT_SERIALIZETOSTREAMASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(void*, ::System::IO::Stream*, ::System::Net::TransportContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_STREAMCONTENT_SERIALIZETOSTREAMASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Threading::Tasks::Task* CallVirtual_SerializeToStreamAsync(::System::IO::Stream* a1, ::System::Net::TransportContext* a2) {
        return ::unitysdk::invoke_virtual<::System::Threading::Tasks::Task*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_TryComputeLength = ::System::Boolean (*)(void*, ::System::Int64*, const ::MethodInfo*);
    struct Hook_TryComputeLength { static constexpr ::std::uintptr_t rva = 0x21010C00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "TryComputeLength"; using Fn = Fn_TryComputeLength; };
    ::System::Boolean TryComputeLength(::System::Int64* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_STREAMCONTENT_TRYCOMPUTELENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_STREAMCONTENT_TRYCOMPUTELENGTH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryComputeLength(::System::Int64* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StreamContent) == 0x48, "StreamContent size mismatch");
static_assert(offsetof(StreamContent, content) == 0x28, "StreamContent.content offset mismatch");
static_assert(offsetof(StreamContent, cancellationToken) == 0x30, "StreamContent.cancellationToken offset mismatch");
static_assert(offsetof(StreamContent, startPosition) == 0x38, "StreamContent.startPosition offset mismatch");
static_assert(offsetof(StreamContent, contentCopied) == 0x40, "StreamContent.contentCopied offset mismatch");
static_assert(offsetof(StreamContent, bufferSize) == 0x44, "StreamContent.bufferSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Http
