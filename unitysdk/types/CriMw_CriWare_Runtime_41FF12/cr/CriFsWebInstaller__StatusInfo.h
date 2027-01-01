#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriFsWebInstaller__Error.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriFsWebInstaller__Status.h"

namespace CriWare {
namespace offsets {
struct CriFsWebInstaller__StatusInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41755u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_status = 0x0u;
    static constexpr ::std::size_t kField_error = 0x4u;
    static constexpr ::std::size_t kField_httpStatusCode = 0x8u;
    static constexpr ::std::size_t kField_contentsSize = 0x10u;
    static constexpr ::std::size_t kField_receivedSize = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriFsWebInstaller__StatusInfo_TypeDefinitionIndex = 41755u;
#pragma pack(push, 1)
struct CriFsWebInstaller__StatusInfo {
    ::CriWare::CriFsWebInstaller__Status status; // 0x0
    ::CriWare::CriFsWebInstaller__Error error; // 0x4
    ::System::Int32 httpStatusCode; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::System::Int64 contentsSize; // 0x10
    ::System::Int64 receivedSize; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriFsWebInstaller__StatusInfo) == 0x20, "CriFsWebInstaller__StatusInfo size mismatch");
static_assert(offsetof(CriFsWebInstaller__StatusInfo, status) == 0x0, "CriFsWebInstaller__StatusInfo.status offset mismatch");
static_assert(offsetof(CriFsWebInstaller__StatusInfo, error) == 0x4, "CriFsWebInstaller__StatusInfo.error offset mismatch");
static_assert(offsetof(CriFsWebInstaller__StatusInfo, httpStatusCode) == 0x8, "CriFsWebInstaller__StatusInfo.httpStatusCode offset mismatch");
static_assert(offsetof(CriFsWebInstaller__StatusInfo, contentsSize) == 0x10, "CriFsWebInstaller__StatusInfo.contentsSize offset mismatch");
static_assert(offsetof(CriFsWebInstaller__StatusInfo, receivedSize) == 0x18, "CriFsWebInstaller__StatusInfo.receivedSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
