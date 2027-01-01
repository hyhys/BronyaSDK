#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_EDITOR_SKILLTREEGRIDLAYOUT_CTOR_OFFSET UNITYSDK_OFFSET(0xF964700)
#define RPG_EDITOR_SKILLTREEGRIDLAYOUT_ADDSKILLPOINT_OFFSET UNITYSDK_OFFSET(0xF9644C0)
#define RPG_EDITOR_SKILLTREEGRIDLAYOUT_RESET_OFFSET UNITYSDK_OFFSET(0xF9645B0)

namespace RPG::Editor {
namespace offsets {
struct SkillTreeGridLayout_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54263u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillGridConfig = 0x18u;
    static constexpr ::std::size_t kField_SkillGroupConfig = 0x20u;
    static constexpr ::std::size_t kField_SkillAssetConfig = 0x28u;
    static constexpr ::std::size_t kField_SkillPointConfig = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF964700u;
    static constexpr ::std::uintptr_t kRva_AddSkillPoint = 0xF9644C0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xF9645B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillTreeGridLayout_TypeDefinitionIndex = 54263u;
#pragma pack(push, 1)
class SkillTreeGridLayout : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Editor::SkillGridConfig* SkillGridConfig; // 0x18
    ::RPG::Editor::SkillGroupConfig* SkillGroupConfig; // 0x20
    ::RPG::Editor::SkillAssetConfig* SkillAssetConfig; // 0x28
    ::Il2CppList<::RPG::Editor::SkillPointConfig*>* SkillPointConfig; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF964700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SKILLTREEGRIDLAYOUT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SKILLTREEGRIDLAYOUT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddSkillPoint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddSkillPoint { static constexpr ::std::uintptr_t rva = 0xF9644C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSkillPoint"; using Fn = Fn_AddSkillPoint; };
    ::System::Void AddSkillPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SKILLTREEGRIDLAYOUT_ADDSKILLPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SKILLTREEGRIDLAYOUT_ADDSKILLPOINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xF9645B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SKILLTREEGRIDLAYOUT_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SKILLTREEGRIDLAYOUT_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillTreeGridLayout) == 0x38, "SkillTreeGridLayout size mismatch");
static_assert(offsetof(SkillTreeGridLayout, SkillGridConfig) == 0x18, "SkillTreeGridLayout.SkillGridConfig offset mismatch");
static_assert(offsetof(SkillTreeGridLayout, SkillGroupConfig) == 0x20, "SkillTreeGridLayout.SkillGroupConfig offset mismatch");
static_assert(offsetof(SkillTreeGridLayout, SkillAssetConfig) == 0x28, "SkillTreeGridLayout.SkillAssetConfig offset mismatch");
static_assert(offsetof(SkillTreeGridLayout, SkillPointConfig) == 0x30, "SkillTreeGridLayout.SkillPointConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor
