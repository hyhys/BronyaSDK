#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_CHENLINGRAGEMODECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F652BC0)
#define RPG_GAMECORE_CHENLINGRAGEMODECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F644FA0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingRageModeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16216u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WaitEnterTime = 0x10u;
    static constexpr ::std::size_t kField_EffectSkillConfig = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F652BC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F644FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingRageModeConfig_TypeDefinitionIndex = 16216u;
#pragma pack(push, 1)
class ChenLingRageModeConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::FixPoint WaitEnterTime; // 0x10
    ::System::String* EffectSkillConfig; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F652BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGRAGEMODECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGRAGEMODECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingRageModeConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F644FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingRageModeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGRAGEMODECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingRageModeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGRAGEMODECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingRageModeConfig) == 0x20, "ChenLingRageModeConfig size mismatch");
static_assert(offsetof(ChenLingRageModeConfig, WaitEnterTime) == 0x10, "ChenLingRageModeConfig.WaitEnterTime offset mismatch");
static_assert(offsetof(ChenLingRageModeConfig, EffectSkillConfig) == 0x18, "ChenLingRageModeConfig.EffectSkillConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
