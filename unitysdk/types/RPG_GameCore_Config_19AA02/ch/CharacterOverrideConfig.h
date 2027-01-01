#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterOverrideConfig__OverrideSkillConfig.h"

#define RPG_GAMECORE_CHARACTEROVERRIDECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F62D320)
#define RPG_GAMECORE_CHARACTEROVERRIDECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6343C0)
#define RPG_GAMECORE_CHARACTEROVERRIDECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F62D410)
#define RPG_GAMECORE_CHARACTEROVERRIDECONFIG_BJLINDIMFHM_OFFSET UNITYSDK_OFFSET(0x1F6344D0)
#define RPG_GAMECORE_CHARACTEROVERRIDECONFIG_EFJHJJKLPHB_OFFSET UNITYSDK_OFFSET(0x1F634EA0)
#define RPG_GAMECORE_CHARACTEROVERRIDECONFIG_MEDFPCFFEDI_OFFSET UNITYSDK_OFFSET(0x1F635680)
#define RPG_GAMECORE_CHARACTEROVERRIDECONFIG_MEDFPCFFEDI_OFFSET_2 UNITYSDK_OFFSET(0x1F635750)

namespace RPG::GameCore {
namespace offsets {
struct CharacterOverrideConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17117u;
    static constexpr ::std::size_t kSize = 0x260u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParentConfigPath = 0x238u;
    static constexpr ::std::size_t kField_DLCPathList = 0x240u;
    static constexpr ::std::size_t kField_InheritSkillList = 0x248u;
    static constexpr ::std::size_t kField_ReplacedSkillList = 0x250u;
    static constexpr ::std::size_t kField_AdditiveDynamicValues = 0x258u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F62D320u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6343C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F62D410u;
    static constexpr ::std::uintptr_t kRva_BJLINDIMFHM = 0x1F6344D0u;
    static constexpr ::std::uintptr_t kRva_EFJHJJKLPHB = 0x1F634EA0u;
    static constexpr ::std::uintptr_t kRva_MEDFPCFFEDI = 0x1F635680u;
    static constexpr ::std::uintptr_t kRva_MEDFPCFFEDI_2 = 0x1F635750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterOverrideConfig_TypeDefinitionIndex = 17117u;
#pragma pack(push, 1)
class CharacterOverrideConfig : public ::RPG::GameCore::CharacterConfig {
public:
    using OverrideSkillConfigContext = ::RPG::GameCore::CharacterOverrideConfig__OverrideSkillConfigContext;
    ::System::String* ParentConfigPath; // 0x238
    ::Il2CppArray<::System::String*>* DLCPathList; // 0x240
    ::Il2CppArray<::System::String*>* InheritSkillList; // 0x248
    ::Il2CppArray<::System::String*>* ReplacedSkillList; // 0x250
    ::ENEIHJJPNPI* AdditiveDynamicValues; // 0x258
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F62D320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROVERRIDECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROVERRIDECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterOverrideConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6343C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterOverrideConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROVERRIDECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterOverrideConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROVERRIDECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterOverrideConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F62D410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterOverrideConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROVERRIDECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterOverrideConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROVERRIDECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BJLINDIMFHM = ::System::Void (*)(::RPG::GameCore::CharacterOverrideConfig__OverrideSkillConfigContext, ::Il2CppList<::RPG::GameCore::SkillConfig*>**, ::Il2CppList<::RPG::GameCore::SkillAbilityConfig*>**, const ::MethodInfo*);
    struct Hook_BJLINDIMFHM { static constexpr ::std::uintptr_t rva = 0x1F6344D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJLINDIMFHM"; using Fn = Fn_BJLINDIMFHM; };
    static ::System::Void BJLINDIMFHM(::RPG::GameCore::CharacterOverrideConfig__OverrideSkillConfigContext a1, ::Il2CppList<::RPG::GameCore::SkillConfig*>** a2, ::Il2CppList<::RPG::GameCore::SkillAbilityConfig*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROVERRIDECONFIG_BJLINDIMFHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::CharacterOverrideConfig__OverrideSkillConfigContext, ::Il2CppList<::RPG::GameCore::SkillConfig*>**, ::Il2CppList<::RPG::GameCore::SkillAbilityConfig*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROVERRIDECONFIG_BJLINDIMFHM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EFJHJJKLPHB = ::System::Void (*)(::RPG::GameCore::CharacterOverrideConfig__OverrideSkillConfigContext, ::Il2CppList<::RPG::GameCore::SkillConfig*>**, ::Il2CppList<::RPG::GameCore::SkillAbilityConfig*>**, const ::MethodInfo*);
    struct Hook_EFJHJJKLPHB { static constexpr ::std::uintptr_t rva = 0x1F634EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFJHJJKLPHB"; using Fn = Fn_EFJHJJKLPHB; };
    static ::System::Void EFJHJJKLPHB(::RPG::GameCore::CharacterOverrideConfig__OverrideSkillConfigContext a1, ::Il2CppList<::RPG::GameCore::SkillConfig*>** a2, ::Il2CppList<::RPG::GameCore::SkillAbilityConfig*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROVERRIDECONFIG_EFJHJJKLPHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::CharacterOverrideConfig__OverrideSkillConfigContext, ::Il2CppList<::RPG::GameCore::SkillConfig*>**, ::Il2CppList<::RPG::GameCore::SkillAbilityConfig*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROVERRIDECONFIG_EFJHJJKLPHB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MEDFPCFFEDI = ::System::Int32 (*)(::Il2CppArray<::RPG::GameCore::SkillConfig*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_MEDFPCFFEDI { static constexpr ::std::uintptr_t rva = 0x1F635680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEDFPCFFEDI"; using Fn = Fn_MEDFPCFFEDI; };
    static ::System::Int32 MEDFPCFFEDI(::Il2CppArray<::RPG::GameCore::SkillConfig*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROVERRIDECONFIG_MEDFPCFFEDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::RPG::GameCore::SkillConfig*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROVERRIDECONFIG_MEDFPCFFEDI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MEDFPCFFEDI_2 = ::System::Int32 (*)(::Il2CppArray<::RPG::GameCore::SkillAbilityConfig*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_MEDFPCFFEDI_2 { static constexpr ::std::uintptr_t rva = 0x1F635750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEDFPCFFEDI"; using Fn = Fn_MEDFPCFFEDI_2; };
    static ::System::Int32 MEDFPCFFEDI_2(::Il2CppArray<::RPG::GameCore::SkillAbilityConfig*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROVERRIDECONFIG_MEDFPCFFEDI_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::RPG::GameCore::SkillAbilityConfig*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROVERRIDECONFIG_MEDFPCFFEDI_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterOverrideConfig) == 0x260, "CharacterOverrideConfig size mismatch");
static_assert(offsetof(CharacterOverrideConfig, ParentConfigPath) == 0x238, "CharacterOverrideConfig.ParentConfigPath offset mismatch");
static_assert(offsetof(CharacterOverrideConfig, DLCPathList) == 0x240, "CharacterOverrideConfig.DLCPathList offset mismatch");
static_assert(offsetof(CharacterOverrideConfig, InheritSkillList) == 0x248, "CharacterOverrideConfig.InheritSkillList offset mismatch");
static_assert(offsetof(CharacterOverrideConfig, ReplacedSkillList) == 0x250, "CharacterOverrideConfig.ReplacedSkillList offset mismatch");
static_assert(offsetof(CharacterOverrideConfig, AdditiveDynamicValues) == 0x258, "CharacterOverrideConfig.AdditiveDynamicValues offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
