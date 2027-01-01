#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::PlayerLoop {
namespace offsets {
struct PreLateUpdate__UpdateMasterServerInterface_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4621u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PreLateUpdate__UpdateMasterServerInterface_TypeDefinitionIndex = 4621u;
#pragma pack(push, 1)
struct PreLateUpdate__UpdateMasterServerInterface {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PreLateUpdate__UpdateMasterServerInterface) == 0x1, "PreLateUpdate__UpdateMasterServerInterface size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::PlayerLoop
