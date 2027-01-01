#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CUSTOMRP_VOXELVISUALIZER_CTOR_OFFSET UNITYSDK_OFFSET(0xF94D220)
#define RPG_CUSTOMRP_VOXELVISUALIZER_FIECNMDMEDG_OFFSET UNITYSDK_OFFSET(0xF94D160)
#define RPG_CUSTOMRP_VOXELVISUALIZER_LIGHTCANBEBAKED_OFFSET UNITYSDK_OFFSET(0xF945CE0)

namespace RPG::CustomRP {
namespace offsets {
struct VoxelVisualizer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54050u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF94D220u;
    static constexpr ::std::uintptr_t kRva_FIECNMDMEDG = 0xF94D160u;
    static constexpr ::std::uintptr_t kRva_LightCanBeBaked = 0xF945CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VoxelVisualizer_TypeDefinitionIndex = 54050u;
#pragma pack(push, 1)
class VoxelVisualizer : public ::UnityEngine::MonoBehaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF94D220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOXELVISUALIZER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOXELVISUALIZER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FIECNMDMEDG = ::System::Boolean (*)(::UnityEngine::Light*, const ::MethodInfo*);
    struct Hook_FIECNMDMEDG { static constexpr ::std::uintptr_t rva = 0xF94D160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIECNMDMEDG"; using Fn = Fn_FIECNMDMEDG; };
    static ::System::Boolean FIECNMDMEDG(::UnityEngine::Light* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOXELVISUALIZER_FIECNMDMEDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Light*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOXELVISUALIZER_FIECNMDMEDG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LightCanBeBaked = ::System::Boolean (*)(::UnityEngine::Light*, ::RPG::CustomRP::CustomLightQualityFilter, const ::MethodInfo*);
    struct Hook_LightCanBeBaked { static constexpr ::std::uintptr_t rva = 0xF945CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LightCanBeBaked"; using Fn = Fn_LightCanBeBaked; };
    static ::System::Boolean LightCanBeBaked(::UnityEngine::Light* a1, ::RPG::CustomRP::CustomLightQualityFilter a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOXELVISUALIZER_LIGHTCANBEBAKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Light*, ::RPG::CustomRP::CustomLightQualityFilter, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOXELVISUALIZER_LIGHTCANBEBAKED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VoxelVisualizer) == 0x18, "VoxelVisualizer size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
