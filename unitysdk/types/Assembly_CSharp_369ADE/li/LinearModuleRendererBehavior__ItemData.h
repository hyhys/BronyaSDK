#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

namespace RPG::Client {
namespace offsets {
struct LinearModuleRendererBehavior__ItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74096u;
    static constexpr ::std::size_t kSize = 0x3Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x0u;
    static constexpr ::std::size_t kField_Pos = 0x4u;
    static constexpr ::std::size_t kField_Rotation = 0x10u;
    static constexpr ::std::size_t kField_Scale = 0x20u;
    static constexpr ::std::size_t kField_CustomData = 0x2Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LinearModuleRendererBehavior__ItemData_TypeDefinitionIndex = 74096u;
#pragma pack(push, 1)
struct LinearModuleRendererBehavior__ItemData {
    ::System::Int32 GroupID; // 0x0
    ::UnityEngine::Vector3 Pos; // 0x4
    ::UnityEngine::Quaternion Rotation; // 0x10
    ::UnityEngine::Vector3 Scale; // 0x20
    ::UnityEngine::Vector4 CustomData; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LinearModuleRendererBehavior__ItemData) == 0x3C, "LinearModuleRendererBehavior__ItemData size mismatch");
static_assert(offsetof(LinearModuleRendererBehavior__ItemData, GroupID) == 0x0, "LinearModuleRendererBehavior__ItemData.GroupID offset mismatch");
static_assert(offsetof(LinearModuleRendererBehavior__ItemData, Pos) == 0x4, "LinearModuleRendererBehavior__ItemData.Pos offset mismatch");
static_assert(offsetof(LinearModuleRendererBehavior__ItemData, Rotation) == 0x10, "LinearModuleRendererBehavior__ItemData.Rotation offset mismatch");
static_assert(offsetof(LinearModuleRendererBehavior__ItemData, Scale) == 0x20, "LinearModuleRendererBehavior__ItemData.Scale offset mismatch");
static_assert(offsetof(LinearModuleRendererBehavior__ItemData, CustomData) == 0x2C, "LinearModuleRendererBehavior__ItemData.CustomData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
