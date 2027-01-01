#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct JsonContractType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9857u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JsonContractType : ::System::Int32 {
    None = 0,
    Object = 1,
    Array = 2,
    Primitive = 3,
    String = 4,
    Dictionary = 5,
    Dynamic = 6,
    Serializable = 7,
    Linq = 8,
};
static_assert(sizeof(JsonContractType) == 0x4, "JsonContractType enum size mismatch");
} // namespace Newtonsoft::Json::Serialization
