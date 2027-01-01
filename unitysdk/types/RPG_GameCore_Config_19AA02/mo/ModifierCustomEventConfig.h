#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierCustomEventSortType.h"

#define RPG_GAMECORE_MODIFIERCUSTOMEVENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F952660)
#define RPG_GAMECORE_MODIFIERCUSTOMEVENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9524C0)

namespace RPG::GameCore {
namespace offsets {
struct ModifierCustomEventConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17885u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BehaviorFlags = 0x10u;
    static constexpr ::std::size_t kField_EventType = 0x18u;
    static constexpr ::std::size_t kField_SortBy = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F952660u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9524C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifierCustomEventConfig_TypeDefinitionIndex = 17885u;
#pragma pack(push, 1)
class ModifierCustomEventConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* BehaviorFlags; // 0x10
    ::RPG::GameCore::JsonEnum* EventType; // 0x18
    ::RPG::GameCore::ModifierCustomEventSortType SortBy; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F952660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIERCUSTOMEVENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIERCUSTOMEVENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierCustomEventConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9524C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifierCustomEventConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIERCUSTOMEVENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierCustomEventConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIERCUSTOMEVENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifierCustomEventConfig) == 0x28, "ModifierCustomEventConfig size mismatch");
static_assert(offsetof(ModifierCustomEventConfig, BehaviorFlags) == 0x10, "ModifierCustomEventConfig.BehaviorFlags offset mismatch");
static_assert(offsetof(ModifierCustomEventConfig, EventType) == 0x18, "ModifierCustomEventConfig.EventType offset mismatch");
static_assert(offsetof(ModifierCustomEventConfig, SortBy) == 0x20, "ModifierCustomEventConfig.SortBy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
