#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security::Util {
namespace offsets {
struct Tokenizer__TokenSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 976u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Tokenizer__TokenSource : ::System::Int32 {
    UnicodeByteArray = 0,
    UTF8ByteArray = 1,
    ASCIIByteArray = 2,
    CharArray = 3,
    String = 4,
    NestedStrings = 5,
    Other = 6,
};
static_assert(sizeof(Tokenizer__TokenSource) == 0x4, "Tokenizer__TokenSource enum size mismatch");
} // namespace System::Security::Util
