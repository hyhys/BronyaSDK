#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BANJPKJAOOH_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17958CC0)
#define BANJPKJAOOH_U_U_C_U_DISPLAYCLASS6_0_TRYCASTABILITY_B_0_OFFSET UNITYSDK_OFFSET(0x1795C8F0)

namespace offsets {
struct BANJPKJAOOH__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81914u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_abilityEntity = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17958CC0u;
    static constexpr ::std::uintptr_t kRva_u_u_TryCastAbility_b_u_0 = 0x1795C8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BANJPKJAOOH__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 81914u;
#pragma pack(push, 1)
class BANJPKJAOOH__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::KAKADGHNMFK* abilityEntity; // 0x10
    ::BANJPKJAOOH* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17958CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANJPKJAOOH_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANJPKJAOOH_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryCastAbility_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TryCastAbility_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1795C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryCastAbility>b__0"; using Fn = Fn_u_u_TryCastAbility_b_u_0; };
    ::System::Void u_u_TryCastAbility_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANJPKJAOOH_U_U_C_U_DISPLAYCLASS6_0_TRYCASTABILITY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANJPKJAOOH_U_U_C_U_DISPLAYCLASS6_0_TRYCASTABILITY_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BANJPKJAOOH__u_u_c_u_DisplayClass6_0) == 0x20, "BANJPKJAOOH__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(BANJPKJAOOH__u_u_c_u_DisplayClass6_0, abilityEntity) == 0x10, "BANJPKJAOOH__u_u_c_u_DisplayClass6_0.abilityEntity offset mismatch");
static_assert(offsetof(BANJPKJAOOH__u_u_c_u_DisplayClass6_0, u_u_4_u_this) == 0x18, "BANJPKJAOOH__u_u_c_u_DisplayClass6_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
