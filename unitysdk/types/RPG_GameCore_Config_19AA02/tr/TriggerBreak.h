#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/al/AliveStateMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TRIGGERBREAK_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD01AB0)
#define RPG_GAMECORE_TRIGGERBREAK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD01A70)
#define RPG_GAMECORE_TRIGGERBREAK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD01AC0)

namespace RPG::GameCore {
namespace offsets {
struct TriggerBreak_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23786u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_AliveStateMask = 0x20u;
    static constexpr ::std::size_t kField_IgnoreMuteBreak = 0x22u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD01AB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD01A70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD01AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerBreak_TypeDefinitionIndex = 23786u;
#pragma pack(push, 1)
class TriggerBreak : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::AliveStateMask AliveStateMask; // 0x20
    ::System::Boolean IgnoreMuteBreak; // 0x22
    ::std::uint8_t _tail_pad_0x23[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD01AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERBREAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERBREAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerBreak**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD01A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerBreak** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERBREAK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerBreak**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERBREAK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerBreak*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD01AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerBreak* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERBREAK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerBreak*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERBREAK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerBreak) == 0x28, "TriggerBreak size mismatch");
static_assert(offsetof(TriggerBreak, TargetType) == 0x18, "TriggerBreak.TargetType offset mismatch");
static_assert(offsetof(TriggerBreak, AliveStateMask) == 0x20, "TriggerBreak.AliveStateMask offset mismatch");
static_assert(offsetof(TriggerBreak, IgnoreMuteBreak) == 0x22, "TriggerBreak.IgnoreMuteBreak offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
