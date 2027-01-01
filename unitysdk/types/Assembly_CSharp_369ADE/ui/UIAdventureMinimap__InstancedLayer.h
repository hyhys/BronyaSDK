#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UIADVENTUREMINIMAP_INSTANCEDLAYER_CTOR_OFFSET UNITYSDK_OFFSET(0xF7DD8E0)

namespace RPG::Client {
namespace offsets {
struct UIAdventureMinimap__InstancedLayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72220u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InstancedZoneIDs = 0x10u;
    static constexpr ::std::size_t kField_Layer = 0x18u;
    static constexpr ::std::size_t kField_LayerTransform = 0x20u;
    static constexpr ::std::size_t kField_InstancedZones = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7DD8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIAdventureMinimap__InstancedLayer_TypeDefinitionIndex = 72220u;
#pragma pack(push, 1)
class UIAdventureMinimap__InstancedLayer : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* InstancedZoneIDs; // 0x10
    ::RPG::Client::MiniMapLayer* Layer; // 0x18
    ::UnityEngine::RectTransform* LayerTransform; // 0x20
    ::Il2CppList<::RPG::Client::UIAdventureMinimap__InstancedZone*>* InstancedZones; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7DD8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADVENTUREMINIMAP_INSTANCEDLAYER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADVENTUREMINIMAP_INSTANCEDLAYER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIAdventureMinimap__InstancedLayer) == 0x30, "UIAdventureMinimap__InstancedLayer size mismatch");
static_assert(offsetof(UIAdventureMinimap__InstancedLayer, InstancedZoneIDs) == 0x10, "UIAdventureMinimap__InstancedLayer.InstancedZoneIDs offset mismatch");
static_assert(offsetof(UIAdventureMinimap__InstancedLayer, Layer) == 0x18, "UIAdventureMinimap__InstancedLayer.Layer offset mismatch");
static_assert(offsetof(UIAdventureMinimap__InstancedLayer, LayerTransform) == 0x20, "UIAdventureMinimap__InstancedLayer.LayerTransform offset mismatch");
static_assert(offsetof(UIAdventureMinimap__InstancedLayer, InstancedZones) == 0x28, "UIAdventureMinimap__InstancedLayer.InstancedZones offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
