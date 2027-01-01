#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROTATABLEREGIONPOSE3DMAPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF495690)

namespace RPG::Client {
namespace offsets {
struct RotatableRegionPose3DMapConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72205u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Walkable = 0x10u;
    static constexpr ::std::size_t kField_Unwalkable = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF495690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RotatableRegionPose3DMapConfig_TypeDefinitionIndex = 72205u;
#pragma pack(push, 1)
class RotatableRegionPose3DMapConfig : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* Walkable; // 0x10
    ::UnityEngine::Transform* Unwalkable; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF495690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROTATABLEREGIONPOSE3DMAPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROTATABLEREGIONPOSE3DMAPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RotatableRegionPose3DMapConfig) == 0x20, "RotatableRegionPose3DMapConfig size mismatch");
static_assert(offsetof(RotatableRegionPose3DMapConfig, Walkable) == 0x10, "RotatableRegionPose3DMapConfig.Walkable offset mismatch");
static_assert(offsetof(RotatableRegionPose3DMapConfig, Unwalkable) == 0x18, "RotatableRegionPose3DMapConfig.Unwalkable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
