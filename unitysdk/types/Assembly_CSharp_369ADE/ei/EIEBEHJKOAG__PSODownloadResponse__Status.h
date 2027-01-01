#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EIEBEHJKOAG__PSODownloadResponse__Status_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49284u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_code = 0x0u;
    static constexpr ::std::size_t kField_message = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIEBEHJKOAG__PSODownloadResponse__Status_TypeDefinitionIndex = 49284u;
#pragma pack(push, 1)
struct EIEBEHJKOAG__PSODownloadResponse__Status {
    ::System::Int32 code; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* message; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIEBEHJKOAG__PSODownloadResponse__Status) == 0x10, "EIEBEHJKOAG__PSODownloadResponse__Status size mismatch");
static_assert(offsetof(EIEBEHJKOAG__PSODownloadResponse__Status, code) == 0x0, "EIEBEHJKOAG__PSODownloadResponse__Status.code offset mismatch");
static_assert(offsetof(EIEBEHJKOAG__PSODownloadResponse__Status, message) == 0x8, "EIEBEHJKOAG__PSODownloadResponse__Status.message offset mismatch");
UNITYSDK_DIAG_POP
