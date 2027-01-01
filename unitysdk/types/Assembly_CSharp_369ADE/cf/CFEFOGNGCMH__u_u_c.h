#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CFEFOGNGCMH_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDD82E30)
#define CFEFOGNGCMH_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDD82E70)
#define CFEFOGNGCMH_U_U_C_STARTFINISHEDENDMATCHPROMISE_B_66_0_OFFSET UNITYSDK_OFFSET(0xDD82E80)

namespace offsets {
struct CFEFOGNGCMH__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87319u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x77670u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_66_0 = 0x77678u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDD82E30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD82E70u;
    static constexpr ::std::uintptr_t kRva_u_u_StartFinishedEndMatchPromise_b_u_66_0 = 0xDD82E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFEFOGNGCMH__u_u_c_TypeDefinitionIndex = 87319u;
#pragma pack(push, 1)
class CFEFOGNGCMH__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::CFEFOGNGCMH__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::CFEFOGNGCMH__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CFEFOGNGCMH__u_u_c_TypeDefinitionIndex, 0x77670u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_66_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CFEFOGNGCMH__u_u_c_TypeDefinitionIndex, 0x77678u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDD82E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFEFOGNGCMH_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFEFOGNGCMH_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD82E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFEFOGNGCMH_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFEFOGNGCMH_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_StartFinishedEndMatchPromise_b_u_66_0 = ::System::Void (*)(void*, ::HBFPEEPJOPK*, const ::MethodInfo*);
    struct Hook_u_u_StartFinishedEndMatchPromise_b_u_66_0 { static constexpr ::std::uintptr_t rva = 0xDD82E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_StartFinishedEndMatchPromise>b__66_0"; using Fn = Fn_u_u_StartFinishedEndMatchPromise_b_u_66_0; };
    ::System::Void u_u_StartFinishedEndMatchPromise_b_u_66_0(::HBFPEEPJOPK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFEFOGNGCMH_U_U_C_STARTFINISHEDENDMATCHPROMISE_B_66_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBFPEEPJOPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFEFOGNGCMH_U_U_C_STARTFINISHEDENDMATCHPROMISE_B_66_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFEFOGNGCMH__u_u_c) == 0x10, "CFEFOGNGCMH__u_u_c size mismatch");
UNITYSDK_DIAG_POP
