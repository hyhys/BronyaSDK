#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_SETDAMAGESHAREDTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB57820)
#define RPG_GAMECORE_SETDAMAGESHAREDTARGET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB577D0)
#define RPG_GAMECORE_SETDAMAGESHAREDTARGET_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB57840)

namespace RPG::GameCore {
namespace offsets {
struct SetDamageSharedTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23894u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_SharedTarget = 0x20u;
    static constexpr ::std::size_t kField_SharedDamagePercentage = 0x28u;
    static constexpr ::std::size_t kField_SelfDamagePercentage = 0x30u;
    static constexpr ::std::size_t kField_SharedStanceDamagePercentage = 0x38u;
    static constexpr ::std::size_t kField_ShieldResolve = 0x40u;
    static constexpr ::std::size_t kField_DisplayDamageOnSelf = 0x41u;
    static constexpr ::std::size_t kField_Clear = 0x42u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB57820u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB577D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB57840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetDamageSharedTarget_TypeDefinitionIndex = 23894u;
#pragma pack(push, 1)
class SetDamageSharedTarget : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::TargetEvaluator* SharedTarget; // 0x20
    ::RPG::GameCore::FixPoint SharedDamagePercentage; // 0x28
    ::RPG::GameCore::FixPoint SelfDamagePercentage; // 0x30
    ::RPG::GameCore::FixPoint SharedStanceDamagePercentage; // 0x38
    ::System::Boolean ShieldResolve; // 0x40
    ::System::Boolean DisplayDamageOnSelf; // 0x41
    ::System::Boolean Clear; // 0x42
    ::std::uint8_t _tail_pad_0x43[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB57820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDAMAGESHAREDTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDAMAGESHAREDTARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDamageSharedTarget**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB577D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDamageSharedTarget** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDAMAGESHAREDTARGET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDamageSharedTarget**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDAMAGESHAREDTARGET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDamageSharedTarget*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB57840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDamageSharedTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDAMAGESHAREDTARGET_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDamageSharedTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDAMAGESHAREDTARGET_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetDamageSharedTarget) == 0x48, "SetDamageSharedTarget size mismatch");
static_assert(offsetof(SetDamageSharedTarget, TargetType) == 0x18, "SetDamageSharedTarget.TargetType offset mismatch");
static_assert(offsetof(SetDamageSharedTarget, SharedTarget) == 0x20, "SetDamageSharedTarget.SharedTarget offset mismatch");
static_assert(offsetof(SetDamageSharedTarget, SharedDamagePercentage) == 0x28, "SetDamageSharedTarget.SharedDamagePercentage offset mismatch");
static_assert(offsetof(SetDamageSharedTarget, SelfDamagePercentage) == 0x30, "SetDamageSharedTarget.SelfDamagePercentage offset mismatch");
static_assert(offsetof(SetDamageSharedTarget, SharedStanceDamagePercentage) == 0x38, "SetDamageSharedTarget.SharedStanceDamagePercentage offset mismatch");
static_assert(offsetof(SetDamageSharedTarget, ShieldResolve) == 0x40, "SetDamageSharedTarget.ShieldResolve offset mismatch");
static_assert(offsetof(SetDamageSharedTarget, DisplayDamageOnSelf) == 0x41, "SetDamageSharedTarget.DisplayDamageOnSelf offset mismatch");
static_assert(offsetof(SetDamageSharedTarget, Clear) == 0x42, "SetDamageSharedTarget.Clear offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
