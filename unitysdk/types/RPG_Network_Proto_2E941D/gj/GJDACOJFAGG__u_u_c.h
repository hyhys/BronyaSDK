#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GJDACOJFAGG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20669F60)
#define GJDACOJFAGG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x20669F90)
#define GJDACOJFAGG_U_U_C_CCTOR_B_88_0_OFFSET UNITYSDK_OFFSET(0x20669FA0)
#define GJDACOJFAGG_U_U_C_CCTOR_B_88_1_OFFSET UNITYSDK_OFFSET(0x20669FD0)
#define GJDACOJFAGG_U_U_C_CCTOR_B_88_2_OFFSET UNITYSDK_OFFSET(0x20669FE0)

namespace offsets {
struct GJDACOJFAGG__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31765u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6CAD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20669F60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20669F90u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_88_0 = 0x20669FA0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_88_1 = 0x20669FD0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_88_2 = 0x20669FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJDACOJFAGG__u_u_c_TypeDefinitionIndex = 31765u;
#pragma pack(push, 1)
class GJDACOJFAGG__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::GJDACOJFAGG__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::GJDACOJFAGG__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GJDACOJFAGG__u_u_c_TypeDefinitionIndex, 0x6CAD0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20669F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJDACOJFAGG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJDACOJFAGG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20669F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJDACOJFAGG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJDACOJFAGG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_88_0 = ::GJDACOJFAGG* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_88_0 { static constexpr ::std::uintptr_t rva = 0x20669FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__88_0"; using Fn = Fn_u_u_cctor_b_u_88_0; };
    ::GJDACOJFAGG* u_u_cctor_b_u_88_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJDACOJFAGG_U_U_C_CCTOR_B_88_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GJDACOJFAGG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJDACOJFAGG_U_U_C_CCTOR_B_88_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_88_1 = ::System::Int32 (*)(void*, ::FHLEKKNDBBE, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_88_1 { static constexpr ::std::uintptr_t rva = 0x20669FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__88_1"; using Fn = Fn_u_u_cctor_b_u_88_1; };
    ::System::Int32 u_u_cctor_b_u_88_1(::FHLEKKNDBBE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJDACOJFAGG_U_U_C_CCTOR_B_88_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::FHLEKKNDBBE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJDACOJFAGG_U_U_C_CCTOR_B_88_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_88_2 = ::FHLEKKNDBBE (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_88_2 { static constexpr ::std::uintptr_t rva = 0x20669FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__88_2"; using Fn = Fn_u_u_cctor_b_u_88_2; };
    ::FHLEKKNDBBE u_u_cctor_b_u_88_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJDACOJFAGG_U_U_C_CCTOR_B_88_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FHLEKKNDBBE (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJDACOJFAGG_U_U_C_CCTOR_B_88_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJDACOJFAGG__u_u_c) == 0x10, "GJDACOJFAGG__u_u_c size mismatch");
UNITYSDK_DIAG_POP
