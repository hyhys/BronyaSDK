#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::IO::MemoryMappedFiles {
namespace offsets {
struct MemoryMappedFileSecurity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3123u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MemoryMappedFileSecurity_TypeDefinitionIndex = 3123u;
#pragma pack(push, 1)
class MemoryMappedFileSecurity : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace System::IO::MemoryMappedFiles
