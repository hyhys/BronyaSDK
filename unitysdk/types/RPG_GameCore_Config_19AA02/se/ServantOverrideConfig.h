#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/se/ServantConfig.h"

#define RPG_GAMECORE_SERVANTOVERRIDECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB48CA0)
#define RPG_GAMECORE_SERVANTOVERRIDECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB4AE40)
#define RPG_GAMECORE_SERVANTOVERRIDECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB48DC0)

namespace RPG::GameCore {
namespace offsets {
struct ServantOverrideConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17123u;
    static constexpr ::std::size_t kSize = 0x290u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParentConfigPath = 0x270u;
    static constexpr ::std::size_t kField_InheritSkillList = 0x278u;
    static constexpr ::std::size_t kField_ReplacedSkillList = 0x280u;
    static constexpr ::std::size_t kField_AdditiveDynamicValues = 0x288u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB48CA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB4AE40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB48DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ServantOverrideConfig_TypeDefinitionIndex = 17123u;
#pragma pack(push, 1)
class ServantOverrideConfig : public ::RPG::GameCore::ServantConfig {
public:
    ::System::String* ParentConfigPath; // 0x270
    ::Il2CppArray<::System::String*>* InheritSkillList; // 0x278
    ::Il2CppArray<::System::String*>* ReplacedSkillList; // 0x280
    ::ENEIHJJPNPI* AdditiveDynamicValues; // 0x288
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB48CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTOVERRIDECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTOVERRIDECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ServantOverrideConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB4AE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ServantOverrideConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTOVERRIDECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ServantOverrideConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTOVERRIDECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ServantOverrideConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB48DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ServantOverrideConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTOVERRIDECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ServantOverrideConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTOVERRIDECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ServantOverrideConfig) == 0x290, "ServantOverrideConfig size mismatch");
static_assert(offsetof(ServantOverrideConfig, ParentConfigPath) == 0x270, "ServantOverrideConfig.ParentConfigPath offset mismatch");
static_assert(offsetof(ServantOverrideConfig, InheritSkillList) == 0x278, "ServantOverrideConfig.InheritSkillList offset mismatch");
static_assert(offsetof(ServantOverrideConfig, ReplacedSkillList) == 0x280, "ServantOverrideConfig.ReplacedSkillList offset mismatch");
static_assert(offsetof(ServantOverrideConfig, AdditiveDynamicValues) == 0x288, "ServantOverrideConfig.AdditiveDynamicValues offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
