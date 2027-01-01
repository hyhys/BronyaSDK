#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json::Bson {
namespace offsets {
struct BsonReader__BsonReaderState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9986u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BsonReader__BsonReaderState : ::System::Int32 {
    Normal = 0,
    ReferenceStart = 1,
    ReferenceRef = 2,
    ReferenceId = 3,
    CodeWScopeStart = 4,
    CodeWScopeCode = 5,
    CodeWScopeScope = 6,
    CodeWScopeScopeObject = 7,
    CodeWScopeScopeEnd = 8,
};
static_assert(sizeof(BsonReader__BsonReaderState) == 0x4, "BsonReader__BsonReaderState enum size mismatch");
} // namespace Newtonsoft::Json::Bson
