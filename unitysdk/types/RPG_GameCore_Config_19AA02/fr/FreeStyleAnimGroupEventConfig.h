#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FREESTYLEANIMGROUPEVENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F793380)
#define RPG_GAMECORE_FREESTYLEANIMGROUPEVENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F793140)

namespace RPG::GameCore {
namespace offsets {
struct FreeStyleAnimGroupEventConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16895u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Clips = 0x10u;
    static constexpr ::std::size_t kField_OnEnter = 0x18u;
    static constexpr ::std::size_t kField_OnExit = 0x20u;
    static constexpr ::std::size_t kField_AllowTriggerLayer = 0x28u;
    static constexpr ::std::size_t kField_AllowTriggeringOnTransitionOut = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F793380u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F793140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FreeStyleAnimGroupEventConfig_TypeDefinitionIndex = 16895u;
#pragma pack(push, 1)
class FreeStyleAnimGroupEventConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::FreeStyleAnimEventEntry*>* Clips; // 0x10
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnEnter; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnExit; // 0x20
    ::System::String* AllowTriggerLayer; // 0x28
    ::System::Boolean AllowTriggeringOnTransitionOut; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F793380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLEANIMGROUPEVENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLEANIMGROUPEVENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FreeStyleAnimGroupEventConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F793140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FreeStyleAnimGroupEventConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLEANIMGROUPEVENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FreeStyleAnimGroupEventConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLEANIMGROUPEVENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FreeStyleAnimGroupEventConfig) == 0x38, "FreeStyleAnimGroupEventConfig size mismatch");
static_assert(offsetof(FreeStyleAnimGroupEventConfig, Clips) == 0x10, "FreeStyleAnimGroupEventConfig.Clips offset mismatch");
static_assert(offsetof(FreeStyleAnimGroupEventConfig, OnEnter) == 0x18, "FreeStyleAnimGroupEventConfig.OnEnter offset mismatch");
static_assert(offsetof(FreeStyleAnimGroupEventConfig, OnExit) == 0x20, "FreeStyleAnimGroupEventConfig.OnExit offset mismatch");
static_assert(offsetof(FreeStyleAnimGroupEventConfig, AllowTriggerLayer) == 0x28, "FreeStyleAnimGroupEventConfig.AllowTriggerLayer offset mismatch");
static_assert(offsetof(FreeStyleAnimGroupEventConfig, AllowTriggeringOnTransitionOut) == 0x30, "FreeStyleAnimGroupEventConfig.AllowTriggeringOnTransitionOut offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
