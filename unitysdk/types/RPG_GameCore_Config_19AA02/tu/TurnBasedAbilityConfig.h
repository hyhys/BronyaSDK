#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ab/AbilityConfig.h"

#define RPG_GAMECORE_TURNBASEDABILITYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD1E360)
#define RPG_GAMECORE_TURNBASEDABILITYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD1E330)
#define RPG_GAMECORE_TURNBASEDABILITYCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD1E370)

namespace RPG::GameCore {
namespace offsets {
struct TurnBasedAbilityConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18979u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Modifiers = 0x58u;
    static constexpr ::std::size_t kField_Tag = 0x60u;
    static constexpr ::std::size_t kField_OnInsertAbort = 0x68u;
    static constexpr ::std::size_t kField_ServantWhiteList = 0x70u;
    static constexpr ::std::size_t kField_JsonPath = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD1E360u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD1E330u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD1E370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TurnBasedAbilityConfig_TypeDefinitionIndex = 18979u;
#pragma pack(push, 1)
class TurnBasedAbilityConfig : public ::RPG::GameCore::AbilityConfig {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::TurnBasedModifierConfig*>* Modifiers; // 0x58
    ::RPG::GameCore::JsonEnum* Tag; // 0x60
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnInsertAbort; // 0x68
    ::System::Boolean ServantWhiteList; // 0x70
    ::std::uint8_t _pad_0x71[0x7];
    ::System::String* JsonPath; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD1E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDABILITYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDABILITYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TurnBasedAbilityConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD1E330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TurnBasedAbilityConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDABILITYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TurnBasedAbilityConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDABILITYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TurnBasedAbilityConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD1E370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TurnBasedAbilityConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDABILITYCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TurnBasedAbilityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDABILITYCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TurnBasedAbilityConfig) == 0x80, "TurnBasedAbilityConfig size mismatch");
static_assert(offsetof(TurnBasedAbilityConfig, Modifiers) == 0x58, "TurnBasedAbilityConfig.Modifiers offset mismatch");
static_assert(offsetof(TurnBasedAbilityConfig, Tag) == 0x60, "TurnBasedAbilityConfig.Tag offset mismatch");
static_assert(offsetof(TurnBasedAbilityConfig, OnInsertAbort) == 0x68, "TurnBasedAbilityConfig.OnInsertAbort offset mismatch");
static_assert(offsetof(TurnBasedAbilityConfig, ServantWhiteList) == 0x70, "TurnBasedAbilityConfig.ServantWhiteList offset mismatch");
static_assert(offsetof(TurnBasedAbilityConfig, JsonPath) == 0x78, "TurnBasedAbilityConfig.JsonPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
