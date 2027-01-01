#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json::Utilities {
namespace offsets {
struct ConvertUtils__ConvertResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9796u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ConvertUtils__ConvertResult : ::System::Int32 {
    Success = 0,
    CannotConvertNull = 1,
    NotInstantiableType = 2,
    NoValidConversion = 3,
};
static_assert(sizeof(ConvertUtils__ConvertResult) == 0x4, "ConvertUtils__ConvertResult enum size mismatch");
} // namespace Newtonsoft::Json::Utilities
