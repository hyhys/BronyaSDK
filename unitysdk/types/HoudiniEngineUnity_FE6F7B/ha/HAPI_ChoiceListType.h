#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_ChoiceListType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42091u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_ChoiceListType : ::System::Int32 {
    HAPI_CHOICELISTTYPE_NONE = 0,
    HAPI_CHOICELISTTYPE_NORMAL = 1,
    HAPI_CHOICELISTTYPE_MINI = 2,
    HAPI_CHOICELISTTYPE_REPLACE = 3,
    HAPI_CHOICELISTTYPE_TOGGLE = 4,
};
static_assert(sizeof(HAPI_ChoiceListType) == 0x4, "HAPI_ChoiceListType enum size mismatch");
} // namespace HoudiniEngineUnity
