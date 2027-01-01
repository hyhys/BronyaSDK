#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Uploader {
namespace offsets {
struct AWSUploader__AwsRegion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48542u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AWSUploader__AwsRegion_TypeDefinitionIndex = 48542u;
#pragma pack(push, 1)
class AWSUploader__AwsRegion : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AWSUploader__AwsRegion) == 0x10, "AWSUploader__AwsRegion size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Uploader
