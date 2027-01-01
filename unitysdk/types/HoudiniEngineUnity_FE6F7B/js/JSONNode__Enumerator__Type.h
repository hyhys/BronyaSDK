#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct JSONNode__Enumerator__Type_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42303u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JSONNode__Enumerator__Type : ::System::Int32 {
    None = 0,
    Array = 1,
    Object = 2,
};
static_assert(sizeof(JSONNode__Enumerator__Type) == 0x4, "JSONNode__Enumerator__Type enum size mismatch");
} // namespace HoudiniEngineUnity
