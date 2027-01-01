#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UIADVENTUREMINIMAP_INSTANCEDZONE_CTOR_OFFSET UNITYSDK_OFFSET(0xF7DEBE0)

namespace RPG::Client {
namespace offsets {
struct UIAdventureMinimap__InstancedZone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72219u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ZoneTransform = 0x10u;
    static constexpr ::std::size_t kField_Clipper = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7DEBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIAdventureMinimap__InstancedZone_TypeDefinitionIndex = 72219u;
#pragma pack(push, 1)
class UIAdventureMinimap__InstancedZone : public ::Il2CppObject {
public:
    ::UnityEngine::RectTransform* ZoneTransform; // 0x10
    ::MiniMapClipper* Clipper; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7DEBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADVENTUREMINIMAP_INSTANCEDZONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADVENTUREMINIMAP_INSTANCEDZONE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIAdventureMinimap__InstancedZone) == 0x20, "UIAdventureMinimap__InstancedZone size mismatch");
static_assert(offsetof(UIAdventureMinimap__InstancedZone, ZoneTransform) == 0x10, "UIAdventureMinimap__InstancedZone.ZoneTransform offset mismatch");
static_assert(offsetof(UIAdventureMinimap__InstancedZone, Clipper) == 0x18, "UIAdventureMinimap__InstancedZone.Clipper offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
