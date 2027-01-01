#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"

namespace RPG::Client {
namespace offsets {
struct LinearModuleRendererBehavior__PrototypeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74095u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Mesh = 0x0u;
    static constexpr ::std::size_t kField_Mat = 0x8u;
    static constexpr ::std::size_t kField_SubMeshIndex = 0x10u;
    static constexpr ::std::size_t kField_Bounds = 0x14u;
    static constexpr ::std::size_t kField_ItemDatas = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LinearModuleRendererBehavior__PrototypeData_TypeDefinitionIndex = 74095u;
#pragma pack(push, 1)
struct LinearModuleRendererBehavior__PrototypeData {
    ::UnityEngine::Mesh* Mesh; // 0x0
    ::UnityEngine::Material* Mat; // 0x8
    ::System::Int32 SubMeshIndex; // 0x10
    ::UnityEngine::Bounds Bounds; // 0x14
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppList<::RPG::Client::LinearModuleRendererBehavior__ItemData>* ItemDatas; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LinearModuleRendererBehavior__PrototypeData) == 0x38, "LinearModuleRendererBehavior__PrototypeData size mismatch");
static_assert(offsetof(LinearModuleRendererBehavior__PrototypeData, Mesh) == 0x0, "LinearModuleRendererBehavior__PrototypeData.Mesh offset mismatch");
static_assert(offsetof(LinearModuleRendererBehavior__PrototypeData, Mat) == 0x8, "LinearModuleRendererBehavior__PrototypeData.Mat offset mismatch");
static_assert(offsetof(LinearModuleRendererBehavior__PrototypeData, SubMeshIndex) == 0x10, "LinearModuleRendererBehavior__PrototypeData.SubMeshIndex offset mismatch");
static_assert(offsetof(LinearModuleRendererBehavior__PrototypeData, Bounds) == 0x14, "LinearModuleRendererBehavior__PrototypeData.Bounds offset mismatch");
static_assert(offsetof(LinearModuleRendererBehavior__PrototypeData, ItemDatas) == 0x30, "LinearModuleRendererBehavior__PrototypeData.ItemDatas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
