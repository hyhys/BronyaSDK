#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/be/Behaviour.h"

#define UNITYENGINE_VOLUMETRICCLOUDSPHERE_GET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x215E7870)
#define UNITYENGINE_VOLUMETRICCLOUDSPHERE_SETMATERIALPROPERTYBLOCK_OFFSET UNITYSDK_OFFSET(0x215E7880)

namespace UnityEngine {
namespace offsets {
struct VolumetricCloudSphere_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4275u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_material = 0x215E7870u;
    static constexpr ::std::uintptr_t kRva_SetMaterialPropertyBlock = 0x215E7880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumetricCloudSphere_TypeDefinitionIndex = 4275u;
#pragma pack(push, 1)
class VolumetricCloudSphere : public ::UnityEngine::Behaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_material = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_material { static constexpr ::std::uintptr_t rva = 0x215E7870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_material"; using Fn = Fn_get_material; };
    ::UnityEngine::Material* get_material(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VOLUMETRICCLOUDSPHERE_GET_MATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VOLUMETRICCLOUDSPHERE_GET_MATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMaterialPropertyBlock = ::System::Void (*)(void*, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*);
    struct Hook_SetMaterialPropertyBlock { static constexpr ::std::uintptr_t rva = 0x215E7880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaterialPropertyBlock"; using Fn = Fn_SetMaterialPropertyBlock; };
    ::System::Void SetMaterialPropertyBlock(::UnityEngine::MaterialPropertyBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VOLUMETRICCLOUDSPHERE_SETMATERIALPROPERTYBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VOLUMETRICCLOUDSPHERE_SETMATERIALPROPERTYBLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumetricCloudSphere) == 0x18, "VolumetricCloudSphere size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
