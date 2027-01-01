#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LDJDebugDump__InstanceInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49466u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_meshName = 0x0u;
    static constexpr ::std::size_t kField_position = 0x8u;
    static constexpr ::std::size_t kField_rotation = 0x10u;
    static constexpr ::std::size_t kField_scale = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDJDebugDump__InstanceInfo_TypeDefinitionIndex = 49466u;
#pragma pack(push, 1)
struct LDJDebugDump__InstanceInfo {
    ::System::String* meshName; // 0x0
    ::Il2CppArray<::System::Single>* position; // 0x8
    ::Il2CppArray<::System::Single>* rotation; // 0x10
    ::Il2CppArray<::System::Single>* scale; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDJDebugDump__InstanceInfo) == 0x20, "LDJDebugDump__InstanceInfo size mismatch");
static_assert(offsetof(LDJDebugDump__InstanceInfo, meshName) == 0x0, "LDJDebugDump__InstanceInfo.meshName offset mismatch");
static_assert(offsetof(LDJDebugDump__InstanceInfo, position) == 0x8, "LDJDebugDump__InstanceInfo.position offset mismatch");
static_assert(offsetof(LDJDebugDump__InstanceInfo, rotation) == 0x10, "LDJDebugDump__InstanceInfo.rotation offset mismatch");
static_assert(offsetof(LDJDebugDump__InstanceInfo, scale) == 0x18, "LDJDebugDump__InstanceInfo.scale offset mismatch");
UNITYSDK_DIAG_POP
