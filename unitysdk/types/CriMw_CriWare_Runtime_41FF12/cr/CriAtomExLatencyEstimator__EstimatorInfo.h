#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExLatencyEstimator__Status.h"

namespace CriWare {
namespace offsets {
struct CriAtomExLatencyEstimator__EstimatorInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41641u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_status = 0x0u;
    static constexpr ::std::size_t kField_estimated_latency = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExLatencyEstimator__EstimatorInfo_TypeDefinitionIndex = 41641u;
#pragma pack(push, 1)
struct CriAtomExLatencyEstimator__EstimatorInfo {
    ::CriWare::CriAtomExLatencyEstimator__Status status; // 0x0
    ::System::UInt32 estimated_latency; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExLatencyEstimator__EstimatorInfo) == 0x8, "CriAtomExLatencyEstimator__EstimatorInfo size mismatch");
static_assert(offsetof(CriAtomExLatencyEstimator__EstimatorInfo, status) == 0x0, "CriAtomExLatencyEstimator__EstimatorInfo.status offset mismatch");
static_assert(offsetof(CriAtomExLatencyEstimator__EstimatorInfo, estimated_latency) == 0x4, "CriAtomExLatencyEstimator__EstimatorInfo.estimated_latency offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
