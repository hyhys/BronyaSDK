#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriFsWebInstaller__ModulePlatformConfig.h"

namespace CriWare {
namespace offsets {
struct CriFsWebInstaller__ModuleConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41756u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_numInstallers = 0x0u;
    static constexpr ::std::size_t kField_proxyHost = 0x8u;
    static constexpr ::std::size_t kField_proxyPort = 0x10u;
    static constexpr ::std::size_t kField_userAgent = 0x18u;
    static constexpr ::std::size_t kField_inactiveTimeoutSec = 0x20u;
    static constexpr ::std::size_t kField_allowInsecureSSL = 0x24u;
    static constexpr ::std::size_t kField_crcEnabled = 0x25u;
    static constexpr ::std::size_t kField_platformConfig = 0x26u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriFsWebInstaller__ModuleConfig_TypeDefinitionIndex = 41756u;
#pragma pack(push, 1)
struct CriFsWebInstaller__ModuleConfig {
    ::System::UInt32 numInstallers; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* proxyHost; // 0x8
    ::System::UInt16 proxyPort; // 0x10
    ::std::uint8_t _pad_0x12[0x6];
    ::System::String* userAgent; // 0x18
    ::System::UInt32 inactiveTimeoutSec; // 0x20
    ::System::Boolean allowInsecureSSL; // 0x24
    ::System::Boolean crcEnabled; // 0x25
    ::CriWare::CriFsWebInstaller__ModulePlatformConfig platformConfig; // 0x26
    ::std::uint8_t _tail_pad_0x27[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriFsWebInstaller__ModuleConfig) == 0x28, "CriFsWebInstaller__ModuleConfig size mismatch");
static_assert(offsetof(CriFsWebInstaller__ModuleConfig, numInstallers) == 0x0, "CriFsWebInstaller__ModuleConfig.numInstallers offset mismatch");
static_assert(offsetof(CriFsWebInstaller__ModuleConfig, proxyHost) == 0x8, "CriFsWebInstaller__ModuleConfig.proxyHost offset mismatch");
static_assert(offsetof(CriFsWebInstaller__ModuleConfig, proxyPort) == 0x10, "CriFsWebInstaller__ModuleConfig.proxyPort offset mismatch");
static_assert(offsetof(CriFsWebInstaller__ModuleConfig, userAgent) == 0x18, "CriFsWebInstaller__ModuleConfig.userAgent offset mismatch");
static_assert(offsetof(CriFsWebInstaller__ModuleConfig, inactiveTimeoutSec) == 0x20, "CriFsWebInstaller__ModuleConfig.inactiveTimeoutSec offset mismatch");
static_assert(offsetof(CriFsWebInstaller__ModuleConfig, allowInsecureSSL) == 0x24, "CriFsWebInstaller__ModuleConfig.allowInsecureSSL offset mismatch");
static_assert(offsetof(CriFsWebInstaller__ModuleConfig, crcEnabled) == 0x25, "CriFsWebInstaller__ModuleConfig.crcEnabled offset mismatch");
static_assert(offsetof(CriFsWebInstaller__ModuleConfig, platformConfig) == 0x26, "CriFsWebInstaller__ModuleConfig.platformConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
