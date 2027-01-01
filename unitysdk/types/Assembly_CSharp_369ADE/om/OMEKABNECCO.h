#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ad/AdvPauseMovementFloatingAndRotationReason.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMJCPMOPHJJ.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureModifierBehaviorFlag.h"

#define OMEKABNECCO_CTOR_OFFSET UNITYSDK_OFFSET(0xD025070)
#define OMEKABNECCO_LICLBMEDGJM_OFFSET UNITYSDK_OFFSET(0xD0250E0)
#define OMEKABNECCO_IDPLOFEJCMD_OFFSET UNITYSDK_OFFSET(0xD0251A0)
#define OMEKABNECCO_BBGDOBDNAOB_OFFSET UNITYSDK_OFFSET(0xD0251F0)
#define OMEKABNECCO_ADALJLPBDOE_OFFSET UNITYSDK_OFFSET(0xD025240)
#define OMEKABNECCO_GET_FLAG_OFFSET UNITYSDK_OFFSET(0xD025290)
#define OMEKABNECCO_GET_PAUSEMOVEMENTREASON_OFFSET UNITYSDK_OFFSET(0xD0252A0)

namespace offsets {
struct OMEKABNECCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59390u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Flag_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_u_u_PauseMovementReason_k_u_BackingField = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD025070u;
    static constexpr ::std::uintptr_t kRva_LICLBMEDGJM = 0xD0250E0u;
    static constexpr int kSlot_LICLBMEDGJM = 16;
    static constexpr ::std::uintptr_t kRva_IDPLOFEJCMD = 0xD0251A0u;
    static constexpr int kSlot_IDPLOFEJCMD = 23;
    static constexpr ::std::uintptr_t kRva_BBGDOBDNAOB = 0xD0251F0u;
    static constexpr int kSlot_BBGDOBDNAOB = 24;
    static constexpr ::std::uintptr_t kRva_ADALJLPBDOE = 0xD025240u;
    static constexpr int kSlot_ADALJLPBDOE = 25;
    static constexpr ::std::uintptr_t kRva_get_Flag = 0xD025290u;
    static constexpr int kSlot_get_Flag = 21;
    static constexpr ::std::uintptr_t kRva_get_u_PauseMovementReason = 0xD0252A0u;
    static constexpr int kSlot_get_u_PauseMovementReason = 26;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMEKABNECCO_TypeDefinitionIndex = 59390u;
#pragma pack(push, 1)
class OMEKABNECCO : public ::CMJCPMOPHJJ {
public:
    ::RPG::GameCore::AdventureModifierBehaviorFlag m_Flag_k_u_BackingField; // 0x80
    ::RPG::GameCore::AdvPauseMovementFloatingAndRotationReason u_u_PauseMovementReason_k_u_BackingField; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD025070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEKABNECCO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEKABNECCO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LICLBMEDGJM = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::RPG::GameCore::AdventureFeatureNormalActiveReason, const ::MethodInfo*);
    struct Hook_LICLBMEDGJM { static constexpr ::std::uintptr_t rva = 0xD0250E0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "LICLBMEDGJM"; using Fn = Fn_LICLBMEDGJM; };
    ::System::Void LICLBMEDGJM(::System::Boolean a1, ::System::Boolean a2, ::RPG::GameCore::AdventureFeatureNormalActiveReason a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEKABNECCO_LICLBMEDGJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::RPG::GameCore::AdventureFeatureNormalActiveReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEKABNECCO_LICLBMEDGJM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_LICLBMEDGJM(::System::Boolean a1, ::System::Boolean a2, ::RPG::GameCore::AdventureFeatureNormalActiveReason a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2, a3);
    }
    using Fn_IDPLOFEJCMD = ::RPG::GameCore::AnimatorSpeedMultiplyReason (*)(void*, const ::MethodInfo*);
    struct Hook_IDPLOFEJCMD { static constexpr ::std::uintptr_t rva = 0xD0251A0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "IDPLOFEJCMD"; using Fn = Fn_IDPLOFEJCMD; };
    ::RPG::GameCore::AnimatorSpeedMultiplyReason IDPLOFEJCMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEKABNECCO_IDPLOFEJCMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AnimatorSpeedMultiplyReason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEKABNECCO_IDPLOFEJCMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AnimatorSpeedMultiplyReason CallVirtual_IDPLOFEJCMD() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AnimatorSpeedMultiplyReason>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_BBGDOBDNAOB = ::RPG::GameCore::PauseAbilityReason (*)(void*, const ::MethodInfo*);
    struct Hook_BBGDOBDNAOB { static constexpr ::std::uintptr_t rva = 0xD0251F0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "BBGDOBDNAOB"; using Fn = Fn_BBGDOBDNAOB; };
    ::RPG::GameCore::PauseAbilityReason BBGDOBDNAOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEKABNECCO_BBGDOBDNAOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PauseAbilityReason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEKABNECCO_BBGDOBDNAOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::PauseAbilityReason CallVirtual_BBGDOBDNAOB() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::PauseAbilityReason>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_ADALJLPBDOE = ::RPG::GameCore::FreezeMovementReason (*)(void*, const ::MethodInfo*);
    struct Hook_ADALJLPBDOE { static constexpr ::std::uintptr_t rva = 0xD025240u; static constexpr int slot = 25; static constexpr ::std::string_view name = "ADALJLPBDOE"; using Fn = Fn_ADALJLPBDOE; };
    ::RPG::GameCore::FreezeMovementReason ADALJLPBDOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEKABNECCO_ADALJLPBDOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FreezeMovementReason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEKABNECCO_ADALJLPBDOE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FreezeMovementReason CallVirtual_ADALJLPBDOE() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FreezeMovementReason>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_Flag = ::RPG::GameCore::AdventureModifierBehaviorFlag (*)(void*, const ::MethodInfo*);
    struct Hook_get_Flag { static constexpr ::std::uintptr_t rva = 0xD025290u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_Flag"; using Fn = Fn_get_Flag; };
    ::RPG::GameCore::AdventureModifierBehaviorFlag get_Flag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEKABNECCO_GET_FLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureModifierBehaviorFlag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEKABNECCO_GET_FLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AdventureModifierBehaviorFlag CallVirtual_get_Flag() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AdventureModifierBehaviorFlag>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_u_PauseMovementReason = ::RPG::GameCore::AdvPauseMovementFloatingAndRotationReason (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_PauseMovementReason { static constexpr ::std::uintptr_t rva = 0xD0252A0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get__PauseMovementReason"; using Fn = Fn_get_u_PauseMovementReason; };
    ::RPG::GameCore::AdvPauseMovementFloatingAndRotationReason get_u_PauseMovementReason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEKABNECCO_GET_PAUSEMOVEMENTREASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdvPauseMovementFloatingAndRotationReason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEKABNECCO_GET_PAUSEMOVEMENTREASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AdvPauseMovementFloatingAndRotationReason CallVirtual_get_u_PauseMovementReason() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AdvPauseMovementFloatingAndRotationReason>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMEKABNECCO) == 0x88, "OMEKABNECCO size mismatch");
static_assert(offsetof(OMEKABNECCO, m_Flag_k_u_BackingField) == 0x80, "OMEKABNECCO.m_Flag_k_u_BackingField offset mismatch");
static_assert(offsetof(OMEKABNECCO, u_u_PauseMovementReason_k_u_BackingField) == 0x84, "OMEKABNECCO.u_u_PauseMovementReason_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
