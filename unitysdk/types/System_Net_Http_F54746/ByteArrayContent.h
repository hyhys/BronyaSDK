#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Net_Http_F54746/HttpContent.h"

#define SYSTEM_NET_HTTP_BYTEARRAYCONTENT_CTOR_OFFSET UNITYSDK_OFFSET(0x20FF4F40)
#define SYSTEM_NET_HTTP_BYTEARRAYCONTENT_SERIALIZETOSTREAMASYNC_OFFSET UNITYSDK_OFFSET(0x20FF4FA0)
#define SYSTEM_NET_HTTP_BYTEARRAYCONTENT_TRYCOMPUTELENGTH_OFFSET UNITYSDK_OFFSET(0x20FF5070)

namespace System::Net::Http {
namespace offsets {
struct ByteArrayContent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3758u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_content = 0x28u;
    static constexpr ::std::size_t kField_count = 0x30u;
    static constexpr ::std::size_t kField_offset = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FF4F40u;
    static constexpr ::std::uintptr_t kRva_SerializeToStreamAsync = 0x20FF4FA0u;
    static constexpr int kSlot_SerializeToStreamAsync = 6;
    static constexpr ::std::uintptr_t kRva_TryComputeLength = 0x20FF5070u;
    static constexpr int kSlot_TryComputeLength = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByteArrayContent_TypeDefinitionIndex = 3758u;
#pragma pack(push, 1)
class ByteArrayContent : public ::System::Net::Http::HttpContent {
public:
    ::Il2CppArray<::System::Byte>* content; // 0x28
    ::System::Int32 count; // 0x30
    ::System::Int32 offset; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FF4F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_BYTEARRAYCONTENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_BYTEARRAYCONTENT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SerializeToStreamAsync = ::System::Threading::Tasks::Task* (*)(void*, ::System::IO::Stream*, ::System::Net::TransportContext*, const ::MethodInfo*);
    struct Hook_SerializeToStreamAsync { static constexpr ::std::uintptr_t rva = 0x20FF4FA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SerializeToStreamAsync"; using Fn = Fn_SerializeToStreamAsync; };
    ::System::Threading::Tasks::Task* SerializeToStreamAsync(::System::IO::Stream* a1, ::System::Net::TransportContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_BYTEARRAYCONTENT_SERIALIZETOSTREAMASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(void*, ::System::IO::Stream*, ::System::Net::TransportContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_BYTEARRAYCONTENT_SERIALIZETOSTREAMASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Threading::Tasks::Task* CallVirtual_SerializeToStreamAsync(::System::IO::Stream* a1, ::System::Net::TransportContext* a2) {
        return ::unitysdk::invoke_virtual<::System::Threading::Tasks::Task*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_TryComputeLength = ::System::Boolean (*)(void*, ::System::Int64*, const ::MethodInfo*);
    struct Hook_TryComputeLength { static constexpr ::std::uintptr_t rva = 0x20FF5070u; static constexpr int slot = 7; static constexpr ::std::string_view name = "TryComputeLength"; using Fn = Fn_TryComputeLength; };
    ::System::Boolean TryComputeLength(::System::Int64* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_BYTEARRAYCONTENT_TRYCOMPUTELENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_BYTEARRAYCONTENT_TRYCOMPUTELENGTH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryComputeLength(::System::Int64* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByteArrayContent) == 0x38, "ByteArrayContent size mismatch");
static_assert(offsetof(ByteArrayContent, content) == 0x28, "ByteArrayContent.content offset mismatch");
static_assert(offsetof(ByteArrayContent, count) == 0x30, "ByteArrayContent.count offset mismatch");
static_assert(offsetof(ByteArrayContent, offset) == 0x34, "ByteArrayContent.offset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Http
