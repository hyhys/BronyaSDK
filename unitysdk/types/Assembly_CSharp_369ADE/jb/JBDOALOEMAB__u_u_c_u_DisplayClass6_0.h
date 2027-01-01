#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JBDOALOEMAB_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBF76C10)
#define JBDOALOEMAB_U_U_C_U_DISPLAYCLASS6_0_SELECTENTITIES_B_0_OFFSET UNITYSDK_OFFSET(0xBF76E00)

namespace offsets {
struct JBDOALOEMAB__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81954u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_masterConfig = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF76C10u;
    static constexpr ::std::uintptr_t kRva_u_u_SelectEntities_b_u_0 = 0xBF76E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBDOALOEMAB__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 81954u;
#pragma pack(push, 1)
class JBDOALOEMAB__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChimeraDuelMasterSelectorConfig* masterConfig; // 0x10
    ::JBDOALOEMAB* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF76C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBDOALOEMAB_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBDOALOEMAB_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SelectEntities_b_u_0 = ::System::Boolean (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_u_u_SelectEntities_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBF76E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SelectEntities>b__0"; using Fn = Fn_u_u_SelectEntities_b_u_0; };
    ::System::Boolean u_u_SelectEntities_b_u_0(::KAKADGHNMFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBDOALOEMAB_U_U_C_U_DISPLAYCLASS6_0_SELECTENTITIES_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBDOALOEMAB_U_U_C_U_DISPLAYCLASS6_0_SELECTENTITIES_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBDOALOEMAB__u_u_c_u_DisplayClass6_0) == 0x20, "JBDOALOEMAB__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(JBDOALOEMAB__u_u_c_u_DisplayClass6_0, masterConfig) == 0x10, "JBDOALOEMAB__u_u_c_u_DisplayClass6_0.masterConfig offset mismatch");
static_assert(offsetof(JBDOALOEMAB__u_u_c_u_DisplayClass6_0, u_u_4_u_this) == 0x18, "JBDOALOEMAB__u_u_c_u_DisplayClass6_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
