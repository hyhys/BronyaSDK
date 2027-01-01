#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PROPSTATECHANGELISTENERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA48970)
#define RPG_GAMECORE_PROPSTATECHANGELISTENERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA48920)
#define RPG_GAMECORE_PROPSTATECHANGELISTENERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA489A0)

namespace RPG::GameCore {
namespace offsets {
struct PropStateChangeListenerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21381u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FromState = 0x18u;
    static constexpr ::std::size_t kField_ToState = 0x1Cu;
    static constexpr ::std::size_t kField_FromAnyState = 0x20u;
    static constexpr ::std::size_t kField_OnChange = 0x28u;
    static constexpr ::std::size_t kField_TargetType = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA48970u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA48920u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA489A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropStateChangeListenerConfig_TypeDefinitionIndex = 21381u;
#pragma pack(push, 1)
class PropStateChangeListenerConfig : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::PropState FromState; // 0x18
    ::RPG::GameCore::PropState ToState; // 0x1C
    ::System::Boolean FromAnyState; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnChange; // 0x28
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA48970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSTATECHANGELISTENERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSTATECHANGELISTENERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropStateChangeListenerConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA48920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropStateChangeListenerConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSTATECHANGELISTENERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropStateChangeListenerConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSTATECHANGELISTENERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropStateChangeListenerConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA489A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropStateChangeListenerConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSTATECHANGELISTENERCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropStateChangeListenerConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSTATECHANGELISTENERCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropStateChangeListenerConfig) == 0x38, "PropStateChangeListenerConfig size mismatch");
static_assert(offsetof(PropStateChangeListenerConfig, FromState) == 0x18, "PropStateChangeListenerConfig.FromState offset mismatch");
static_assert(offsetof(PropStateChangeListenerConfig, ToState) == 0x1C, "PropStateChangeListenerConfig.ToState offset mismatch");
static_assert(offsetof(PropStateChangeListenerConfig, FromAnyState) == 0x20, "PropStateChangeListenerConfig.FromAnyState offset mismatch");
static_assert(offsetof(PropStateChangeListenerConfig, OnChange) == 0x28, "PropStateChangeListenerConfig.OnChange offset mismatch");
static_assert(offsetof(PropStateChangeListenerConfig, TargetType) == 0x30, "PropStateChangeListenerConfig.TargetType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
