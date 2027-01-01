#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierBehaviorFlag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_STACKSTATUSRESISTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC5E540)
#define RPG_GAMECORE_STACKSTATUSRESISTANCE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC5E510)
#define RPG_GAMECORE_STACKSTATUSRESISTANCE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC5E550)

namespace RPG::GameCore {
namespace offsets {
struct StackStatusResistance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23752u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_BehaviorFlag = 0x20u;
    static constexpr ::std::size_t kField_Resistance = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC5E540u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC5E510u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC5E550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StackStatusResistance_TypeDefinitionIndex = 23752u;
#pragma pack(push, 1)
class StackStatusResistance : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::ModifierBehaviorFlag BehaviorFlag; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::DynamicFloat* Resistance; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC5E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STACKSTATUSRESISTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STACKSTATUSRESISTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackStatusResistance**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC5E510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StackStatusResistance** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STACKSTATUSRESISTANCE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackStatusResistance**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STACKSTATUSRESISTANCE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackStatusResistance*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC5E550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StackStatusResistance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STACKSTATUSRESISTANCE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackStatusResistance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STACKSTATUSRESISTANCE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StackStatusResistance) == 0x30, "StackStatusResistance size mismatch");
static_assert(offsetof(StackStatusResistance, TargetType) == 0x18, "StackStatusResistance.TargetType offset mismatch");
static_assert(offsetof(StackStatusResistance, BehaviorFlag) == 0x20, "StackStatusResistance.BehaviorFlag offset mismatch");
static_assert(offsetof(StackStatusResistance, Resistance) == 0x28, "StackStatusResistance.Resistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
