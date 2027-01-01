#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct StandaloneWebResources__IndexEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41152u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x0u;
    static constexpr ::std::size_t kField_offset = 0x8u;
    static constexpr ::std::size_t kField_length = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StandaloneWebResources__IndexEntry_TypeDefinitionIndex = 41152u;
#pragma pack(push, 1)
struct StandaloneWebResources__IndexEntry {
    ::System::String* name; // 0x0
    ::System::Int64 offset; // 0x8
    ::System::Int32 length; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StandaloneWebResources__IndexEntry) == 0x18, "StandaloneWebResources__IndexEntry size mismatch");
static_assert(offsetof(StandaloneWebResources__IndexEntry, name) == 0x0, "StandaloneWebResources__IndexEntry.name offset mismatch");
static_assert(offsetof(StandaloneWebResources__IndexEntry, offset) == 0x8, "StandaloneWebResources__IndexEntry.offset offset mismatch");
static_assert(offsetof(StandaloneWebResources__IndexEntry, length) == 0x10, "StandaloneWebResources__IndexEntry.length offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
