#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sp/SpritePackingRotation.h"

#define SPINE_UNITY_SPINESPRITEATLASASSET_SAVEDREGIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x20EDFBE0)

namespace Spine::Unity {
namespace offsets {
struct SpineSpriteAtlasAsset__SavedRegionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46915u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x10u;
    static constexpr ::std::size_t kField_y = 0x14u;
    static constexpr ::std::size_t kField_width = 0x18u;
    static constexpr ::std::size_t kField_height = 0x1Cu;
    static constexpr ::std::size_t kField_packingRotation = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EDFBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpineSpriteAtlasAsset__SavedRegionInfo_TypeDefinitionIndex = 46915u;
#pragma pack(push, 1)
class SpineSpriteAtlasAsset__SavedRegionInfo : public ::Il2CppObject {
public:
    ::System::Single x; // 0x10
    ::System::Single y; // 0x14
    ::System::Single width; // 0x18
    ::System::Single height; // 0x1C
    ::UnityEngine::SpritePackingRotation packingRotation; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EDFBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINESPRITEATLASASSET_SAVEDREGIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINESPRITEATLASASSET_SAVEDREGIONINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpineSpriteAtlasAsset__SavedRegionInfo) == 0x28, "SpineSpriteAtlasAsset__SavedRegionInfo size mismatch");
static_assert(offsetof(SpineSpriteAtlasAsset__SavedRegionInfo, x) == 0x10, "SpineSpriteAtlasAsset__SavedRegionInfo.x offset mismatch");
static_assert(offsetof(SpineSpriteAtlasAsset__SavedRegionInfo, y) == 0x14, "SpineSpriteAtlasAsset__SavedRegionInfo.y offset mismatch");
static_assert(offsetof(SpineSpriteAtlasAsset__SavedRegionInfo, width) == 0x18, "SpineSpriteAtlasAsset__SavedRegionInfo.width offset mismatch");
static_assert(offsetof(SpineSpriteAtlasAsset__SavedRegionInfo, height) == 0x1C, "SpineSpriteAtlasAsset__SavedRegionInfo.height offset mismatch");
static_assert(offsetof(SpineSpriteAtlasAsset__SavedRegionInfo, packingRotation) == 0x20, "SpineSpriteAtlasAsset__SavedRegionInfo.packingRotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
