#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CFEFOGNGCMH_U_U_C_U_DISPLAYCLASS66_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDD82CC0)
#define CFEFOGNGCMH_U_U_C_U_DISPLAYCLASS66_0_STARTFINISHEDENDMATCHPROMISE_B_1_OFFSET UNITYSDK_OFFSET(0xDD82F40)

namespace offsets {
struct CFEFOGNGCMH__u_u_c_u_DisplayClass66_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87321u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_promise = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD82CC0u;
    static constexpr ::std::uintptr_t kRva_u_u_StartFinishedEndMatchPromise_b_u_1 = 0xDD82F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFEFOGNGCMH__u_u_c_u_DisplayClass66_0_TypeDefinitionIndex = 87321u;
#pragma pack(push, 1)
class CFEFOGNGCMH__u_u_c_u_DisplayClass66_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* promise; // 0x10
    ::CFEFOGNGCMH* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD82CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFEFOGNGCMH_U_U_C_U_DISPLAYCLASS66_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFEFOGNGCMH_U_U_C_U_DISPLAYCLASS66_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_StartFinishedEndMatchPromise_b_u_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_u_u_StartFinishedEndMatchPromise_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDD82F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_StartFinishedEndMatchPromise>b__1"; using Fn = Fn_u_u_StartFinishedEndMatchPromise_b_u_1; };
    ::System::Void u_u_StartFinishedEndMatchPromise_b_u_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFEFOGNGCMH_U_U_C_U_DISPLAYCLASS66_0_STARTFINISHEDENDMATCHPROMISE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFEFOGNGCMH_U_U_C_U_DISPLAYCLASS66_0_STARTFINISHEDENDMATCHPROMISE_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFEFOGNGCMH__u_u_c_u_DisplayClass66_0) == 0x20, "CFEFOGNGCMH__u_u_c_u_DisplayClass66_0 size mismatch");
static_assert(offsetof(CFEFOGNGCMH__u_u_c_u_DisplayClass66_0, promise) == 0x10, "CFEFOGNGCMH__u_u_c_u_DisplayClass66_0.promise offset mismatch");
static_assert(offsetof(CFEFOGNGCMH__u_u_c_u_DisplayClass66_0, u_u_4_u_this) == 0x18, "CFEFOGNGCMH__u_u_c_u_DisplayClass66_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
