#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct NamespaceHandling_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1819u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NamespaceHandling : ::System::Int32 {
    Default = 0,
    OmitDuplicates = 1,
};
static_assert(sizeof(NamespaceHandling) == 0x4, "NamespaceHandling enum size mismatch");
} // namespace System::Xml
