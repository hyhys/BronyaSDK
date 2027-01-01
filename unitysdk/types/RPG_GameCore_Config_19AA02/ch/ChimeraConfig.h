#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHIMERACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F658CB0)
#define RPG_GAMECORE_CHIMERACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F658B30)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16354u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AbilityConfig = 0x10u;
    static constexpr ::std::size_t kField_StatusConfig = 0x18u;
    static constexpr ::std::size_t kField_Talks = 0x20u;
    static constexpr ::std::size_t kField_LeavePerformance = 0x28u;
    static constexpr ::std::size_t kField_EventHandlers = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F658CB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F658B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraConfig_TypeDefinitionIndex = 16354u;
#pragma pack(push, 1)
class ChimeraConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::ChimeraAbilityList* AbilityConfig; // 0x10
    ::RPG::GameCore::ChimeraLevelStatus* StatusConfig; // 0x18
    ::RPG::GameCore::ChimeraTalkConfig* Talks; // 0x20
    ::System::String* LeavePerformance; // 0x28
    ::RPG::GameCore::ChimeraEventHandlers* EventHandlers; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F658CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F658B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERACONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERACONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraConfig) == 0x38, "ChimeraConfig size mismatch");
static_assert(offsetof(ChimeraConfig, AbilityConfig) == 0x10, "ChimeraConfig.AbilityConfig offset mismatch");
static_assert(offsetof(ChimeraConfig, StatusConfig) == 0x18, "ChimeraConfig.StatusConfig offset mismatch");
static_assert(offsetof(ChimeraConfig, Talks) == 0x20, "ChimeraConfig.Talks offset mismatch");
static_assert(offsetof(ChimeraConfig, LeavePerformance) == 0x28, "ChimeraConfig.LeavePerformance offset mismatch");
static_assert(offsetof(ChimeraConfig, EventHandlers) == 0x30, "ChimeraConfig.EventHandlers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
