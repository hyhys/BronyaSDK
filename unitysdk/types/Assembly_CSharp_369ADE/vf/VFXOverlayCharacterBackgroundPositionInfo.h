#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDPOSITIONINFO_JDDOLBNGDAO_OFFSET UNITYSDK_OFFSET(0xFE48A70)

namespace RPGTools::Timeline::VFX {
namespace offsets {
struct VFXOverlayCharacterBackgroundPositionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50578u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Offset = 0x0u;
    static constexpr ::std::size_t kField_Rotation = 0x8u;
    static constexpr ::std::size_t kField_Scale = 0xCu;
    static constexpr ::std::uintptr_t kRva_JDDOLBNGDAO = 0xFE48A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VFXOverlayCharacterBackgroundPositionInfo_TypeDefinitionIndex = 50578u;
#pragma pack(push, 1)
struct VFXOverlayCharacterBackgroundPositionInfo {
    ::UnityEngine::Vector2 Offset; // 0x0
    ::System::Single Rotation; // 0x8
    ::System::Single Scale; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JDDOLBNGDAO = ::RPGTools::Timeline::VFX::VFXOverlayCharacterBackgroundPositionInfo (*)(const ::MethodInfo*);
    struct Hook_JDDOLBNGDAO { static constexpr ::std::uintptr_t rva = 0xFE48A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDDOLBNGDAO"; using Fn = Fn_JDDOLBNGDAO; };
    static ::RPGTools::Timeline::VFX::VFXOverlayCharacterBackgroundPositionInfo JDDOLBNGDAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDPOSITIONINFO_JDDOLBNGDAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::VFX::VFXOverlayCharacterBackgroundPositionInfo (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDPOSITIONINFO_JDDOLBNGDAO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VFXOverlayCharacterBackgroundPositionInfo) == 0x10, "VFXOverlayCharacterBackgroundPositionInfo size mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundPositionInfo, Offset) == 0x0, "VFXOverlayCharacterBackgroundPositionInfo.Offset offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundPositionInfo, Rotation) == 0x8, "VFXOverlayCharacterBackgroundPositionInfo.Rotation offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundPositionInfo, Scale) == 0xC, "VFXOverlayCharacterBackgroundPositionInfo.Scale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::VFX
