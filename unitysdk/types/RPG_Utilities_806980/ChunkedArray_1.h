#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ChunkedArray_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36884u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChunkedArray_1_TypeDefinitionIndex = 36884u;
#pragma pack(push, 1)
class ChunkedArray_1 : public ::Il2CppObject {
public:
    using Chunk = ::RPG::Client::ChunkedArray_1__Chunk;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::Client
