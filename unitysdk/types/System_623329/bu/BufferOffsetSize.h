#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_NET_SECURITY_BUFFEROFFSETSIZE_CTOR_OFFSET UNITYSDK_OFFSET(0x2116E430)
#define MONO_NET_SECURITY_BUFFEROFFSETSIZE_GET_ENDOFFSET_OFFSET UNITYSDK_OFFSET(0x2116E9A0)
#define MONO_NET_SECURITY_BUFFEROFFSETSIZE_GET_REMAINING_OFFSET UNITYSDK_OFFSET(0x2116E9B0)
#define MONO_NET_SECURITY_BUFFEROFFSETSIZE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2116E9E0)

namespace Mono::Net::Security {
namespace offsets {
struct BufferOffsetSize_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2422u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Buffer = 0x10u;
    static constexpr ::std::size_t kField_Offset = 0x18u;
    static constexpr ::std::size_t kField_Size = 0x1Cu;
    static constexpr ::std::size_t kField_TotalBytes = 0x20u;
    static constexpr ::std::size_t kField_Complete = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2116E430u;
    static constexpr ::std::uintptr_t kRva_get_EndOffset = 0x2116E9A0u;
    static constexpr ::std::uintptr_t kRva_get_Remaining = 0x2116E9B0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2116E9E0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BufferOffsetSize_TypeDefinitionIndex = 2422u;
#pragma pack(push, 1)
class BufferOffsetSize : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* Buffer; // 0x10
    ::System::Int32 Offset; // 0x18
    ::System::Int32 Size; // 0x1C
    ::System::Int32 TotalBytes; // 0x20
    ::System::Boolean Complete; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2116E430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_BUFFEROFFSETSIZE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_BUFFEROFFSETSIZE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_EndOffset = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndOffset { static constexpr ::std::uintptr_t rva = 0x2116E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndOffset"; using Fn = Fn_get_EndOffset; };
    ::System::Int32 get_EndOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_BUFFEROFFSETSIZE_GET_ENDOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_BUFFEROFFSETSIZE_GET_ENDOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Remaining = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Remaining { static constexpr ::std::uintptr_t rva = 0x2116E9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Remaining"; using Fn = Fn_get_Remaining; };
    ::System::Int32 get_Remaining(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_BUFFEROFFSETSIZE_GET_REMAINING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_BUFFEROFFSETSIZE_GET_REMAINING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2116E9E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_BUFFEROFFSETSIZE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_BUFFEROFFSETSIZE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BufferOffsetSize) == 0x28, "BufferOffsetSize size mismatch");
static_assert(offsetof(BufferOffsetSize, Buffer) == 0x10, "BufferOffsetSize.Buffer offset mismatch");
static_assert(offsetof(BufferOffsetSize, Offset) == 0x18, "BufferOffsetSize.Offset offset mismatch");
static_assert(offsetof(BufferOffsetSize, Size) == 0x1C, "BufferOffsetSize.Size offset mismatch");
static_assert(offsetof(BufferOffsetSize, TotalBytes) == 0x20, "BufferOffsetSize.TotalBytes offset mismatch");
static_assert(offsetof(BufferOffsetSize, Complete) == 0x24, "BufferOffsetSize.Complete offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net::Security
