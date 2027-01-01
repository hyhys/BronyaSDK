#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct TypeNameFormatFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 319u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TypeNameFormatFlags : ::System::Int32 {
    FormatBasic = 0,
    FormatNamespace = 1,
    FormatFullInst = 2,
    FormatAssembly = 4,
    FormatSignature = 8,
    FormatNoVersion = 16,
    FormatAngleBrackets = 64,
    FormatStubInfo = 128,
    FormatGenericParam = 256,
    FormatSerialization = 259,
};
static_assert(sizeof(TypeNameFormatFlags) == 0x4, "TypeNameFormatFlags enum size mismatch");
} // namespace System
