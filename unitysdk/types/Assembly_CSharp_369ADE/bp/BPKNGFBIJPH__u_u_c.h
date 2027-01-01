#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BPKNGFBIJPH_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD160BE0)
#define BPKNGFBIJPH_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD160C20)
#define BPKNGFBIJPH_U_U_C_CTOR_B_58_0_OFFSET UNITYSDK_OFFSET(0xD160C30)
#define BPKNGFBIJPH_U_U_C_CTOR_B_58_1_OFFSET UNITYSDK_OFFSET(0xD160C40)
#define BPKNGFBIJPH_U_U_C_CTOR_B_58_2_OFFSET UNITYSDK_OFFSET(0xD160C50)

namespace offsets {
struct BPKNGFBIJPH__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88125u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_58_0 = 0x6C560u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_58_1 = 0x6C568u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_58_2 = 0x6C570u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6C578u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD160BE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD160C20u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_58_0 = 0xD160C30u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_58_1 = 0xD160C40u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_58_2 = 0xD160C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPKNGFBIJPH__u_u_c_TypeDefinitionIndex = 88125u;
#pragma pack(push, 1)
class BPKNGFBIJPH__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_58_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BPKNGFBIJPH__u_u_c_TypeDefinitionIndex, 0x6C560u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_58_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BPKNGFBIJPH__u_u_c_TypeDefinitionIndex, 0x6C568u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_58_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BPKNGFBIJPH__u_u_c_TypeDefinitionIndex, 0x6C570u));
    }
    [[nodiscard]] static ::BPKNGFBIJPH__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::BPKNGFBIJPH__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BPKNGFBIJPH__u_u_c_TypeDefinitionIndex, 0x6C578u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD160BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPKNGFBIJPH_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPKNGFBIJPH_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD160C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPKNGFBIJPH_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPKNGFBIJPH_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_58_0 = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_58_0 { static constexpr ::std::uintptr_t rva = 0xD160C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__58_0"; using Fn = Fn_u_u_ctor_b_u_58_0; };
    ::System::UInt32 u_u_ctor_b_u_58_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPKNGFBIJPH_U_U_C_CTOR_B_58_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPKNGFBIJPH_U_U_C_CTOR_B_58_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_58_1 = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_58_1 { static constexpr ::std::uintptr_t rva = 0xD160C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__58_1"; using Fn = Fn_u_u_ctor_b_u_58_1; };
    ::System::UInt32 u_u_ctor_b_u_58_1(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPKNGFBIJPH_U_U_C_CTOR_B_58_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPKNGFBIJPH_U_U_C_CTOR_B_58_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_58_2 = ::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_58_2 { static constexpr ::std::uintptr_t rva = 0xD160C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__58_2"; using Fn = Fn_u_u_ctor_b_u_58_2; };
    ::System::Boolean u_u_ctor_b_u_58_2(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPKNGFBIJPH_U_U_C_CTOR_B_58_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPKNGFBIJPH_U_U_C_CTOR_B_58_2_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPKNGFBIJPH__u_u_c) == 0x10, "BPKNGFBIJPH__u_u_c size mismatch");
UNITYSDK_DIAG_POP
