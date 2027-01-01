#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNHMFIJAGIP_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x206C2480)
#define GNHMFIJAGIP_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x206C24B0)
#define GNHMFIJAGIP_U_U_C_CCTOR_B_23_0_OFFSET UNITYSDK_OFFSET(0x206C24C0)
#define GNHMFIJAGIP_U_U_C_CCTOR_B_23_1_OFFSET UNITYSDK_OFFSET(0x206C2510)
#define GNHMFIJAGIP_U_U_C_CCTOR_B_23_2_OFFSET UNITYSDK_OFFSET(0x206C2520)

namespace offsets {
struct GNHMFIJAGIP__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32962u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x59A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x206C2480u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x206C24B0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_23_0 = 0x206C24C0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_23_1 = 0x206C2510u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_23_2 = 0x206C2520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNHMFIJAGIP__u_u_c_TypeDefinitionIndex = 32962u;
#pragma pack(push, 1)
class GNHMFIJAGIP__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::GNHMFIJAGIP__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::GNHMFIJAGIP__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GNHMFIJAGIP__u_u_c_TypeDefinitionIndex, 0x59A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x206C2480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHMFIJAGIP_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHMFIJAGIP_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x206C24B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHMFIJAGIP_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHMFIJAGIP_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_23_0 = ::GNHMFIJAGIP* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0x206C24C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__23_0"; using Fn = Fn_u_u_cctor_b_u_23_0; };
    ::GNHMFIJAGIP* u_u_cctor_b_u_23_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHMFIJAGIP_U_U_C_CCTOR_B_23_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNHMFIJAGIP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHMFIJAGIP_U_U_C_CCTOR_B_23_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_23_1 = ::System::Int32 (*)(void*, ::FJPMJPEKLJL, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_23_1 { static constexpr ::std::uintptr_t rva = 0x206C2510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__23_1"; using Fn = Fn_u_u_cctor_b_u_23_1; };
    ::System::Int32 u_u_cctor_b_u_23_1(::FJPMJPEKLJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHMFIJAGIP_U_U_C_CCTOR_B_23_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::FJPMJPEKLJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHMFIJAGIP_U_U_C_CCTOR_B_23_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_23_2 = ::FJPMJPEKLJL (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_23_2 { static constexpr ::std::uintptr_t rva = 0x206C2520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__23_2"; using Fn = Fn_u_u_cctor_b_u_23_2; };
    ::FJPMJPEKLJL u_u_cctor_b_u_23_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHMFIJAGIP_U_U_C_CCTOR_B_23_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FJPMJPEKLJL (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHMFIJAGIP_U_U_C_CCTOR_B_23_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNHMFIJAGIP__u_u_c) == 0x10, "GNHMFIJAGIP__u_u_c size mismatch");
UNITYSDK_DIAG_POP
