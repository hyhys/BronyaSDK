#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

namespace offsets {
struct KBPPKMAJGCG__InstanceRelativeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73507u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_position = 0x0u;
    static constexpr ::std::size_t kField_rotation = 0xCu;
    static constexpr ::std::size_t kField_scale = 0x1Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBPPKMAJGCG__InstanceRelativeData_TypeDefinitionIndex = 73507u;
#pragma pack(push, 1)
struct KBPPKMAJGCG__InstanceRelativeData {
    ::UnityEngine::Vector3 position; // 0x0
    ::UnityEngine::Vector4 rotation; // 0xC
    ::UnityEngine::Vector3 scale; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBPPKMAJGCG__InstanceRelativeData) == 0x28, "KBPPKMAJGCG__InstanceRelativeData size mismatch");
static_assert(offsetof(KBPPKMAJGCG__InstanceRelativeData, position) == 0x0, "KBPPKMAJGCG__InstanceRelativeData.position offset mismatch");
static_assert(offsetof(KBPPKMAJGCG__InstanceRelativeData, rotation) == 0xC, "KBPPKMAJGCG__InstanceRelativeData.rotation offset mismatch");
static_assert(offsetof(KBPPKMAJGCG__InstanceRelativeData, scale) == 0x1C, "KBPPKMAJGCG__InstanceRelativeData.scale offset mismatch");
UNITYSDK_DIAG_POP
