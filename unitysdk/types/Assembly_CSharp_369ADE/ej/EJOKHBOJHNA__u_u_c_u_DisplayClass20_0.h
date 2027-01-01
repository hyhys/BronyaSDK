#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EJOKHBOJHNA_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16EFC8B0)
#define EJOKHBOJHNA_U_U_C_U_DISPLAYCLASS20_0_HANDLEFINISHEDENDMATCHREADYASYNC_B_0_OFFSET UNITYSDK_OFFSET(0x16EFD790)

namespace offsets {
struct EJOKHBOJHNA__u_u_c_u_DisplayClass20_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87303u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_result = 0x10u;
    static constexpr ::std::size_t kField_endMatchResult = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EFC8B0u;
    static constexpr ::std::uintptr_t kRva_u_u_HandleFinishedEndMatchReadyAsync_b_u_0 = 0x16EFD790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJOKHBOJHNA__u_u_c_u_DisplayClass20_0_TypeDefinitionIndex = 87303u;
#pragma pack(push, 1)
class EJOKHBOJHNA__u_u_c_u_DisplayClass20_0 : public ::Il2CppObject {
public:
    ::BFGMJKEJPNA* result; // 0x10
    ::HBFPEEPJOPK* endMatchResult; // 0x18
    ::EJOKHBOJHNA* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EFC8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOKHBOJHNA_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOKHBOJHNA_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_HandleFinishedEndMatchReadyAsync_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_HandleFinishedEndMatchReadyAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16EFD790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_HandleFinishedEndMatchReadyAsync>b__0"; using Fn = Fn_u_u_HandleFinishedEndMatchReadyAsync_b_u_0; };
    ::System::Void u_u_HandleFinishedEndMatchReadyAsync_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOKHBOJHNA_U_U_C_U_DISPLAYCLASS20_0_HANDLEFINISHEDENDMATCHREADYASYNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOKHBOJHNA_U_U_C_U_DISPLAYCLASS20_0_HANDLEFINISHEDENDMATCHREADYASYNC_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJOKHBOJHNA__u_u_c_u_DisplayClass20_0) == 0x28, "EJOKHBOJHNA__u_u_c_u_DisplayClass20_0 size mismatch");
static_assert(offsetof(EJOKHBOJHNA__u_u_c_u_DisplayClass20_0, result) == 0x10, "EJOKHBOJHNA__u_u_c_u_DisplayClass20_0.result offset mismatch");
static_assert(offsetof(EJOKHBOJHNA__u_u_c_u_DisplayClass20_0, endMatchResult) == 0x18, "EJOKHBOJHNA__u_u_c_u_DisplayClass20_0.endMatchResult offset mismatch");
static_assert(offsetof(EJOKHBOJHNA__u_u_c_u_DisplayClass20_0, u_u_4_u_this) == 0x20, "EJOKHBOJHNA__u_u_c_u_DisplayClass20_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
