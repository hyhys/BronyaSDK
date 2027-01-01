#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngineInternal::Input {
namespace offsets {
struct NativeInputEventBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5812u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_eventBuffer = 0x0u;
    static constexpr ::std::size_t kField_eventCount = 0x8u;
    static constexpr ::std::size_t kField_sizeInBytes = 0xCu;
    static constexpr ::std::size_t kField_capacityInBytes = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeInputEventBuffer_TypeDefinitionIndex = 5812u;
#pragma pack(push, 1)
struct NativeInputEventBuffer {
    void* eventBuffer; // 0x0
    ::System::Int32 eventCount; // 0x8
    ::System::Int32 sizeInBytes; // 0xC
    ::System::Int32 capacityInBytes; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeInputEventBuffer) == 0x18, "NativeInputEventBuffer size mismatch");
static_assert(offsetof(NativeInputEventBuffer, eventBuffer) == 0x0, "NativeInputEventBuffer.eventBuffer offset mismatch");
static_assert(offsetof(NativeInputEventBuffer, eventCount) == 0x8, "NativeInputEventBuffer.eventCount offset mismatch");
static_assert(offsetof(NativeInputEventBuffer, sizeInBytes) == 0xC, "NativeInputEventBuffer.sizeInBytes offset mismatch");
static_assert(offsetof(NativeInputEventBuffer, capacityInBytes) == 0x10, "NativeInputEventBuffer.capacityInBytes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngineInternal::Input
