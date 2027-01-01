#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IMPJHPPEDIG_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBE9D950)
#define IMPJHPPEDIG_U_U_C_U_DISPLAYCLASS4_0_PRECHECKFORCONDITION_B_0_OFFSET UNITYSDK_OFFSET(0xBE9D960)

namespace offsets {
struct IMPJHPPEDIG__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58109u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sAbilityName = 0x10u;
    static constexpr ::std::size_t kField_pAbiOwnerEntity = 0x18u;
    static constexpr ::std::size_t kField_nCount = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE9D950u;
    static constexpr ::std::uintptr_t kRva_u_u_PreCheckForCondition_b_u_0 = 0xBE9D960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMPJHPPEDIG__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 58109u;
#pragma pack(push, 1)
class IMPJHPPEDIG__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::System::String* sAbilityName; // 0x10
    ::RPG::GameCore::GameEntity* pAbiOwnerEntity; // 0x18
    ::System::Int32 nCount; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE9D950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPJHPPEDIG_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPJHPPEDIG_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PreCheckForCondition_b_u_0 = ::System::Void (*)(void*, ::ENGBNDIPDJL*, const ::MethodInfo*);
    struct Hook_u_u_PreCheckForCondition_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBE9D960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PreCheckForCondition>b__0"; using Fn = Fn_u_u_PreCheckForCondition_b_u_0; };
    ::System::Void u_u_PreCheckForCondition_b_u_0(::ENGBNDIPDJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPJHPPEDIG_U_U_C_U_DISPLAYCLASS4_0_PRECHECKFORCONDITION_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENGBNDIPDJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPJHPPEDIG_U_U_C_U_DISPLAYCLASS4_0_PRECHECKFORCONDITION_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMPJHPPEDIG__u_u_c_u_DisplayClass4_0) == 0x28, "IMPJHPPEDIG__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(IMPJHPPEDIG__u_u_c_u_DisplayClass4_0, sAbilityName) == 0x10, "IMPJHPPEDIG__u_u_c_u_DisplayClass4_0.sAbilityName offset mismatch");
static_assert(offsetof(IMPJHPPEDIG__u_u_c_u_DisplayClass4_0, pAbiOwnerEntity) == 0x18, "IMPJHPPEDIG__u_u_c_u_DisplayClass4_0.pAbiOwnerEntity offset mismatch");
static_assert(offsetof(IMPJHPPEDIG__u_u_c_u_DisplayClass4_0, nCount) == 0x20, "IMPJHPPEDIG__u_u_c_u_DisplayClass4_0.nCount offset mismatch");
UNITYSDK_DIAG_POP
