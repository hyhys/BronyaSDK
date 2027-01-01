#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ANIMGROUPEVENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4AD2D0)
#define RPG_GAMECORE_ANIMGROUPEVENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4AD0D0)

namespace RPG::GameCore {
namespace offsets {
struct AnimGroupEventConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16888u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_States = 0x10u;
    static constexpr ::std::size_t kField_OnEnter = 0x18u;
    static constexpr ::std::size_t kField_OnExit = 0x20u;
    static constexpr ::std::size_t kField_ForceCheckEnteredWhenTriggerExit = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4AD2D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4AD0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimGroupEventConfig_TypeDefinitionIndex = 16888u;
#pragma pack(push, 1)
class AnimGroupEventConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::AnimGroupEventEntry*>* States; // 0x10
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnEnter; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnExit; // 0x20
    ::System::Boolean ForceCheckEnteredWhenTriggerExit; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4AD2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANIMGROUPEVENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANIMGROUPEVENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AnimGroupEventConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4AD0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AnimGroupEventConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANIMGROUPEVENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AnimGroupEventConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANIMGROUPEVENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimGroupEventConfig) == 0x30, "AnimGroupEventConfig size mismatch");
static_assert(offsetof(AnimGroupEventConfig, States) == 0x10, "AnimGroupEventConfig.States offset mismatch");
static_assert(offsetof(AnimGroupEventConfig, OnEnter) == 0x18, "AnimGroupEventConfig.OnEnter offset mismatch");
static_assert(offsetof(AnimGroupEventConfig, OnExit) == 0x20, "AnimGroupEventConfig.OnExit offset mismatch");
static_assert(offsetof(AnimGroupEventConfig, ForceCheckEnteredWhenTriggerExit) == 0x28, "AnimGroupEventConfig.ForceCheckEnteredWhenTriggerExit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
