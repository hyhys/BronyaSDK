#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EJOKHBOJHNA_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16EFCF60)
#define EJOKHBOJHNA_U_U_C_U_DISPLAYCLASS21_0_BEGINEXITSEQUENCEORCOMPLETEFALLBACK_B_0_OFFSET UNITYSDK_OFFSET(0x16EFD7D0)
#define EJOKHBOJHNA_U_U_C_U_DISPLAYCLASS21_0_BEGINEXITSEQUENCEORCOMPLETEFALLBACK_B_1_OFFSET UNITYSDK_OFFSET(0x16EFD7F0)

namespace offsets {
struct EJOKHBOJHNA__u_u_c_u_DisplayClass21_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87304u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_flowService = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EFCF60u;
    static constexpr ::std::uintptr_t kRva_u_u_BeginExitSequenceOrCompleteFallback_b_u_0 = 0x16EFD7D0u;
    static constexpr ::std::uintptr_t kRva_u_u_BeginExitSequenceOrCompleteFallback_b_u_1 = 0x16EFD7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJOKHBOJHNA__u_u_c_u_DisplayClass21_0_TypeDefinitionIndex = 87304u;
#pragma pack(push, 1)
class EJOKHBOJHNA__u_u_c_u_DisplayClass21_0 : public ::Il2CppObject {
public:
    ::EJOKHBOJHNA* u_u_4_u_this; // 0x10
    ::CFEFOGNGCMH* flowService; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EFCF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOKHBOJHNA_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOKHBOJHNA_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BeginExitSequenceOrCompleteFallback_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_BeginExitSequenceOrCompleteFallback_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16EFD7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BeginExitSequenceOrCompleteFallback>b__0"; using Fn = Fn_u_u_BeginExitSequenceOrCompleteFallback_b_u_0; };
    ::System::Void u_u_BeginExitSequenceOrCompleteFallback_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOKHBOJHNA_U_U_C_U_DISPLAYCLASS21_0_BEGINEXITSEQUENCEORCOMPLETEFALLBACK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOKHBOJHNA_U_U_C_U_DISPLAYCLASS21_0_BEGINEXITSEQUENCEORCOMPLETEFALLBACK_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BeginExitSequenceOrCompleteFallback_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_BeginExitSequenceOrCompleteFallback_b_u_1 { static constexpr ::std::uintptr_t rva = 0x16EFD7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BeginExitSequenceOrCompleteFallback>b__1"; using Fn = Fn_u_u_BeginExitSequenceOrCompleteFallback_b_u_1; };
    ::System::Void u_u_BeginExitSequenceOrCompleteFallback_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOKHBOJHNA_U_U_C_U_DISPLAYCLASS21_0_BEGINEXITSEQUENCEORCOMPLETEFALLBACK_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOKHBOJHNA_U_U_C_U_DISPLAYCLASS21_0_BEGINEXITSEQUENCEORCOMPLETEFALLBACK_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJOKHBOJHNA__u_u_c_u_DisplayClass21_0) == 0x20, "EJOKHBOJHNA__u_u_c_u_DisplayClass21_0 size mismatch");
static_assert(offsetof(EJOKHBOJHNA__u_u_c_u_DisplayClass21_0, u_u_4_u_this) == 0x10, "EJOKHBOJHNA__u_u_c_u_DisplayClass21_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(EJOKHBOJHNA__u_u_c_u_DisplayClass21_0, flowService) == 0x18, "EJOKHBOJHNA__u_u_c_u_DisplayClass21_0.flowService offset mismatch");
UNITYSDK_DIAG_POP
