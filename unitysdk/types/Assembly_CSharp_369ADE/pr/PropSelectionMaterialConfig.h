#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/re/RenderSelectMode.h"

#define RPG_CLIENT_PROPSELECTIONMATERIALCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF215A90)

namespace RPG::Client {
namespace offsets {
struct PropSelectionMaterialConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62692u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Mode = 0x10u;
    static constexpr ::std::size_t kField_Renderer = 0x18u;
    static constexpr ::std::size_t kField_RenderName = 0x20u;
    static constexpr ::std::size_t kField_OverlayMat = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF215A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropSelectionMaterialConfig_TypeDefinitionIndex = 62692u;
#pragma pack(push, 1)
class PropSelectionMaterialConfig : public ::Il2CppObject {
public:
    ::RPG::Client::RenderSelectMode Mode; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::UnityEngine::GameObject* Renderer; // 0x18
    ::System::String* RenderName; // 0x20
    ::UnityEngine::Material* OverlayMat; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF215A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPSELECTIONMATERIALCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPSELECTIONMATERIALCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropSelectionMaterialConfig) == 0x30, "PropSelectionMaterialConfig size mismatch");
static_assert(offsetof(PropSelectionMaterialConfig, Mode) == 0x10, "PropSelectionMaterialConfig.Mode offset mismatch");
static_assert(offsetof(PropSelectionMaterialConfig, Renderer) == 0x18, "PropSelectionMaterialConfig.Renderer offset mismatch");
static_assert(offsetof(PropSelectionMaterialConfig, RenderName) == 0x20, "PropSelectionMaterialConfig.RenderName offset mismatch");
static_assert(offsetof(PropSelectionMaterialConfig, OverlayMat) == 0x28, "PropSelectionMaterialConfig.OverlayMat offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
