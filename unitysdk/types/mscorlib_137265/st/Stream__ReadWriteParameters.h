#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::IO {
namespace offsets {
struct Stream__ReadWriteParameters_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 685u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Buffer = 0x0u;
    static constexpr ::std::size_t kField_Offset = 0x8u;
    static constexpr ::std::size_t kField_Count = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Stream__ReadWriteParameters_TypeDefinitionIndex = 685u;
#pragma pack(push, 1)
struct Stream__ReadWriteParameters {
    ::Il2CppArray<::System::Byte>* Buffer; // 0x0
    ::System::Int32 Offset; // 0x8
    ::System::Int32 Count; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Stream__ReadWriteParameters) == 0x10, "Stream__ReadWriteParameters size mismatch");
static_assert(offsetof(Stream__ReadWriteParameters, Buffer) == 0x0, "Stream__ReadWriteParameters.Buffer offset mismatch");
static_assert(offsetof(Stream__ReadWriteParameters, Offset) == 0x8, "Stream__ReadWriteParameters.Offset offset mismatch");
static_assert(offsetof(Stream__ReadWriteParameters, Count) == 0xC, "Stream__ReadWriteParameters.Count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
