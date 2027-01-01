#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/us/UseSkillErrorCode.h"

#define RPG_GAMECORE_USABLECONDITIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD35A00)
#define RPG_GAMECORE_USABLECONDITIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD358C0)

namespace RPG::GameCore {
namespace offsets {
struct UsableConditionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18969u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UsableCondition = 0x10u;
    static constexpr ::std::size_t kField_UnusableErrorCode = 0x18u;
    static constexpr ::std::size_t kField_UnusableTip = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD35A00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD358C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UsableConditionConfig_TypeDefinitionIndex = 18969u;
#pragma pack(push, 1)
class UsableConditionConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::PredicateConfig* UsableCondition; // 0x10
    ::RPG::GameCore::UseSkillErrorCode UnusableErrorCode; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::DynamicToastConfig* UnusableTip; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD35A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_USABLECONDITIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_USABLECONDITIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::UsableConditionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD358C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::UsableConditionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_USABLECONDITIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::UsableConditionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_USABLECONDITIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UsableConditionConfig) == 0x28, "UsableConditionConfig size mismatch");
static_assert(offsetof(UsableConditionConfig, UsableCondition) == 0x10, "UsableConditionConfig.UsableCondition offset mismatch");
static_assert(offsetof(UsableConditionConfig, UnusableErrorCode) == 0x18, "UsableConditionConfig.UnusableErrorCode offset mismatch");
static_assert(offsetof(UsableConditionConfig, UnusableTip) == 0x20, "UsableConditionConfig.UnusableTip offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
