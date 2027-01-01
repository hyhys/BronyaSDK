#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillUISpecialButtonType.h"

#define RPG_GAMECORE_SKILLUICONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC49D00)
#define RPG_GAMECORE_SKILLUICONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC48480)

namespace RPG::GameCore {
namespace offsets {
struct SkillUIConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18975u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpecialButtonType = 0x10u;
    static constexpr ::std::size_t kField_CustomSkillButtonPrefabPath = 0x18u;
    static constexpr ::std::size_t kField_ForbidEnhanceEffect = 0x20u;
    static constexpr ::std::size_t kField_AssistSkillUIConfig = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC49D00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC48480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillUIConfig_TypeDefinitionIndex = 18975u;
#pragma pack(push, 1)
class SkillUIConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::SkillUISpecialButtonType SpecialButtonType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* CustomSkillButtonPrefabPath; // 0x18
    ::System::Boolean ForbidEnhanceEffect; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::GameCore::AssistSkillUIConfig* AssistSkillUIConfig; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC49D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLUICONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLUICONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SkillUIConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC48480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SkillUIConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLUICONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SkillUIConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLUICONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillUIConfig) == 0x30, "SkillUIConfig size mismatch");
static_assert(offsetof(SkillUIConfig, SpecialButtonType) == 0x10, "SkillUIConfig.SpecialButtonType offset mismatch");
static_assert(offsetof(SkillUIConfig, CustomSkillButtonPrefabPath) == 0x18, "SkillUIConfig.CustomSkillButtonPrefabPath offset mismatch");
static_assert(offsetof(SkillUIConfig, ForbidEnhanceEffect) == 0x20, "SkillUIConfig.ForbidEnhanceEffect offset mismatch");
static_assert(offsetof(SkillUIConfig, AssistSkillUIConfig) == 0x28, "SkillUIConfig.AssistSkillUIConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
