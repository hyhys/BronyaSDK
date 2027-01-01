#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Timeline_197ECC/Marker.h"

#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYBACKGROUNDSWITCHMARKER_CTOR_OFFSET UNITYSDK_OFFSET(0xFE45FD0)

namespace RPGTools::Timeline::VFX {
namespace offsets {
struct VFXOverlayBackgroundSwitchMarker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50573u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ClipAsset = 0x28u;
    static constexpr ::std::size_t kField_SwitchIndex = 0x30u;
    static constexpr ::std::size_t kField_LocalStartTime = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE45FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VFXOverlayBackgroundSwitchMarker_TypeDefinitionIndex = 50573u;
#pragma pack(push, 1)
class VFXOverlayBackgroundSwitchMarker : public ::UnityEngine::Timeline::Marker {
public:
    ::RPGTools::Timeline::VFX::VFXOverlayCharacterBackgroundClip* ClipAsset; // 0x28
    ::System::Int32 SwitchIndex; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::Double LocalStartTime; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE45FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYBACKGROUNDSWITCHMARKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYBACKGROUNDSWITCHMARKER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VFXOverlayBackgroundSwitchMarker) == 0x40, "VFXOverlayBackgroundSwitchMarker size mismatch");
static_assert(offsetof(VFXOverlayBackgroundSwitchMarker, ClipAsset) == 0x28, "VFXOverlayBackgroundSwitchMarker.ClipAsset offset mismatch");
static_assert(offsetof(VFXOverlayBackgroundSwitchMarker, SwitchIndex) == 0x30, "VFXOverlayBackgroundSwitchMarker.SwitchIndex offset mismatch");
static_assert(offsetof(VFXOverlayBackgroundSwitchMarker, LocalStartTime) == 0x38, "VFXOverlayBackgroundSwitchMarker.LocalStartTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::VFX
