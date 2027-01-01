#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_VOLUMELAYERPRESET_CTOR_OFFSET UNITYSDK_OFFSET(0x1D93F480)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_VolumeLayerPreset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42002u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__layerName = 0x10u;
    static constexpr ::std::size_t kField__strength = 0x18u;
    static constexpr ::std::size_t kField__uiExpanded = 0x1Cu;
    static constexpr ::std::size_t kField__tile = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D93F480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_VolumeLayerPreset_TypeDefinitionIndex = 42002u;
#pragma pack(push, 1)
class HEU_VolumeLayerPreset : public ::Il2CppObject {
public:
    ::System::String* _layerName; // 0x10
    ::System::Single _strength; // 0x18
    ::System::Boolean _uiExpanded; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Int32 _tile; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D93F480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMELAYERPRESET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMELAYERPRESET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_VolumeLayerPreset) == 0x28, "HEU_VolumeLayerPreset size mismatch");
static_assert(offsetof(HEU_VolumeLayerPreset, _layerName) == 0x10, "HEU_VolumeLayerPreset._layerName offset mismatch");
static_assert(offsetof(HEU_VolumeLayerPreset, _strength) == 0x18, "HEU_VolumeLayerPreset._strength offset mismatch");
static_assert(offsetof(HEU_VolumeLayerPreset, _uiExpanded) == 0x1C, "HEU_VolumeLayerPreset._uiExpanded offset mismatch");
static_assert(offsetof(HEU_VolumeLayerPreset, _tile) == 0x20, "HEU_VolumeLayerPreset._tile offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
