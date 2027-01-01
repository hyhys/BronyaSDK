#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_MONOCHUNKSTREAM_CHUNK_CTOR_OFFSET UNITYSDK_OFFSET(0x21216660)
#define SYSTEM_NET_MONOCHUNKSTREAM_CHUNK_READ_OFFSET UNITYSDK_OFFSET(0x21215710)

namespace System::Net {
namespace offsets {
struct MonoChunkStream__Chunk_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2869u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Bytes = 0x10u;
    static constexpr ::std::size_t kField_Offset = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21216660u;
    static constexpr ::std::uintptr_t kRva_Read = 0x21215710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoChunkStream__Chunk_TypeDefinitionIndex = 2869u;
#pragma pack(push, 1)
class MonoChunkStream__Chunk : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* Bytes; // 0x10
    ::System::Int32 Offset; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21216660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_MONOCHUNKSTREAM_CHUNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_MONOCHUNKSTREAM_CHUNK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Read = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x21215710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Int32 Read(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_MONOCHUNKSTREAM_CHUNK_READ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_MONOCHUNKSTREAM_CHUNK_READ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoChunkStream__Chunk) == 0x20, "MonoChunkStream__Chunk size mismatch");
static_assert(offsetof(MonoChunkStream__Chunk, Bytes) == 0x10, "MonoChunkStream__Chunk.Bytes offset mismatch");
static_assert(offsetof(MonoChunkStream__Chunk, Offset) == 0x18, "MonoChunkStream__Chunk.Offset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
