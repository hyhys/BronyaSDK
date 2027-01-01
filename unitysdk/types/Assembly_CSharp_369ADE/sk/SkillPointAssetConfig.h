#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_EDITOR_SKILLPOINTASSETCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF963520)

namespace RPG::Editor {
namespace offsets {
struct SkillPointAssetConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54253u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Prefab = 0x10u;
    static constexpr ::std::size_t kField_InOffset = 0x18u;
    static constexpr ::std::size_t kField_OutOffset = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF963520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillPointAssetConfig_TypeDefinitionIndex = 54253u;
#pragma pack(push, 1)
class SkillPointAssetConfig : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* Prefab; // 0x10
    ::UnityEngine::Vector2 InOffset; // 0x18
    ::UnityEngine::Vector2 OutOffset; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF963520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SKILLPOINTASSETCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SKILLPOINTASSETCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillPointAssetConfig) == 0x28, "SkillPointAssetConfig size mismatch");
static_assert(offsetof(SkillPointAssetConfig, Prefab) == 0x10, "SkillPointAssetConfig.Prefab offset mismatch");
static_assert(offsetof(SkillPointAssetConfig, InOffset) == 0x18, "SkillPointAssetConfig.InOffset offset mismatch");
static_assert(offsetof(SkillPointAssetConfig, OutOffset) == 0x20, "SkillPointAssetConfig.OutOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor
