#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_UIADVENTUREMINIMAP_SECTIONINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xF7DEBD0)

namespace RPG::Client {
namespace offsets {
struct UIAdventureMinimap__SectionInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72225u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Image = 0x10u;
    static constexpr ::std::size_t kField_Clipper = 0x18u;
    static constexpr ::std::size_t kField_DynamicVersion = 0x20u;
    static constexpr ::std::size_t kField_AreaID = 0x24u;
    static constexpr ::std::size_t kField_AnchorPos = 0x28u;
    static constexpr ::std::size_t kField_ZoneID = 0x30u;
    static constexpr ::std::size_t kField_SectionIndex = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7DEBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIAdventureMinimap__SectionInstance_TypeDefinitionIndex = 72225u;
#pragma pack(push, 1)
class UIAdventureMinimap__SectionInstance : public ::Il2CppObject {
public:
    ::UnityEngine::UI::Image* Image; // 0x10
    ::MiniMapClipper* Clipper; // 0x18
    ::System::Int32 DynamicVersion; // 0x20
    ::System::UInt32 AreaID; // 0x24
    ::UnityEngine::Vector2 AnchorPos; // 0x28
    ::System::Int32 ZoneID; // 0x30
    ::System::Int32 SectionIndex; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7DEBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADVENTUREMINIMAP_SECTIONINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADVENTUREMINIMAP_SECTIONINSTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIAdventureMinimap__SectionInstance) == 0x38, "UIAdventureMinimap__SectionInstance size mismatch");
static_assert(offsetof(UIAdventureMinimap__SectionInstance, Image) == 0x10, "UIAdventureMinimap__SectionInstance.Image offset mismatch");
static_assert(offsetof(UIAdventureMinimap__SectionInstance, Clipper) == 0x18, "UIAdventureMinimap__SectionInstance.Clipper offset mismatch");
static_assert(offsetof(UIAdventureMinimap__SectionInstance, DynamicVersion) == 0x20, "UIAdventureMinimap__SectionInstance.DynamicVersion offset mismatch");
static_assert(offsetof(UIAdventureMinimap__SectionInstance, AreaID) == 0x24, "UIAdventureMinimap__SectionInstance.AreaID offset mismatch");
static_assert(offsetof(UIAdventureMinimap__SectionInstance, AnchorPos) == 0x28, "UIAdventureMinimap__SectionInstance.AnchorPos offset mismatch");
static_assert(offsetof(UIAdventureMinimap__SectionInstance, ZoneID) == 0x30, "UIAdventureMinimap__SectionInstance.ZoneID offset mismatch");
static_assert(offsetof(UIAdventureMinimap__SectionInstance, SectionIndex) == 0x34, "UIAdventureMinimap__SectionInstance.SectionIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
