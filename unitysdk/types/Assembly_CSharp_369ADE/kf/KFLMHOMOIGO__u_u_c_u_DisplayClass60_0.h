#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mn/MNIHEKEBMDE.h"

#define KFLMHOMOIGO_U_U_C_U_DISPLAYCLASS60_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC33FB60)
#define KFLMHOMOIGO_U_U_C_U_DISPLAYCLASS60_0_ONBATTLETOGGLEBACKENDUITOP_B_0_OFFSET UNITYSDK_OFFSET(0xC341550)

namespace offsets {
struct KFLMHOMOIGO__u_u_c_u_DisplayClass60_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75543u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_effectData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC33FB60u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBattleToggleBackEndUITop_b_u_0 = 0xC341550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFLMHOMOIGO__u_u_c_u_DisplayClass60_0_TypeDefinitionIndex = 75543u;
#pragma pack(push, 1)
class KFLMHOMOIGO__u_u_c_u_DisplayClass60_0 : public ::Il2CppObject {
public:
    ::KFLMHOMOIGO* u_u_4_u_this; // 0x10
    ::MNIHEKEBMDE effectData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC33FB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLMHOMOIGO_U_U_C_U_DISPLAYCLASS60_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLMHOMOIGO_U_U_C_U_DISPLAYCLASS60_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnBattleToggleBackEndUITop_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnBattleToggleBackEndUITop_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC341550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBattleToggleBackEndUITop>b__0"; using Fn = Fn_u_u_OnBattleToggleBackEndUITop_b_u_0; };
    ::System::Void u_u_OnBattleToggleBackEndUITop_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLMHOMOIGO_U_U_C_U_DISPLAYCLASS60_0_ONBATTLETOGGLEBACKENDUITOP_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLMHOMOIGO_U_U_C_U_DISPLAYCLASS60_0_ONBATTLETOGGLEBACKENDUITOP_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFLMHOMOIGO__u_u_c_u_DisplayClass60_0) == 0x28, "KFLMHOMOIGO__u_u_c_u_DisplayClass60_0 size mismatch");
static_assert(offsetof(KFLMHOMOIGO__u_u_c_u_DisplayClass60_0, u_u_4_u_this) == 0x10, "KFLMHOMOIGO__u_u_c_u_DisplayClass60_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(KFLMHOMOIGO__u_u_c_u_DisplayClass60_0, effectData) == 0x18, "KFLMHOMOIGO__u_u_c_u_DisplayClass60_0.effectData offset mismatch");
UNITYSDK_DIAG_POP
