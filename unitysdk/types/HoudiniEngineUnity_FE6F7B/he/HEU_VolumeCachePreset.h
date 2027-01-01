#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_VOLUMECACHEPRESET_CTOR_OFFSET UNITYSDK_OFFSET(0x1D9431F0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_VolumeCachePreset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42003u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__objName = 0x10u;
    static constexpr ::std::size_t kField__geoName = 0x18u;
    static constexpr ::std::size_t kField__uiExpanded = 0x20u;
    static constexpr ::std::size_t kField__volumeLayersPresets = 0x28u;
    static constexpr ::std::size_t kField__terrainDataPath = 0x30u;
    static constexpr ::std::size_t kField__tile = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D9431F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_VolumeCachePreset_TypeDefinitionIndex = 42003u;
#pragma pack(push, 1)
class HEU_VolumeCachePreset : public ::Il2CppObject {
public:
    ::System::String* _objName; // 0x10
    ::System::String* _geoName; // 0x18
    ::System::Boolean _uiExpanded; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::Il2CppList<::HoudiniEngineUnity::HEU_VolumeLayerPreset*>* _volumeLayersPresets; // 0x28
    ::System::String* _terrainDataPath; // 0x30
    ::System::Int32 _tile; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D9431F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHEPRESET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHEPRESET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_VolumeCachePreset) == 0x40, "HEU_VolumeCachePreset size mismatch");
static_assert(offsetof(HEU_VolumeCachePreset, _objName) == 0x10, "HEU_VolumeCachePreset._objName offset mismatch");
static_assert(offsetof(HEU_VolumeCachePreset, _geoName) == 0x18, "HEU_VolumeCachePreset._geoName offset mismatch");
static_assert(offsetof(HEU_VolumeCachePreset, _uiExpanded) == 0x20, "HEU_VolumeCachePreset._uiExpanded offset mismatch");
static_assert(offsetof(HEU_VolumeCachePreset, _volumeLayersPresets) == 0x28, "HEU_VolumeCachePreset._volumeLayersPresets offset mismatch");
static_assert(offsetof(HEU_VolumeCachePreset, _terrainDataPath) == 0x30, "HEU_VolumeCachePreset._terrainDataPath offset mismatch");
static_assert(offsetof(HEU_VolumeCachePreset, _tile) == 0x38, "HEU_VolumeCachePreset._tile offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
