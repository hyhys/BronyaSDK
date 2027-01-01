#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PJDHMMEEBBC_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD3C51D0)
#define PJDHMMEEBBC_U_U_C_U_DISPLAYCLASS16_0_BUILDCHALLENGEMATCHPAGEVM_B_0_OFFSET UNITYSDK_OFFSET(0xD3C8750)
#define PJDHMMEEBBC_U_U_C_U_DISPLAYCLASS16_0_BUILDCHALLENGEMATCHPAGEVM_B_1_OFFSET UNITYSDK_OFFSET(0xD3C8760)
#define PJDHMMEEBBC_U_U_C_U_DISPLAYCLASS16_0_BUILDCHALLENGEMATCHPAGEVM_B_2_OFFSET UNITYSDK_OFFSET(0xD3C87D0)

namespace offsets {
struct PJDHMMEEBBC__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87441u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_challengeService = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3C51D0u;
    static constexpr ::std::uintptr_t kRva_m_BuildChallengeMatchPageVM_b_u_0 = 0xD3C8750u;
    static constexpr ::std::uintptr_t kRva_m_BuildChallengeMatchPageVM_b_u_1 = 0xD3C8760u;
    static constexpr ::std::uintptr_t kRva_m_BuildChallengeMatchPageVM_b_u_2 = 0xD3C87D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJDHMMEEBBC__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 87441u;
#pragma pack(push, 1)
class PJDHMMEEBBC__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::CLJONECIMDL* challengeService; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3C51D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJDHMMEEBBC_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJDHMMEEBBC_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildChallengeMatchPageVM_b_u_0 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_BuildChallengeMatchPageVM_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD3C8750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildChallengeMatchPageVM>b__0"; using Fn = Fn_m_BuildChallengeMatchPageVM_b_u_0; };
    ::System::Void m_BuildChallengeMatchPageVM_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJDHMMEEBBC_U_U_C_U_DISPLAYCLASS16_0_BUILDCHALLENGEMATCHPAGEVM_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJDHMMEEBBC_U_U_C_U_DISPLAYCLASS16_0_BUILDCHALLENGEMATCHPAGEVM_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildChallengeMatchPageVM_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildChallengeMatchPageVM_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD3C8760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildChallengeMatchPageVM>b__1"; using Fn = Fn_m_BuildChallengeMatchPageVM_b_u_1; };
    ::System::Void m_BuildChallengeMatchPageVM_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJDHMMEEBBC_U_U_C_U_DISPLAYCLASS16_0_BUILDCHALLENGEMATCHPAGEVM_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJDHMMEEBBC_U_U_C_U_DISPLAYCLASS16_0_BUILDCHALLENGEMATCHPAGEVM_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildChallengeMatchPageVM_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildChallengeMatchPageVM_b_u_2 { static constexpr ::std::uintptr_t rva = 0xD3C87D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildChallengeMatchPageVM>b__2"; using Fn = Fn_m_BuildChallengeMatchPageVM_b_u_2; };
    ::System::Void m_BuildChallengeMatchPageVM_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJDHMMEEBBC_U_U_C_U_DISPLAYCLASS16_0_BUILDCHALLENGEMATCHPAGEVM_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJDHMMEEBBC_U_U_C_U_DISPLAYCLASS16_0_BUILDCHALLENGEMATCHPAGEVM_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJDHMMEEBBC__u_u_c_u_DisplayClass16_0) == 0x18, "PJDHMMEEBBC__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(PJDHMMEEBBC__u_u_c_u_DisplayClass16_0, challengeService) == 0x10, "PJDHMMEEBBC__u_u_c_u_DisplayClass16_0.challengeService offset mismatch");
UNITYSDK_DIAG_POP
