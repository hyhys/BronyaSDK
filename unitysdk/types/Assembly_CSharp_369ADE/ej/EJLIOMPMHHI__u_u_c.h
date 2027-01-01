#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EJLIOMPMHHI_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x16EF0600)
#define EJLIOMPMHHI_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x16EF0630)
#define EJLIOMPMHHI_U_U_C_ADDVERIFY_B_9_2_OFFSET UNITYSDK_OFFSET(0x16EF0640)
#define EJLIOMPMHHI_U_U_C_ADDPREVERIFY_B_10_2_OFFSET UNITYSDK_OFFSET(0x16EF06B0)
#define EJLIOMPMHHI_U_U_C_ADDCLEAR_B_11_0_OFFSET UNITYSDK_OFFSET(0x16EF0720)
#define EJLIOMPMHHI_U_U_C_ADDBLOCKHPATCH_B_13_2_OFFSET UNITYSDK_OFFSET(0x16EF0790)
#define EJLIOMPMHHI_U_U_C_ADDBLOCKHPATCH_B_13_3_OFFSET UNITYSDK_OFFSET(0x16EF0830)
#define EJLIOMPMHHI_U_U_C_ADDUNPACK_B_14_2_OFFSET UNITYSDK_OFFSET(0x16EF0890)

namespace offsets {
struct EJLIOMPMHHI__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61976u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_0 = 0x78950u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_2 = 0x78958u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x78960u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_3 = 0x78968u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_2 = 0x78970u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_2 = 0x78978u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_2 = 0x78980u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16EF0600u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EF0630u;
    static constexpr ::std::uintptr_t kRva_m_AddVerify_b_u_9_2 = 0x16EF0640u;
    static constexpr ::std::uintptr_t kRva_m_AddPreVerify_b_u_10_2 = 0x16EF06B0u;
    static constexpr ::std::uintptr_t kRva_m_AddClear_b_u_11_0 = 0x16EF0720u;
    static constexpr ::std::uintptr_t kRva_m_AddBlockHPatch_b_u_13_2 = 0x16EF0790u;
    static constexpr ::std::uintptr_t kRva_m_AddBlockHPatch_b_u_13_3 = 0x16EF0830u;
    static constexpr ::std::uintptr_t kRva_m_AddUnpack_b_u_14_2 = 0x16EF0890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJLIOMPMHHI__u_u_c_TypeDefinitionIndex = 61976u;
#pragma pack(push, 1)
class EJLIOMPMHHI__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EJLIOMPMHHI__u_u_c_TypeDefinitionIndex, 0x78950u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EJLIOMPMHHI__u_u_c_TypeDefinitionIndex, 0x78958u));
    }
    [[nodiscard]] static ::EJLIOMPMHHI__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::EJLIOMPMHHI__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(EJLIOMPMHHI__u_u_c_TypeDefinitionIndex, 0x78960u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EJLIOMPMHHI__u_u_c_TypeDefinitionIndex, 0x78968u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_14_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EJLIOMPMHHI__u_u_c_TypeDefinitionIndex, 0x78970u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EJLIOMPMHHI__u_u_c_TypeDefinitionIndex, 0x78978u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EJLIOMPMHHI__u_u_c_TypeDefinitionIndex, 0x78980u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16EF0600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJLIOMPMHHI_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJLIOMPMHHI_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EF0630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJLIOMPMHHI_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJLIOMPMHHI_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddVerify_b_u_9_2 = ::System::Void (*)(void*, ::HIAMBDKHMIJ*, const ::MethodInfo*);
    struct Hook_m_AddVerify_b_u_9_2 { static constexpr ::std::uintptr_t rva = 0x16EF0640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddVerify>b__9_2"; using Fn = Fn_m_AddVerify_b_u_9_2; };
    ::System::Void m_AddVerify_b_u_9_2(::HIAMBDKHMIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJLIOMPMHHI_U_U_C_ADDVERIFY_B_9_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIAMBDKHMIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJLIOMPMHHI_U_U_C_ADDVERIFY_B_9_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddPreVerify_b_u_10_2 = ::System::Void (*)(void*, ::HIAMBDKHMIJ*, const ::MethodInfo*);
    struct Hook_m_AddPreVerify_b_u_10_2 { static constexpr ::std::uintptr_t rva = 0x16EF06B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddPreVerify>b__10_2"; using Fn = Fn_m_AddPreVerify_b_u_10_2; };
    ::System::Void m_AddPreVerify_b_u_10_2(::HIAMBDKHMIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJLIOMPMHHI_U_U_C_ADDPREVERIFY_B_10_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIAMBDKHMIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJLIOMPMHHI_U_U_C_ADDPREVERIFY_B_10_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddClear_b_u_11_0 = ::System::Void (*)(void*, ::KGPCBBIOGLB*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_AddClear_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0x16EF0720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddClear>b__11_0"; using Fn = Fn_m_AddClear_b_u_11_0; };
    ::System::Void m_AddClear_b_u_11_0(::KGPCBBIOGLB* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJLIOMPMHHI_U_U_C_ADDCLEAR_B_11_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KGPCBBIOGLB*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJLIOMPMHHI_U_U_C_ADDCLEAR_B_11_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddBlockHPatch_b_u_13_2 = ::System::Void (*)(void*, ::HIAMBDKHMIJ*, const ::MethodInfo*);
    struct Hook_m_AddBlockHPatch_b_u_13_2 { static constexpr ::std::uintptr_t rva = 0x16EF0790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddBlockHPatch>b__13_2"; using Fn = Fn_m_AddBlockHPatch_b_u_13_2; };
    ::System::Void m_AddBlockHPatch_b_u_13_2(::HIAMBDKHMIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJLIOMPMHHI_U_U_C_ADDBLOCKHPATCH_B_13_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIAMBDKHMIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJLIOMPMHHI_U_U_C_ADDBLOCKHPATCH_B_13_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddBlockHPatch_b_u_13_3 = ::System::Void (*)(void*, ::HGCEOEHGPPE*, const ::MethodInfo*);
    struct Hook_m_AddBlockHPatch_b_u_13_3 { static constexpr ::std::uintptr_t rva = 0x16EF0830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddBlockHPatch>b__13_3"; using Fn = Fn_m_AddBlockHPatch_b_u_13_3; };
    ::System::Void m_AddBlockHPatch_b_u_13_3(::HGCEOEHGPPE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJLIOMPMHHI_U_U_C_ADDBLOCKHPATCH_B_13_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGCEOEHGPPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJLIOMPMHHI_U_U_C_ADDBLOCKHPATCH_B_13_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddUnpack_b_u_14_2 = ::System::Void (*)(void*, ::HIAMBDKHMIJ*, const ::MethodInfo*);
    struct Hook_m_AddUnpack_b_u_14_2 { static constexpr ::std::uintptr_t rva = 0x16EF0890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddUnpack>b__14_2"; using Fn = Fn_m_AddUnpack_b_u_14_2; };
    ::System::Void m_AddUnpack_b_u_14_2(::HIAMBDKHMIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJLIOMPMHHI_U_U_C_ADDUNPACK_B_14_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIAMBDKHMIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJLIOMPMHHI_U_U_C_ADDUNPACK_B_14_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJLIOMPMHHI__u_u_c) == 0x10, "EJLIOMPMHHI__u_u_c size mismatch");
UNITYSDK_DIAG_POP
