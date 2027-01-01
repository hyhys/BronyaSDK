#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::Schema {
namespace offsets {
struct SchemaDeclBase__Use_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2172u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SchemaDeclBase__Use : ::System::Int32 {
    Default = 0,
    Required = 1,
    Implied = 2,
    Fixed = 3,
    RequiredFixed = 4,
};
static_assert(sizeof(SchemaDeclBase__Use) == 0x4, "SchemaDeclBase__Use enum size mismatch");
} // namespace System::Xml::Schema
