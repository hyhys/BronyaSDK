#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_EDITOR_SKILLDECOASSETCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF963D50)

namespace RPG::Editor {
namespace offsets {
struct SkillDecoAssetConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54257u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Prefab = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF963D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillDecoAssetConfig_TypeDefinitionIndex = 54257u;
#pragma pack(push, 1)
class SkillDecoAssetConfig : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* Prefab; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF963D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SKILLDECOASSETCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SKILLDECOASSETCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillDecoAssetConfig) == 0x18, "SkillDecoAssetConfig size mismatch");
static_assert(offsetof(SkillDecoAssetConfig, Prefab) == 0x10, "SkillDecoAssetConfig.Prefab offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor
