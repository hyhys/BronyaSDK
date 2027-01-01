#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNFBHFDNOKF_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20CB33E0)
#define MNFBHFDNOKF_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x20CB3410)
#define MNFBHFDNOKF_U_U_C_CCTOR_B_68_0_OFFSET UNITYSDK_OFFSET(0x20CB3420)
#define MNFBHFDNOKF_U_U_C_CCTOR_B_68_1_OFFSET UNITYSDK_OFFSET(0x20CB3450)
#define MNFBHFDNOKF_U_U_C_CCTOR_B_68_2_OFFSET UNITYSDK_OFFSET(0x20CB3460)

namespace offsets {
struct MNFBHFDNOKF__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27500u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3E520u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20CB33E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20CB3410u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_68_0 = 0x20CB3420u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_68_1 = 0x20CB3450u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_68_2 = 0x20CB3460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNFBHFDNOKF__u_u_c_TypeDefinitionIndex = 27500u;
#pragma pack(push, 1)
class MNFBHFDNOKF__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MNFBHFDNOKF__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MNFBHFDNOKF__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MNFBHFDNOKF__u_u_c_TypeDefinitionIndex, 0x3E520u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20CB33E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNFBHFDNOKF_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNFBHFDNOKF_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20CB3410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNFBHFDNOKF_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNFBHFDNOKF_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_68_0 = ::MNFBHFDNOKF* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_68_0 { static constexpr ::std::uintptr_t rva = 0x20CB3420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__68_0"; using Fn = Fn_u_u_cctor_b_u_68_0; };
    ::MNFBHFDNOKF* u_u_cctor_b_u_68_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNFBHFDNOKF_U_U_C_CCTOR_B_68_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MNFBHFDNOKF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNFBHFDNOKF_U_U_C_CCTOR_B_68_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_68_1 = ::System::Int32 (*)(void*, ::CFMDKNCDDAL, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_68_1 { static constexpr ::std::uintptr_t rva = 0x20CB3450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__68_1"; using Fn = Fn_u_u_cctor_b_u_68_1; };
    ::System::Int32 u_u_cctor_b_u_68_1(::CFMDKNCDDAL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNFBHFDNOKF_U_U_C_CCTOR_B_68_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::CFMDKNCDDAL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNFBHFDNOKF_U_U_C_CCTOR_B_68_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_68_2 = ::CFMDKNCDDAL (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_68_2 { static constexpr ::std::uintptr_t rva = 0x20CB3460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__68_2"; using Fn = Fn_u_u_cctor_b_u_68_2; };
    ::CFMDKNCDDAL u_u_cctor_b_u_68_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNFBHFDNOKF_U_U_C_CCTOR_B_68_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CFMDKNCDDAL (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNFBHFDNOKF_U_U_C_CCTOR_B_68_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNFBHFDNOKF__u_u_c) == 0x10, "MNFBHFDNOKF__u_u_c size mismatch");
UNITYSDK_DIAG_POP
