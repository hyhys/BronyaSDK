#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct SDFStreamingParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4264u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_canUnloadSectors = 0x10u;
    static constexpr ::std::size_t kField_requestLoadSectors = 0x18u;
    static constexpr ::std::size_t kField_canUnloadSectorCount = 0x20u;
    static constexpr ::std::size_t kField_requestLoadSectorCount = 0x24u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SDFStreamingParams_TypeDefinitionIndex = 4264u;
#pragma pack(push, 1)
class SDFStreamingParams : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::SDFSectorCoord>* canUnloadSectors; // 0x10
    ::Il2CppArray<::UnityEngine::SDFSectorCoord>* requestLoadSectors; // 0x18
    ::System::Int32 canUnloadSectorCount; // 0x20
    ::System::Int32 requestLoadSectorCount; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SDFStreamingParams) == 0x28, "SDFStreamingParams size mismatch");
static_assert(offsetof(SDFStreamingParams, canUnloadSectors) == 0x10, "SDFStreamingParams.canUnloadSectors offset mismatch");
static_assert(offsetof(SDFStreamingParams, requestLoadSectors) == 0x18, "SDFStreamingParams.requestLoadSectors offset mismatch");
static_assert(offsetof(SDFStreamingParams, canUnloadSectorCount) == 0x20, "SDFStreamingParams.canUnloadSectorCount offset mismatch");
static_assert(offsetof(SDFStreamingParams, requestLoadSectorCount) == 0x24, "SDFStreamingParams.requestLoadSectorCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
