#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define POEGKFEADIE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD4BD420)
#define POEGKFEADIE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD4BD460)
#define POEGKFEADIE_U_U_C_ONPREINIT_B_35_0_OFFSET UNITYSDK_OFFSET(0xD4BD470)
#define POEGKFEADIE_U_U_C_ONPREINIT_B_35_1_OFFSET UNITYSDK_OFFSET(0xD4BD500)
#define POEGKFEADIE_U_U_C_ONPREINIT_B_35_2_OFFSET UNITYSDK_OFFSET(0xD4BD520)

namespace offsets {
struct POEGKFEADIE__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56605u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x11AE0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_35_1 = 0x11AE8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_35_0 = 0x11AF0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_35_2 = 0x11AF8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD4BD420u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4BD460u;
    static constexpr ::std::uintptr_t kRva_m_OnPreInit_b_u_35_0 = 0xD4BD470u;
    static constexpr ::std::uintptr_t kRva_m_OnPreInit_b_u_35_1 = 0xD4BD500u;
    static constexpr ::std::uintptr_t kRva_m_OnPreInit_b_u_35_2 = 0xD4BD520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POEGKFEADIE__u_u_c_TypeDefinitionIndex = 56605u;
#pragma pack(push, 1)
class POEGKFEADIE__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::POEGKFEADIE__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::POEGKFEADIE__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(POEGKFEADIE__u_u_c_TypeDefinitionIndex, 0x11AE0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_35_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(POEGKFEADIE__u_u_c_TypeDefinitionIndex, 0x11AE8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_35_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(POEGKFEADIE__u_u_c_TypeDefinitionIndex, 0x11AF0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_35_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(POEGKFEADIE__u_u_c_TypeDefinitionIndex, 0x11AF8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD4BD420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POEGKFEADIE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POEGKFEADIE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4BD460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POEGKFEADIE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POEGKFEADIE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPreInit_b_u_35_0 = ::System::Void (*)(void*, ::HBIMGDOPJMI*, const ::MethodInfo*);
    struct Hook_m_OnPreInit_b_u_35_0 { static constexpr ::std::uintptr_t rva = 0xD4BD470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnPreInit>b__35_0"; using Fn = Fn_m_OnPreInit_b_u_35_0; };
    ::System::Void m_OnPreInit_b_u_35_0(::HBIMGDOPJMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POEGKFEADIE_U_U_C_ONPREINIT_B_35_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBIMGDOPJMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POEGKFEADIE_U_U_C_ONPREINIT_B_35_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPreInit_b_u_35_1 = ::System::Void (*)(void*, ::EBBBJDPGDFG*, const ::MethodInfo*);
    struct Hook_m_OnPreInit_b_u_35_1 { static constexpr ::std::uintptr_t rva = 0xD4BD500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnPreInit>b__35_1"; using Fn = Fn_m_OnPreInit_b_u_35_1; };
    ::System::Void m_OnPreInit_b_u_35_1(::EBBBJDPGDFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POEGKFEADIE_U_U_C_ONPREINIT_B_35_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EBBBJDPGDFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POEGKFEADIE_U_U_C_ONPREINIT_B_35_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPreInit_b_u_35_2 = ::System::Void (*)(void*, ::AAKADBDHKBJ*, const ::MethodInfo*);
    struct Hook_m_OnPreInit_b_u_35_2 { static constexpr ::std::uintptr_t rva = 0xD4BD520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnPreInit>b__35_2"; using Fn = Fn_m_OnPreInit_b_u_35_2; };
    ::System::Void m_OnPreInit_b_u_35_2(::AAKADBDHKBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POEGKFEADIE_U_U_C_ONPREINIT_B_35_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AAKADBDHKBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POEGKFEADIE_U_U_C_ONPREINIT_B_35_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POEGKFEADIE__u_u_c) == 0x10, "POEGKFEADIE__u_u_c size mismatch");
UNITYSDK_DIAG_POP
