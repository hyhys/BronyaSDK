#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UIADVENTUREMINIMAP_SUBMAPICON_CTOR_OFFSET UNITYSDK_OFFSET(0xF7E1B50)

namespace RPG::Client {
namespace offsets {
struct UIAdventureMinimap__SubMapIcon_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72223u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NodePlayerIcon = 0x10u;
    static constexpr ::std::size_t kField_NodeTransportType = 0x18u;
    static constexpr ::std::size_t kField_NodeBgTransportType = 0x20u;
    static constexpr ::std::size_t kField_MappingInfoIcon = 0x28u;
    static constexpr ::std::size_t kField_NodeMappingInfoIcon = 0x30u;
    static constexpr ::std::size_t kField_NodeNormalType = 0x38u;
    static constexpr ::std::size_t kField_ChestIcon = 0x40u;
    static constexpr ::std::size_t kField_TransportIcon = 0x48u;
    static constexpr ::std::size_t kField_NodeNaviIcons = 0x50u;
    static constexpr ::std::size_t kField_MissionIcon = 0x58u;
    static constexpr ::std::size_t kField_NodeChestIcon = 0x60u;
    static constexpr ::std::size_t kField_NodeBgNormalType = 0x68u;
    static constexpr ::std::size_t kField_NodeRoot = 0x70u;
    static constexpr ::std::size_t kField_EntryIcon = 0x78u;
    static constexpr ::std::size_t kField_NodeMissionIcon = 0x80u;
    static constexpr ::std::size_t kField_NodeTransportIcon = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7E1B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIAdventureMinimap__SubMapIcon_TypeDefinitionIndex = 72223u;
#pragma pack(push, 1)
class UIAdventureMinimap__SubMapIcon : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* NodePlayerIcon; // 0x10
    ::UnityEngine::GameObject* NodeTransportType; // 0x18
    ::UnityEngine::GameObject* NodeBgTransportType; // 0x20
    ::UnityEngine::UI::Image* MappingInfoIcon; // 0x28
    ::UnityEngine::GameObject* NodeMappingInfoIcon; // 0x30
    ::UnityEngine::GameObject* NodeNormalType; // 0x38
    ::UnityEngine::UI::Image* ChestIcon; // 0x40
    ::UnityEngine::UI::Image* TransportIcon; // 0x48
    ::UnityEngine::GameObject* NodeNaviIcons; // 0x50
    ::UnityEngine::UI::Image* MissionIcon; // 0x58
    ::UnityEngine::GameObject* NodeChestIcon; // 0x60
    ::UnityEngine::GameObject* NodeBgNormalType; // 0x68
    ::UnityEngine::GameObject* NodeRoot; // 0x70
    ::UnityEngine::UI::Image* EntryIcon; // 0x78
    ::UnityEngine::GameObject* NodeMissionIcon; // 0x80
    ::UnityEngine::GameObject* NodeTransportIcon; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7E1B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADVENTUREMINIMAP_SUBMAPICON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADVENTUREMINIMAP_SUBMAPICON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIAdventureMinimap__SubMapIcon) == 0x90, "UIAdventureMinimap__SubMapIcon size mismatch");
static_assert(offsetof(UIAdventureMinimap__SubMapIcon, NodePlayerIcon) == 0x10, "UIAdventureMinimap__SubMapIcon.NodePlayerIcon offset mismatch");
static_assert(offsetof(UIAdventureMinimap__SubMapIcon, NodeTransportType) == 0x18, "UIAdventureMinimap__SubMapIcon.NodeTransportType offset mismatch");
static_assert(offsetof(UIAdventureMinimap__SubMapIcon, NodeBgTransportType) == 0x20, "UIAdventureMinimap__SubMapIcon.NodeBgTransportType offset mismatch");
static_assert(offsetof(UIAdventureMinimap__SubMapIcon, MappingInfoIcon) == 0x28, "UIAdventureMinimap__SubMapIcon.MappingInfoIcon offset mismatch");
static_assert(offsetof(UIAdventureMinimap__SubMapIcon, NodeMappingInfoIcon) == 0x30, "UIAdventureMinimap__SubMapIcon.NodeMappingInfoIcon offset mismatch");
static_assert(offsetof(UIAdventureMinimap__SubMapIcon, NodeNormalType) == 0x38, "UIAdventureMinimap__SubMapIcon.NodeNormalType offset mismatch");
static_assert(offsetof(UIAdventureMinimap__SubMapIcon, ChestIcon) == 0x40, "UIAdventureMinimap__SubMapIcon.ChestIcon offset mismatch");
static_assert(offsetof(UIAdventureMinimap__SubMapIcon, TransportIcon) == 0x48, "UIAdventureMinimap__SubMapIcon.TransportIcon offset mismatch");
static_assert(offsetof(UIAdventureMinimap__SubMapIcon, NodeNaviIcons) == 0x50, "UIAdventureMinimap__SubMapIcon.NodeNaviIcons offset mismatch");
static_assert(offsetof(UIAdventureMinimap__SubMapIcon, MissionIcon) == 0x58, "UIAdventureMinimap__SubMapIcon.MissionIcon offset mismatch");
static_assert(offsetof(UIAdventureMinimap__SubMapIcon, NodeChestIcon) == 0x60, "UIAdventureMinimap__SubMapIcon.NodeChestIcon offset mismatch");
static_assert(offsetof(UIAdventureMinimap__SubMapIcon, NodeBgNormalType) == 0x68, "UIAdventureMinimap__SubMapIcon.NodeBgNormalType offset mismatch");
static_assert(offsetof(UIAdventureMinimap__SubMapIcon, NodeRoot) == 0x70, "UIAdventureMinimap__SubMapIcon.NodeRoot offset mismatch");
static_assert(offsetof(UIAdventureMinimap__SubMapIcon, EntryIcon) == 0x78, "UIAdventureMinimap__SubMapIcon.EntryIcon offset mismatch");
static_assert(offsetof(UIAdventureMinimap__SubMapIcon, NodeMissionIcon) == 0x80, "UIAdventureMinimap__SubMapIcon.NodeMissionIcon offset mismatch");
static_assert(offsetof(UIAdventureMinimap__SubMapIcon, NodeTransportIcon) == 0x88, "UIAdventureMinimap__SubMapIcon.NodeTransportIcon offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
