#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC__PSInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48087u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHYSDKC__PSInfo_TypeDefinitionIndex = 48087u;
#pragma pack(push, 1)
class MHYSDKC__PSInfo : public ::Il2CppObject {
public:
    using DLCResult = ::MiHoYo::SDK::MHYSDKC__PSInfo__DLCResult;
    using DownloadStatus = ::MiHoYo::SDK::MHYSDKC__PSInfo__DownloadStatus;
    using PackageType = ::MiHoYo::SDK::MHYSDKC__PSInfo__PackageType;
    using NpState = ::MiHoYo::SDK::MHYSDKC__PSInfo__NpState;
    using CommerceDialogMode = ::MiHoYo::SDK::MHYSDKC__PSInfo__CommerceDialogMode;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHYSDKC__PSInfo) == 0x10, "MHYSDKC__PSInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
