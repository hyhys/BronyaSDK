#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEHEMLENCIE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC050670)
#define JEHEMLENCIE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC0506B0)
#define JEHEMLENCIE_U_U_C_ONGAMEFINISHED_B_14_0_OFFSET UNITYSDK_OFFSET(0xC0506C0)
#define JEHEMLENCIE_U_U_C_ONGAMEFINISHED_B_14_1_OFFSET UNITYSDK_OFFSET(0xC0506E0)
#define JEHEMLENCIE_U_U_C_ONGAMEFINISHED_B_14_2_OFFSET UNITYSDK_OFFSET(0xC050700)
#define JEHEMLENCIE_U_U_C_ONGAMEFINISHED_B_14_4_OFFSET UNITYSDK_OFFSET(0xC050980)
#define JEHEMLENCIE_U_U_C_ONGAMEFINISHED_B_14_3_OFFSET UNITYSDK_OFFSET(0xC0509A0)

namespace offsets {
struct JEHEMLENCIE__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83724u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_3 = 0x78A50u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_4 = 0x78A58u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_0 = 0x78A60u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_1 = 0x78A68u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x78A70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_2 = 0x78A78u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC050670u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0506B0u;
    static constexpr ::std::uintptr_t kRva_m_OnGameFinished_b_u_14_0 = 0xC0506C0u;
    static constexpr ::std::uintptr_t kRva_m_OnGameFinished_b_u_14_1 = 0xC0506E0u;
    static constexpr ::std::uintptr_t kRva_m_OnGameFinished_b_u_14_2 = 0xC050700u;
    static constexpr ::std::uintptr_t kRva_m_OnGameFinished_b_u_14_4 = 0xC050980u;
    static constexpr ::std::uintptr_t kRva_m_OnGameFinished_b_u_14_3 = 0xC0509A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEHEMLENCIE__u_u_c_TypeDefinitionIndex = 83724u;
#pragma pack(push, 1)
class JEHEMLENCIE__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_14_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JEHEMLENCIE__u_u_c_TypeDefinitionIndex, 0x78A50u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_14_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JEHEMLENCIE__u_u_c_TypeDefinitionIndex, 0x78A58u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_14_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JEHEMLENCIE__u_u_c_TypeDefinitionIndex, 0x78A60u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_14_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JEHEMLENCIE__u_u_c_TypeDefinitionIndex, 0x78A68u));
    }
    [[nodiscard]] static ::JEHEMLENCIE__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::JEHEMLENCIE__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(JEHEMLENCIE__u_u_c_TypeDefinitionIndex, 0x78A70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_14_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JEHEMLENCIE__u_u_c_TypeDefinitionIndex, 0x78A78u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC050670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHEMLENCIE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHEMLENCIE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0506B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHEMLENCIE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHEMLENCIE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGameFinished_b_u_14_0 = ::System::Int64 (*)(void*, ::FKIAHEEJGKH*, const ::MethodInfo*);
    struct Hook_m_OnGameFinished_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xC0506C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnGameFinished>b__14_0"; using Fn = Fn_m_OnGameFinished_b_u_14_0; };
    ::System::Int64 m_OnGameFinished_b_u_14_0(::FKIAHEEJGKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHEMLENCIE_U_U_C_ONGAMEFINISHED_B_14_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::FKIAHEEJGKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHEMLENCIE_U_U_C_ONGAMEFINISHED_B_14_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGameFinished_b_u_14_1 = ::System::UInt32 (*)(void*, ::ACNNPBJEOFJ*, const ::MethodInfo*);
    struct Hook_m_OnGameFinished_b_u_14_1 { static constexpr ::std::uintptr_t rva = 0xC0506E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnGameFinished>b__14_1"; using Fn = Fn_m_OnGameFinished_b_u_14_1; };
    ::System::UInt32 m_OnGameFinished_b_u_14_1(::ACNNPBJEOFJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHEMLENCIE_U_U_C_ONGAMEFINISHED_B_14_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::ACNNPBJEOFJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHEMLENCIE_U_U_C_ONGAMEFINISHED_B_14_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGameFinished_b_u_14_2 = ::HDLCAPDIKJI* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGameFinished_b_u_14_2 { static constexpr ::std::uintptr_t rva = 0xC050700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnGameFinished>b__14_2"; using Fn = Fn_m_OnGameFinished_b_u_14_2; };
    ::HDLCAPDIKJI* m_OnGameFinished_b_u_14_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHEMLENCIE_U_U_C_ONGAMEFINISHED_B_14_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HDLCAPDIKJI* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHEMLENCIE_U_U_C_ONGAMEFINISHED_B_14_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGameFinished_b_u_14_4 = ::System::Int32 (*)(void*, ::ACNNPBJEOFJ*, const ::MethodInfo*);
    struct Hook_m_OnGameFinished_b_u_14_4 { static constexpr ::std::uintptr_t rva = 0xC050980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnGameFinished>b__14_4"; using Fn = Fn_m_OnGameFinished_b_u_14_4; };
    ::System::Int32 m_OnGameFinished_b_u_14_4(::ACNNPBJEOFJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHEMLENCIE_U_U_C_ONGAMEFINISHED_B_14_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::ACNNPBJEOFJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHEMLENCIE_U_U_C_ONGAMEFINISHED_B_14_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGameFinished_b_u_14_3 = ::System::Void (*)(void*, ::HMFFHLKHOMJ*, const ::MethodInfo*);
    struct Hook_m_OnGameFinished_b_u_14_3 { static constexpr ::std::uintptr_t rva = 0xC0509A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnGameFinished>b__14_3"; using Fn = Fn_m_OnGameFinished_b_u_14_3; };
    ::System::Void m_OnGameFinished_b_u_14_3(::HMFFHLKHOMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHEMLENCIE_U_U_C_ONGAMEFINISHED_B_14_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HMFFHLKHOMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHEMLENCIE_U_U_C_ONGAMEFINISHED_B_14_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEHEMLENCIE__u_u_c) == 0x10, "JEHEMLENCIE__u_u_c size mismatch");
UNITYSDK_DIAG_POP
