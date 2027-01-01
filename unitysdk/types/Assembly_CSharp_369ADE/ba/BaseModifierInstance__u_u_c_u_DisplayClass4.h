#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_BASEMODIFIERINSTANCE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFA322C0)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_U_U_C_U_DISPLAYCLASS4_0_TRYDESTORYMODIFIEREFFECT_B_0_OFFSET UNITYSDK_OFFSET(0xFA34450)

namespace RPG::GameCore {
namespace offsets {
struct BaseModifierInstance__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56726u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_effectData = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA322C0u;
    static constexpr ::std::uintptr_t kRva_u_u_TryDestoryModifierEffect_b_u_0 = 0xFA34450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseModifierInstance__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 56726u;
#pragma pack(push, 1)
class BaseModifierInstance__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::BaseModifierInstance__ModifierEffectData* effectData; // 0x10
    ::RPG::GameCore::BaseModifierInstance* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA322C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryDestoryModifierEffect_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TryDestoryModifierEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFA34450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryDestoryModifierEffect>b__0"; using Fn = Fn_u_u_TryDestoryModifierEffect_b_u_0; };
    ::System::Void u_u_TryDestoryModifierEffect_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_U_U_C_U_DISPLAYCLASS4_0_TRYDESTORYMODIFIEREFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_U_U_C_U_DISPLAYCLASS4_0_TRYDESTORYMODIFIEREFFECT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseModifierInstance__u_u_c_u_DisplayClass4_0) == 0x20, "BaseModifierInstance__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(BaseModifierInstance__u_u_c_u_DisplayClass4_0, effectData) == 0x10, "BaseModifierInstance__u_u_c_u_DisplayClass4_0.effectData offset mismatch");
static_assert(offsetof(BaseModifierInstance__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x18, "BaseModifierInstance__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
