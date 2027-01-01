#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFCEOLMMNKJ_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17724FD0)
#define HFCEOLMMNKJ_U_U_C_U_DISPLAYCLASS35_0_REMOVEDEPENDENCYMODIFIERS_B_0_OFFSET UNITYSDK_OFFSET(0x17725A00)

namespace offsets {
struct HFCEOLMMNKJ__u_u_c_u_DisplayClass35_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56741u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DependencyRemoveInstanceList = 0x10u;
    static constexpr ::std::size_t kField_pTurnBasedAbilityComp = 0x18u;
    static constexpr ::std::size_t kField_removeInstance = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17724FD0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveDependencyModifiers_b_u_0 = 0x17725A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFCEOLMMNKJ__u_u_c_u_DisplayClass35_0_TypeDefinitionIndex = 56741u;
#pragma pack(push, 1)
class HFCEOLMMNKJ__u_u_c_u_DisplayClass35_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* DependencyRemoveInstanceList; // 0x10
    ::RPG::GameCore::TurnBasedAbilityComponent* pTurnBasedAbilityComp; // 0x18
    ::RPG::GameCore::TurnBasedModifierInstance* removeInstance; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17724FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCEOLMMNKJ_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCEOLMMNKJ_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveDependencyModifiers_b_u_0 = ::System::Void (*)(void*, ::HIOAMIPNLIN*, const ::MethodInfo*);
    struct Hook_m_RemoveDependencyModifiers_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17725A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RemoveDependencyModifiers>b__0"; using Fn = Fn_m_RemoveDependencyModifiers_b_u_0; };
    ::System::Void m_RemoveDependencyModifiers_b_u_0(::HIOAMIPNLIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCEOLMMNKJ_U_U_C_U_DISPLAYCLASS35_0_REMOVEDEPENDENCYMODIFIERS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOAMIPNLIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCEOLMMNKJ_U_U_C_U_DISPLAYCLASS35_0_REMOVEDEPENDENCYMODIFIERS_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFCEOLMMNKJ__u_u_c_u_DisplayClass35_0) == 0x28, "HFCEOLMMNKJ__u_u_c_u_DisplayClass35_0 size mismatch");
static_assert(offsetof(HFCEOLMMNKJ__u_u_c_u_DisplayClass35_0, DependencyRemoveInstanceList) == 0x10, "HFCEOLMMNKJ__u_u_c_u_DisplayClass35_0.DependencyRemoveInstanceList offset mismatch");
static_assert(offsetof(HFCEOLMMNKJ__u_u_c_u_DisplayClass35_0, pTurnBasedAbilityComp) == 0x18, "HFCEOLMMNKJ__u_u_c_u_DisplayClass35_0.pTurnBasedAbilityComp offset mismatch");
static_assert(offsetof(HFCEOLMMNKJ__u_u_c_u_DisplayClass35_0, removeInstance) == 0x20, "HFCEOLMMNKJ__u_u_c_u_DisplayClass35_0.removeInstance offset mismatch");
UNITYSDK_DIAG_POP
