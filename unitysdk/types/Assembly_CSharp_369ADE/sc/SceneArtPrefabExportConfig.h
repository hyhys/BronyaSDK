#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define SCENEARTPREFABEXPORTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFE51D50)

namespace offsets {
struct SceneArtPrefabExportConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49383u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MonoContainBlackList = 0x18u;
    static constexpr ::std::size_t kField_NameContainBlackList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE51D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SceneArtPrefabExportConfig_TypeDefinitionIndex = 49383u;
#pragma pack(push, 1)
class SceneArtPrefabExportConfig : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppList<::System::String*>* MonoContainBlackList; // 0x18
    ::Il2CppList<::System::String*>* NameContainBlackList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE51D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENEARTPREFABEXPORTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENEARTPREFABEXPORTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SceneArtPrefabExportConfig) == 0x28, "SceneArtPrefabExportConfig size mismatch");
static_assert(offsetof(SceneArtPrefabExportConfig, MonoContainBlackList) == 0x18, "SceneArtPrefabExportConfig.MonoContainBlackList offset mismatch");
static_assert(offsetof(SceneArtPrefabExportConfig, NameContainBlackList) == 0x20, "SceneArtPrefabExportConfig.NameContainBlackList offset mismatch");
UNITYSDK_DIAG_POP
