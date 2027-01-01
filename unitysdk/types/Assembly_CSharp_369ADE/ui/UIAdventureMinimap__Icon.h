#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MiniMapIconOrientationType.h"

#define RPG_CLIENT_UIADVENTUREMINIMAP_ICON_CTOR_OFFSET UNITYSDK_OFFSET(0xF7E1860)

namespace RPG::Client {
namespace offsets {
struct UIAdventureMinimap__Icon_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72222u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MappingInfoEffectAnimation = 0x10u;
    static constexpr ::std::size_t kField_IconLayer = 0x18u;
    static constexpr ::std::size_t kField_Image = 0x20u;
    static constexpr ::std::size_t kField_MissionEffectAnimation = 0x28u;
    static constexpr ::std::size_t kField_IconImageID = 0x30u;
    static constexpr ::std::size_t kField_OrientationType = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7E1860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIAdventureMinimap__Icon_TypeDefinitionIndex = 72222u;
#pragma pack(push, 1)
class UIAdventureMinimap__Icon : public ::Il2CppObject {
public:
    ::UnityEngine::Animation* MappingInfoEffectAnimation; // 0x10
    ::RPG::Client::UIAdventureMinimap__IconLayerInfo* IconLayer; // 0x18
    ::UnityEngine::UI::Image* Image; // 0x20
    ::UnityEngine::Animation* MissionEffectAnimation; // 0x28
    ::System::UInt32 IconImageID; // 0x30
    ::RPG::GameCore::MiniMapIconOrientationType OrientationType; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7E1860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADVENTUREMINIMAP_ICON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADVENTUREMINIMAP_ICON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIAdventureMinimap__Icon) == 0x38, "UIAdventureMinimap__Icon size mismatch");
static_assert(offsetof(UIAdventureMinimap__Icon, MappingInfoEffectAnimation) == 0x10, "UIAdventureMinimap__Icon.MappingInfoEffectAnimation offset mismatch");
static_assert(offsetof(UIAdventureMinimap__Icon, IconLayer) == 0x18, "UIAdventureMinimap__Icon.IconLayer offset mismatch");
static_assert(offsetof(UIAdventureMinimap__Icon, Image) == 0x20, "UIAdventureMinimap__Icon.Image offset mismatch");
static_assert(offsetof(UIAdventureMinimap__Icon, MissionEffectAnimation) == 0x28, "UIAdventureMinimap__Icon.MissionEffectAnimation offset mismatch");
static_assert(offsetof(UIAdventureMinimap__Icon, IconImageID) == 0x30, "UIAdventureMinimap__Icon.IconImageID offset mismatch");
static_assert(offsetof(UIAdventureMinimap__Icon, OrientationType) == 0x34, "UIAdventureMinimap__Icon.OrientationType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
