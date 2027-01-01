#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UIMAP3DCONTAINERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF8342B0)

namespace RPG::Client {
namespace offsets {
struct UIMap3DContainerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72210u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MapModelTransform = 0x10u;
    static constexpr ::std::size_t kField_ViewCenterTransform = 0x18u;
    static constexpr ::std::size_t kField_Cartography3D = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8342B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIMap3DContainerConfig_TypeDefinitionIndex = 72210u;
#pragma pack(push, 1)
class UIMap3DContainerConfig : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* MapModelTransform; // 0x10
    ::UnityEngine::Transform* ViewCenterTransform; // 0x18
    ::RPG::Client::NavMap::ICartography3D* Cartography3D; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8342B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIMap3DContainerConfig) == 0x28, "UIMap3DContainerConfig size mismatch");
static_assert(offsetof(UIMap3DContainerConfig, MapModelTransform) == 0x10, "UIMap3DContainerConfig.MapModelTransform offset mismatch");
static_assert(offsetof(UIMap3DContainerConfig, ViewCenterTransform) == 0x18, "UIMap3DContainerConfig.ViewCenterTransform offset mismatch");
static_assert(offsetof(UIMap3DContainerConfig, Cartography3D) == 0x20, "UIMap3DContainerConfig.Cartography3D offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
