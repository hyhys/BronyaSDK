#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sh/ShadowCastingMode.h"

#define RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_INDEXEDMATERIAL_CTOR_OFFSET UNITYSDK_OFFSET(0xF4C4B20)

namespace RPG::Client {
namespace offsets {
struct Scene_InstanceArrayMonoPlugin__IndexedMaterial_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74054u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x10u;
    static constexpr ::std::size_t kField_material = 0x18u;
    static constexpr ::std::size_t kField_CastShadows = 0x20u;
    static constexpr ::std::size_t kField_ReceiveShadows = 0x24u;
    static constexpr ::std::size_t kField_RenderingLayerMask = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4C4B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Scene_InstanceArrayMonoPlugin__IndexedMaterial_TypeDefinitionIndex = 74054u;
#pragma pack(push, 1)
class Scene_InstanceArrayMonoPlugin__IndexedMaterial : public ::Il2CppObject {
public:
    ::System::Int32 id; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::UnityEngine::Material* material; // 0x18
    ::UnityEngine::Rendering::ShadowCastingMode CastShadows; // 0x20
    ::System::Boolean ReceiveShadows; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::UInt32 RenderingLayerMask; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4C4B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_INDEXEDMATERIAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_INDEXEDMATERIAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Scene_InstanceArrayMonoPlugin__IndexedMaterial) == 0x30, "Scene_InstanceArrayMonoPlugin__IndexedMaterial size mismatch");
static_assert(offsetof(Scene_InstanceArrayMonoPlugin__IndexedMaterial, id) == 0x10, "Scene_InstanceArrayMonoPlugin__IndexedMaterial.id offset mismatch");
static_assert(offsetof(Scene_InstanceArrayMonoPlugin__IndexedMaterial, material) == 0x18, "Scene_InstanceArrayMonoPlugin__IndexedMaterial.material offset mismatch");
static_assert(offsetof(Scene_InstanceArrayMonoPlugin__IndexedMaterial, CastShadows) == 0x20, "Scene_InstanceArrayMonoPlugin__IndexedMaterial.CastShadows offset mismatch");
static_assert(offsetof(Scene_InstanceArrayMonoPlugin__IndexedMaterial, ReceiveShadows) == 0x24, "Scene_InstanceArrayMonoPlugin__IndexedMaterial.ReceiveShadows offset mismatch");
static_assert(offsetof(Scene_InstanceArrayMonoPlugin__IndexedMaterial, RenderingLayerMask) == 0x28, "Scene_InstanceArrayMonoPlugin__IndexedMaterial.RenderingLayerMask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
