#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/vo/VoxelIrradianceCacheShadingFallback.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/vo/VoxelIrradianceCacheShadingPass.h"

#define RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_VOXELIRRADIANCECACHESETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC10D50)
#define RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_VOXELIRRADIANCECACHESETTINGS_GET_RENDERSCALE_OFFSET UNITYSDK_OFFSET(0x1EC10D20)
#define RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_VOXELIRRADIANCECACHESETTINGS_SET_RENDERSCALE_OFFSET UNITYSDK_OFFSET(0x1EC10D40)

namespace RPG::CustomRP {
namespace offsets {
struct CRPGraphicsSettingsData__VoxelIrradianceCacheSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39257u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x10u;
    static constexpr ::std::size_t kField_HalfRes = 0x11u;
    static constexpr ::std::size_t kField_ForceDisableAO = 0x12u;
    static constexpr ::std::size_t kField_HDRAmbientTex = 0x13u;
    static constexpr ::std::size_t kField_SHCompression = 0x14u;
    static constexpr ::std::size_t kField_EvalSHSimple = 0x15u;
    static constexpr ::std::size_t kField_ShadingPass = 0x18u;
    static constexpr ::std::size_t kField_ShadingFallback = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC10D50u;
    static constexpr ::std::uintptr_t kRva_get_RenderScale = 0x1EC10D20u;
    static constexpr ::std::uintptr_t kRva_set_RenderScale = 0x1EC10D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPGraphicsSettingsData__VoxelIrradianceCacheSettings_TypeDefinitionIndex = 39257u;
#pragma pack(push, 1)
class CRPGraphicsSettingsData__VoxelIrradianceCacheSettings : public ::Il2CppObject {
public:
    ::System::Boolean Enable; // 0x10
    ::System::Boolean HalfRes; // 0x11
    ::System::Boolean ForceDisableAO; // 0x12
    ::System::Boolean HDRAmbientTex; // 0x13
    ::System::Boolean SHCompression; // 0x14
    ::System::Boolean EvalSHSimple; // 0x15
    ::std::uint8_t _pad_0x16[0x2];
    ::UnityEngine::Rendering::VoxelIrradianceCacheShadingPass ShadingPass; // 0x18
    ::UnityEngine::Rendering::VoxelIrradianceCacheShadingFallback ShadingFallback; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC10D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_VOXELIRRADIANCECACHESETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_VOXELIRRADIANCECACHESETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RenderScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_RenderScale { static constexpr ::std::uintptr_t rva = 0x1EC10D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RenderScale"; using Fn = Fn_get_RenderScale; };
    ::System::Single get_RenderScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_VOXELIRRADIANCECACHESETTINGS_GET_RENDERSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_VOXELIRRADIANCECACHESETTINGS_GET_RENDERSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RenderScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_RenderScale { static constexpr ::std::uintptr_t rva = 0x1EC10D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RenderScale"; using Fn = Fn_set_RenderScale; };
    ::System::Void set_RenderScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_VOXELIRRADIANCECACHESETTINGS_SET_RENDERSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_VOXELIRRADIANCECACHESETTINGS_SET_RENDERSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPGraphicsSettingsData__VoxelIrradianceCacheSettings) == 0x20, "CRPGraphicsSettingsData__VoxelIrradianceCacheSettings size mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__VoxelIrradianceCacheSettings, Enable) == 0x10, "CRPGraphicsSettingsData__VoxelIrradianceCacheSettings.Enable offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__VoxelIrradianceCacheSettings, HalfRes) == 0x11, "CRPGraphicsSettingsData__VoxelIrradianceCacheSettings.HalfRes offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__VoxelIrradianceCacheSettings, ForceDisableAO) == 0x12, "CRPGraphicsSettingsData__VoxelIrradianceCacheSettings.ForceDisableAO offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__VoxelIrradianceCacheSettings, HDRAmbientTex) == 0x13, "CRPGraphicsSettingsData__VoxelIrradianceCacheSettings.HDRAmbientTex offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__VoxelIrradianceCacheSettings, SHCompression) == 0x14, "CRPGraphicsSettingsData__VoxelIrradianceCacheSettings.SHCompression offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__VoxelIrradianceCacheSettings, EvalSHSimple) == 0x15, "CRPGraphicsSettingsData__VoxelIrradianceCacheSettings.EvalSHSimple offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__VoxelIrradianceCacheSettings, ShadingPass) == 0x18, "CRPGraphicsSettingsData__VoxelIrradianceCacheSettings.ShadingPass offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__VoxelIrradianceCacheSettings, ShadingFallback) == 0x1C, "CRPGraphicsSettingsData__VoxelIrradianceCacheSettings.ShadingFallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
