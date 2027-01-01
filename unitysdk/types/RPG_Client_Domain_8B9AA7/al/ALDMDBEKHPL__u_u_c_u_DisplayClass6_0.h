#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ALDMDBEKHPL_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5039C0)
#define ALDMDBEKHPL_U_U_C_U_DISPLAYCLASS6_0_DETERMINEPRODUCTTRAITS_B_0_OFFSET UNITYSDK_OFFSET(0x1E503D10)

namespace offsets {
struct ALDMDBEKHPL__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43361u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_targetTraitTypes = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5039C0u;
    static constexpr ::std::uintptr_t kRva_m_DetermineProductTraits_b_u_0 = 0x1E503D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALDMDBEKHPL__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 43361u;
#pragma pack(push, 1)
class ALDMDBEKHPL__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::FJOADPKDFLC* targetTraitTypes; // 0x10
    ::ALDMDBEKHPL* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5039C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDMDBEKHPL_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDMDBEKHPL_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DetermineProductTraits_b_u_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_DetermineProductTraits_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E503D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DetermineProductTraits>b__0"; using Fn = Fn_m_DetermineProductTraits_b_u_0; };
    ::System::Boolean m_DetermineProductTraits_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDMDBEKHPL_U_U_C_U_DISPLAYCLASS6_0_DETERMINEPRODUCTTRAITS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDMDBEKHPL_U_U_C_U_DISPLAYCLASS6_0_DETERMINEPRODUCTTRAITS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALDMDBEKHPL__u_u_c_u_DisplayClass6_0) == 0x20, "ALDMDBEKHPL__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(ALDMDBEKHPL__u_u_c_u_DisplayClass6_0, targetTraitTypes) == 0x10, "ALDMDBEKHPL__u_u_c_u_DisplayClass6_0.targetTraitTypes offset mismatch");
static_assert(offsetof(ALDMDBEKHPL__u_u_c_u_DisplayClass6_0, u_u_4_u_this) == 0x18, "ALDMDBEKHPL__u_u_c_u_DisplayClass6_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
