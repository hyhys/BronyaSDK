#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define RPG_EDITOR_SKILLPOINTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF964390)
#define RPG_EDITOR_SKILLPOINTCONFIG_KEMBAMFHOGC_OFFSET UNITYSDK_OFFSET(0xF9641A0)
#define RPG_EDITOR_SKILLPOINTCONFIG_KIHILIKANJG_OFFSET UNITYSDK_OFFSET(0xF964240)
#define RPG_EDITOR_SKILLPOINTCONFIG_DAKJCGMIEKO_OFFSET UNITYSDK_OFFSET(0xF964340)

namespace RPG::Editor {
namespace offsets {
struct SkillPointConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54260u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_target = 0x10u;
    static constexpr ::std::size_t kField_SkillID = 0x18u;
    static constexpr ::std::size_t kField_LayoutPosition = 0x20u;
    static constexpr ::std::size_t kField_IsUseSimPoint = 0x28u;
    static constexpr ::std::size_t kField_SimSkills = 0x30u;
    static constexpr ::std::size_t kField_IsUseDeco = 0x38u;
    static constexpr ::std::size_t kField_DecoGo = 0x40u;
    static constexpr ::std::size_t kField_NextSkillID = 0x48u;
    static constexpr ::std::size_t kField_TargLine = 0x50u;
    static constexpr ::std::size_t kField_LsTargLine = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF964390u;
    static constexpr ::std::uintptr_t kRva_KEMBAMFHOGC = 0xF9641A0u;
    static constexpr ::std::uintptr_t kRva_KIHILIKANJG = 0xF964240u;
    static constexpr ::std::uintptr_t kRva_DAKJCGMIEKO = 0xF964340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillPointConfig_TypeDefinitionIndex = 54260u;
#pragma pack(push, 1)
class SkillPointConfig : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* target; // 0x10
    ::System::String* SkillID; // 0x18
    ::UnityEngine::Vector2Int LayoutPosition; // 0x20
    ::System::Boolean IsUseSimPoint; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::Il2CppList<::RPG::Editor::SkillPointSimConfig*>* SimSkills; // 0x30
    ::System::Boolean IsUseDeco; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::UnityEngine::GameObject* DecoGo; // 0x40
    ::System::String* NextSkillID; // 0x48
    ::UnityEngine::GameObject* TargLine; // 0x50
    ::Il2CppList<::UnityEngine::GameObject*>* LsTargLine; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF964390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SKILLPOINTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SKILLPOINTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KEMBAMFHOGC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEMBAMFHOGC { static constexpr ::std::uintptr_t rva = 0xF9641A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEMBAMFHOGC"; using Fn = Fn_KEMBAMFHOGC; };
    ::System::Void KEMBAMFHOGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SKILLPOINTCONFIG_KEMBAMFHOGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SKILLPOINTCONFIG_KEMBAMFHOGC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KIHILIKANJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIHILIKANJG { static constexpr ::std::uintptr_t rva = 0xF964240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIHILIKANJG"; using Fn = Fn_KIHILIKANJG; };
    ::System::Void KIHILIKANJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SKILLPOINTCONFIG_KIHILIKANJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SKILLPOINTCONFIG_KIHILIKANJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAKJCGMIEKO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAKJCGMIEKO { static constexpr ::std::uintptr_t rva = 0xF964340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAKJCGMIEKO"; using Fn = Fn_DAKJCGMIEKO; };
    ::System::Void DAKJCGMIEKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SKILLPOINTCONFIG_DAKJCGMIEKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SKILLPOINTCONFIG_DAKJCGMIEKO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillPointConfig) == 0x60, "SkillPointConfig size mismatch");
static_assert(offsetof(SkillPointConfig, target) == 0x10, "SkillPointConfig.target offset mismatch");
static_assert(offsetof(SkillPointConfig, SkillID) == 0x18, "SkillPointConfig.SkillID offset mismatch");
static_assert(offsetof(SkillPointConfig, LayoutPosition) == 0x20, "SkillPointConfig.LayoutPosition offset mismatch");
static_assert(offsetof(SkillPointConfig, IsUseSimPoint) == 0x28, "SkillPointConfig.IsUseSimPoint offset mismatch");
static_assert(offsetof(SkillPointConfig, SimSkills) == 0x30, "SkillPointConfig.SimSkills offset mismatch");
static_assert(offsetof(SkillPointConfig, IsUseDeco) == 0x38, "SkillPointConfig.IsUseDeco offset mismatch");
static_assert(offsetof(SkillPointConfig, DecoGo) == 0x40, "SkillPointConfig.DecoGo offset mismatch");
static_assert(offsetof(SkillPointConfig, NextSkillID) == 0x48, "SkillPointConfig.NextSkillID offset mismatch");
static_assert(offsetof(SkillPointConfig, TargLine) == 0x50, "SkillPointConfig.TargLine offset mismatch");
static_assert(offsetof(SkillPointConfig, LsTargLine) == 0x58, "SkillPointConfig.LsTargLine offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor
