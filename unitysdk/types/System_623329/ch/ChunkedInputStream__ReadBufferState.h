#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_CHUNKEDINPUTSTREAM_READBUFFERSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x211CBB80)

namespace System::Net {
namespace offsets {
struct ChunkedInputStream__ReadBufferState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2826u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Ares = 0x10u;
    static constexpr ::std::size_t kField_Buffer = 0x18u;
    static constexpr ::std::size_t kField_Offset = 0x20u;
    static constexpr ::std::size_t kField_InitialCount = 0x24u;
    static constexpr ::std::size_t kField_Count = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211CBB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChunkedInputStream__ReadBufferState_TypeDefinitionIndex = 2826u;
#pragma pack(push, 1)
class ChunkedInputStream__ReadBufferState : public ::Il2CppObject {
public:
    ::System::Net::HttpStreamAsyncResult* Ares; // 0x10
    ::Il2CppArray<::System::Byte>* Buffer; // 0x18
    ::System::Int32 Offset; // 0x20
    ::System::Int32 InitialCount; // 0x24
    ::System::Int32 Count; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::HttpStreamAsyncResult*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211CBB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Net::HttpStreamAsyncResult* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_CHUNKEDINPUTSTREAM_READBUFFERSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::HttpStreamAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_CHUNKEDINPUTSTREAM_READBUFFERSTATE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChunkedInputStream__ReadBufferState) == 0x30, "ChunkedInputStream__ReadBufferState size mismatch");
static_assert(offsetof(ChunkedInputStream__ReadBufferState, Ares) == 0x10, "ChunkedInputStream__ReadBufferState.Ares offset mismatch");
static_assert(offsetof(ChunkedInputStream__ReadBufferState, Buffer) == 0x18, "ChunkedInputStream__ReadBufferState.Buffer offset mismatch");
static_assert(offsetof(ChunkedInputStream__ReadBufferState, Offset) == 0x20, "ChunkedInputStream__ReadBufferState.Offset offset mismatch");
static_assert(offsetof(ChunkedInputStream__ReadBufferState, InitialCount) == 0x24, "ChunkedInputStream__ReadBufferState.InitialCount offset mismatch");
static_assert(offsetof(ChunkedInputStream__ReadBufferState, Count) == 0x28, "ChunkedInputStream__ReadBufferState.Count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
