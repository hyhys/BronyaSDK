#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ad/AdvPauseMovementFloatingAndRotationReason.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMJCPMOPHJJ.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureModifierBehaviorFlag.h"

#define NKIBGHMHHNI_CTOR_OFFSET UNITYSDK_OFFSET(0xCCC81C0)
#define NKIBGHMHHNI_IDPLOFEJCMD_OFFSET UNITYSDK_OFFSET(0xCCC8230)
#define NKIBGHMHHNI_BBGDOBDNAOB_OFFSET UNITYSDK_OFFSET(0xCCC8280)
#define NKIBGHMHHNI_ADALJLPBDOE_OFFSET UNITYSDK_OFFSET(0xCCC82D0)
#define NKIBGHMHHNI_GET_FLAG_OFFSET UNITYSDK_OFFSET(0xCCC8320)
#define NKIBGHMHHNI_GET_PAUSEMOVEMENTREASON_OFFSET UNITYSDK_OFFSET(0xCCC8330)

namespace offsets {
struct NKIBGHMHHNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59391u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Flag_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_u_u_PauseMovementReason_k_u_BackingField = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCC81C0u;
    static constexpr ::std::uintptr_t kRva_IDPLOFEJCMD = 0xCCC8230u;
    static constexpr int kSlot_IDPLOFEJCMD = 23;
    static constexpr ::std::uintptr_t kRva_BBGDOBDNAOB = 0xCCC8280u;
    static constexpr int kSlot_BBGDOBDNAOB = 24;
    static constexpr ::std::uintptr_t kRva_ADALJLPBDOE = 0xCCC82D0u;
    static constexpr int kSlot_ADALJLPBDOE = 25;
    static constexpr ::std::uintptr_t kRva_get_Flag = 0xCCC8320u;
    static constexpr int kSlot_get_Flag = 21;
    static constexpr ::std::uintptr_t kRva_get_u_PauseMovementReason = 0xCCC8330u;
    static constexpr int kSlot_get_u_PauseMovementReason = 26;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKIBGHMHHNI_TypeDefinitionIndex = 59391u;
#pragma pack(push, 1)
class NKIBGHMHHNI : public ::CMJCPMOPHJJ {
public:
    ::RPG::GameCore::AdventureModifierBehaviorFlag m_Flag_k_u_BackingField; // 0x80
    ::RPG::GameCore::AdvPauseMovementFloatingAndRotationReason u_u_PauseMovementReason_k_u_BackingField; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCC81C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIBGHMHHNI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIBGHMHHNI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IDPLOFEJCMD = ::RPG::GameCore::AnimatorSpeedMultiplyReason (*)(void*, const ::MethodInfo*);
    struct Hook_IDPLOFEJCMD { static constexpr ::std::uintptr_t rva = 0xCCC8230u; static constexpr int slot = 23; static constexpr ::std::string_view name = "IDPLOFEJCMD"; using Fn = Fn_IDPLOFEJCMD; };
    ::RPG::GameCore::AnimatorSpeedMultiplyReason IDPLOFEJCMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIBGHMHHNI_IDPLOFEJCMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AnimatorSpeedMultiplyReason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIBGHMHHNI_IDPLOFEJCMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AnimatorSpeedMultiplyReason CallVirtual_IDPLOFEJCMD() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AnimatorSpeedMultiplyReason>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_BBGDOBDNAOB = ::RPG::GameCore::PauseAbilityReason (*)(void*, const ::MethodInfo*);
    struct Hook_BBGDOBDNAOB { static constexpr ::std::uintptr_t rva = 0xCCC8280u; static constexpr int slot = 24; static constexpr ::std::string_view name = "BBGDOBDNAOB"; using Fn = Fn_BBGDOBDNAOB; };
    ::RPG::GameCore::PauseAbilityReason BBGDOBDNAOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIBGHMHHNI_BBGDOBDNAOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PauseAbilityReason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIBGHMHHNI_BBGDOBDNAOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::PauseAbilityReason CallVirtual_BBGDOBDNAOB() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::PauseAbilityReason>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_ADALJLPBDOE = ::RPG::GameCore::FreezeMovementReason (*)(void*, const ::MethodInfo*);
    struct Hook_ADALJLPBDOE { static constexpr ::std::uintptr_t rva = 0xCCC82D0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "ADALJLPBDOE"; using Fn = Fn_ADALJLPBDOE; };
    ::RPG::GameCore::FreezeMovementReason ADALJLPBDOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIBGHMHHNI_ADALJLPBDOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FreezeMovementReason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIBGHMHHNI_ADALJLPBDOE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FreezeMovementReason CallVirtual_ADALJLPBDOE() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FreezeMovementReason>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_Flag = ::RPG::GameCore::AdventureModifierBehaviorFlag (*)(void*, const ::MethodInfo*);
    struct Hook_get_Flag { static constexpr ::std::uintptr_t rva = 0xCCC8320u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_Flag"; using Fn = Fn_get_Flag; };
    ::RPG::GameCore::AdventureModifierBehaviorFlag get_Flag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIBGHMHHNI_GET_FLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureModifierBehaviorFlag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIBGHMHHNI_GET_FLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AdventureModifierBehaviorFlag CallVirtual_get_Flag() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AdventureModifierBehaviorFlag>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_u_PauseMovementReason = ::RPG::GameCore::AdvPauseMovementFloatingAndRotationReason (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_PauseMovementReason { static constexpr ::std::uintptr_t rva = 0xCCC8330u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get__PauseMovementReason"; using Fn = Fn_get_u_PauseMovementReason; };
    ::RPG::GameCore::AdvPauseMovementFloatingAndRotationReason get_u_PauseMovementReason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIBGHMHHNI_GET_PAUSEMOVEMENTREASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdvPauseMovementFloatingAndRotationReason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIBGHMHHNI_GET_PAUSEMOVEMENTREASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AdvPauseMovementFloatingAndRotationReason CallVirtual_get_u_PauseMovementReason() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AdvPauseMovementFloatingAndRotationReason>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKIBGHMHHNI) == 0x88, "NKIBGHMHHNI size mismatch");
static_assert(offsetof(NKIBGHMHHNI, m_Flag_k_u_BackingField) == 0x80, "NKIBGHMHHNI.m_Flag_k_u_BackingField offset mismatch");
static_assert(offsetof(NKIBGHMHHNI, u_u_PauseMovementReason_k_u_BackingField) == 0x84, "NKIBGHMHHNI.u_u_PauseMovementReason_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
