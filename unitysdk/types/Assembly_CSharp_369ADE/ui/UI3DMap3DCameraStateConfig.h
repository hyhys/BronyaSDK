#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_UI3DMAP3DCAMERASTATECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFCFE640)

namespace RPG::GameCore {
namespace offsets {
struct UI3DMap3DCameraStateConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59903u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x10u;
    static constexpr ::std::size_t kField_SourceCamera = 0x18u;
    static constexpr ::std::size_t kField_ZoomSpeed = 0x20u;
    static constexpr ::std::size_t kField_InitDistance = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFCFE640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DMap3DCameraStateConfig_TypeDefinitionIndex = 59903u;
#pragma pack(push, 1)
class UI3DMap3DCameraStateConfig : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* Target; // 0x10
    ::UnityEngine::Camera* SourceCamera; // 0x18
    ::System::Single ZoomSpeed; // 0x20
    ::System::Single InitDistance; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFCFE640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DMap3DCameraStateConfig) == 0x28, "UI3DMap3DCameraStateConfig size mismatch");
static_assert(offsetof(UI3DMap3DCameraStateConfig, Target) == 0x10, "UI3DMap3DCameraStateConfig.Target offset mismatch");
static_assert(offsetof(UI3DMap3DCameraStateConfig, SourceCamera) == 0x18, "UI3DMap3DCameraStateConfig.SourceCamera offset mismatch");
static_assert(offsetof(UI3DMap3DCameraStateConfig, ZoomSpeed) == 0x20, "UI3DMap3DCameraStateConfig.ZoomSpeed offset mismatch");
static_assert(offsetof(UI3DMap3DCameraStateConfig, InitDistance) == 0x24, "UI3DMap3DCameraStateConfig.InitDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
