#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_TURNBASEDGAMEMODE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xFCDC490)
#define RPG_GAMECORE_TURNBASEDGAMEMODE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xFCDC4C0)
#define RPG_GAMECORE_TURNBASEDGAMEMODE_U_U_C_RESETALLENTITYACTIONDELAY_B_153_0_OFFSET UNITYSDK_OFFSET(0xFCDC4D0)
#define RPG_GAMECORE_TURNBASEDGAMEMODE_U_U_C_RESETENTITYLISTACTIONDELAY_B_154_0_OFFSET UNITYSDK_OFFSET(0xFCDC510)
#define RPG_GAMECORE_TURNBASEDGAMEMODE_U_U_C_SETIMMEDIATEACTIONENTITIES_B_583_0_OFFSET UNITYSDK_OFFSET(0xFCDC550)

namespace RPG::GameCore {
namespace offsets {
struct TurnBasedGameMode__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55898u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_154_0 = 0x776D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_153_0 = 0x776D8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_583_0 = 0x776E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x776E8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFCDC490u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFCDC4C0u;
    static constexpr ::std::uintptr_t kRva_m_ResetAllEntityActionDelay_b_u_153_0 = 0xFCDC4D0u;
    static constexpr ::std::uintptr_t kRva_m_ResetEntityListActionDelay_b_u_154_0 = 0xFCDC510u;
    static constexpr ::std::uintptr_t kRva_m_SetImmediateActionEntities_b_u_583_0 = 0xFCDC550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TurnBasedGameMode__u_u_c_TypeDefinitionIndex = 55898u;
#pragma pack(push, 1)
class TurnBasedGameMode__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_154_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TurnBasedGameMode__u_u_c_TypeDefinitionIndex, 0x776D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_153_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TurnBasedGameMode__u_u_c_TypeDefinitionIndex, 0x776D8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_583_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TurnBasedGameMode__u_u_c_TypeDefinitionIndex, 0x776E0u));
    }
    [[nodiscard]] static ::RPG::GameCore::TurnBasedGameMode__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::GameCore::TurnBasedGameMode__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(TurnBasedGameMode__u_u_c_TypeDefinitionIndex, 0x776E8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFCDC490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDGAMEMODE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDGAMEMODE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFCDC4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDGAMEMODE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDGAMEMODE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetAllEntityActionDelay_b_u_153_0 = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_ResetAllEntityActionDelay_b_u_153_0 { static constexpr ::std::uintptr_t rva = 0xFCDC4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ResetAllEntityActionDelay>b__153_0"; using Fn = Fn_m_ResetAllEntityActionDelay_b_u_153_0; };
    ::RPG::GameCore::FixPoint m_ResetAllEntityActionDelay_b_u_153_0(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDGAMEMODE_U_U_C_RESETALLENTITYACTIONDELAY_B_153_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDGAMEMODE_U_U_C_RESETALLENTITYACTIONDELAY_B_153_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResetEntityListActionDelay_b_u_154_0 = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_ResetEntityListActionDelay_b_u_154_0 { static constexpr ::std::uintptr_t rva = 0xFCDC510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ResetEntityListActionDelay>b__154_0"; using Fn = Fn_m_ResetEntityListActionDelay_b_u_154_0; };
    ::RPG::GameCore::FixPoint m_ResetEntityListActionDelay_b_u_154_0(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDGAMEMODE_U_U_C_RESETENTITYLISTACTIONDELAY_B_154_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDGAMEMODE_U_U_C_RESETENTITYLISTACTIONDELAY_B_154_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetImmediateActionEntities_b_u_583_0 = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_SetImmediateActionEntities_b_u_583_0 { static constexpr ::std::uintptr_t rva = 0xFCDC550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetImmediateActionEntities>b__583_0"; using Fn = Fn_m_SetImmediateActionEntities_b_u_583_0; };
    ::RPG::GameCore::FixPoint m_SetImmediateActionEntities_b_u_583_0(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDGAMEMODE_U_U_C_SETIMMEDIATEACTIONENTITIES_B_583_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDGAMEMODE_U_U_C_SETIMMEDIATEACTIONENTITIES_B_583_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TurnBasedGameMode__u_u_c) == 0x10, "TurnBasedGameMode__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
