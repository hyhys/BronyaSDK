#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_EDITOR_SKILLGROUPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF964170)

namespace RPG::Editor {
namespace offsets {
struct SkillGroupConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54259u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DecoGroup = 0x10u;
    static constexpr ::std::size_t kField_LineGroup = 0x18u;
    static constexpr ::std::size_t kField_SkillGroup = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF964170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillGroupConfig_TypeDefinitionIndex = 54259u;
#pragma pack(push, 1)
class SkillGroupConfig : public ::Il2CppObject {
public:
    ::UnityEngine::RectTransform* DecoGroup; // 0x10
    ::UnityEngine::RectTransform* LineGroup; // 0x18
    ::UnityEngine::RectTransform* SkillGroup; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF964170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SKILLGROUPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SKILLGROUPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillGroupConfig) == 0x28, "SkillGroupConfig size mismatch");
static_assert(offsetof(SkillGroupConfig, DecoGroup) == 0x10, "SkillGroupConfig.DecoGroup offset mismatch");
static_assert(offsetof(SkillGroupConfig, LineGroup) == 0x18, "SkillGroupConfig.LineGroup offset mismatch");
static_assert(offsetof(SkillGroupConfig, SkillGroup) == 0x20, "SkillGroupConfig.SkillGroup offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor
