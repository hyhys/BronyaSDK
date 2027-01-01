#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EIEBEHJKOAG__PSODownloadResponse__Result_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49285u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_aggregated_psos_report = 0x0u;
    static constexpr ::std::size_t kField_count = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIEBEHJKOAG__PSODownloadResponse__Result_TypeDefinitionIndex = 49285u;
#pragma pack(push, 1)
struct EIEBEHJKOAG__PSODownloadResponse__Result {
    ::Il2CppArray<::SerializedWarmupPSO*>* aggregated_psos_report; // 0x0
    ::System::Int32 count; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIEBEHJKOAG__PSODownloadResponse__Result) == 0x10, "EIEBEHJKOAG__PSODownloadResponse__Result size mismatch");
static_assert(offsetof(EIEBEHJKOAG__PSODownloadResponse__Result, aggregated_psos_report) == 0x0, "EIEBEHJKOAG__PSODownloadResponse__Result.aggregated_psos_report offset mismatch");
static_assert(offsetof(EIEBEHJKOAG__PSODownloadResponse__Result, count) == 0x8, "EIEBEHJKOAG__PSODownloadResponse__Result.count offset mismatch");
UNITYSDK_DIAG_POP
