#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_TURNBASEDABILITYCOMPONENT_U_U_C_U_DISPLAYCLASS173_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFC9CCE0)
#define RPG_GAMECORE_TURNBASEDABILITYCOMPONENT_U_U_C_U_DISPLAYCLASS173_0_REMOVEMODIFIEREXTRAMAXLAYER_B_1_OFFSET UNITYSDK_OFFSET(0xFCB0140)

namespace RPG::GameCore {
namespace offsets {
struct TurnBasedAbilityComponent__u_u_c_u_DisplayClass173_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57152u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pCurConfig = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC9CCE0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveModifierExtraMaxLayer_b_u_1 = 0xFCB0140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TurnBasedAbilityComponent__u_u_c_u_DisplayClass173_0_TypeDefinitionIndex = 57152u;
#pragma pack(push, 1)
class TurnBasedAbilityComponent__u_u_c_u_DisplayClass173_0 : public ::Il2CppObject {
public:
    ::BFPOPEHNOAP* pCurConfig; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC9CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDABILITYCOMPONENT_U_U_C_U_DISPLAYCLASS173_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDABILITYCOMPONENT_U_U_C_U_DISPLAYCLASS173_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveModifierExtraMaxLayer_b_u_1 = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_m_RemoveModifierExtraMaxLayer_b_u_1 { static constexpr ::std::uintptr_t rva = 0xFCB0140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RemoveModifierExtraMaxLayer>b__1"; using Fn = Fn_m_RemoveModifierExtraMaxLayer_b_u_1; };
    ::System::Boolean m_RemoveModifierExtraMaxLayer_b_u_1(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDABILITYCOMPONENT_U_U_C_U_DISPLAYCLASS173_0_REMOVEMODIFIEREXTRAMAXLAYER_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDABILITYCOMPONENT_U_U_C_U_DISPLAYCLASS173_0_REMOVEMODIFIEREXTRAMAXLAYER_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TurnBasedAbilityComponent__u_u_c_u_DisplayClass173_0) == 0x18, "TurnBasedAbilityComponent__u_u_c_u_DisplayClass173_0 size mismatch");
static_assert(offsetof(TurnBasedAbilityComponent__u_u_c_u_DisplayClass173_0, pCurConfig) == 0x10, "TurnBasedAbilityComponent__u_u_c_u_DisplayClass173_0.pCurConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
