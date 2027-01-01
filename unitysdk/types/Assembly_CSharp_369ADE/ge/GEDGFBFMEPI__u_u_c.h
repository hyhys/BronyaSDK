#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GEDGFBFMEPI_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x17456030)
#define GEDGFBFMEPI_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x17456070)
#define GEDGFBFMEPI_U_U_C_FILLTEAMS_B_5_0_OFFSET UNITYSDK_OFFSET(0x17456080)
#define GEDGFBFMEPI_U_U_C_FILLTEAMS_B_5_1_OFFSET UNITYSDK_OFFSET(0x174560A0)
#define GEDGFBFMEPI_U_U_C_FILLTEAMS_B_5_2_OFFSET UNITYSDK_OFFSET(0x174561C0)
#define GEDGFBFMEPI_U_U_C_FILLTEAMS_B_5_3_OFFSET UNITYSDK_OFFSET(0x174562E0)
#define GEDGFBFMEPI_U_U_C_FILLTEAMS_B_5_4_OFFSET UNITYSDK_OFFSET(0x17456300)
#define GEDGFBFMEPI_U_U_C_FILLTEAMS_B_5_5_OFFSET UNITYSDK_OFFSET(0x17456420)

namespace offsets {
struct GEDGFBFMEPI__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70710u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_3 = 0x58BE0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_1 = 0x58BE8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x58BF0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_2 = 0x58BF8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_5 = 0x58C00u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_4 = 0x58C08u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x58C10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17456030u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17456070u;
    static constexpr ::std::uintptr_t kRva_u_u_FillTeams_b_u_5_0 = 0x17456080u;
    static constexpr ::std::uintptr_t kRva_u_u_FillTeams_b_u_5_1 = 0x174560A0u;
    static constexpr ::std::uintptr_t kRva_u_u_FillTeams_b_u_5_2 = 0x174561C0u;
    static constexpr ::std::uintptr_t kRva_u_u_FillTeams_b_u_5_3 = 0x174562E0u;
    static constexpr ::std::uintptr_t kRva_u_u_FillTeams_b_u_5_4 = 0x17456300u;
    static constexpr ::std::uintptr_t kRva_u_u_FillTeams_b_u_5_5 = 0x17456420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEDGFBFMEPI__u_u_c_TypeDefinitionIndex = 70710u;
#pragma pack(push, 1)
class GEDGFBFMEPI__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GEDGFBFMEPI__u_u_c_TypeDefinitionIndex, 0x58BE0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GEDGFBFMEPI__u_u_c_TypeDefinitionIndex, 0x58BE8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GEDGFBFMEPI__u_u_c_TypeDefinitionIndex, 0x58BF0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GEDGFBFMEPI__u_u_c_TypeDefinitionIndex, 0x58BF8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_5() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GEDGFBFMEPI__u_u_c_TypeDefinitionIndex, 0x58C00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GEDGFBFMEPI__u_u_c_TypeDefinitionIndex, 0x58C08u));
    }
    [[nodiscard]] static ::GEDGFBFMEPI__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::GEDGFBFMEPI__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GEDGFBFMEPI__u_u_c_TypeDefinitionIndex, 0x58C10u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17456030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDGFBFMEPI_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDGFBFMEPI_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17456070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDGFBFMEPI_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDGFBFMEPI_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_FillTeams_b_u_5_0 = ::System::Int32 (*)(void*, ::FDPFMFINJCO*, const ::MethodInfo*);
    struct Hook_u_u_FillTeams_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0x17456080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FillTeams>b__5_0"; using Fn = Fn_u_u_FillTeams_b_u_5_0; };
    ::System::Int32 u_u_FillTeams_b_u_5_0(::FDPFMFINJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDGFBFMEPI_U_U_C_FILLTEAMS_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::FDPFMFINJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDGFBFMEPI_U_U_C_FILLTEAMS_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_FillTeams_b_u_5_1 = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_FillTeams_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0x174560A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FillTeams>b__5_1"; using Fn = Fn_u_u_FillTeams_b_u_5_1; };
    ::System::Int32 u_u_FillTeams_b_u_5_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDGFBFMEPI_U_U_C_FILLTEAMS_B_5_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDGFBFMEPI_U_U_C_FILLTEAMS_B_5_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_FillTeams_b_u_5_2 = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_FillTeams_b_u_5_2 { static constexpr ::std::uintptr_t rva = 0x174561C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FillTeams>b__5_2"; using Fn = Fn_u_u_FillTeams_b_u_5_2; };
    ::System::Int32 u_u_FillTeams_b_u_5_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDGFBFMEPI_U_U_C_FILLTEAMS_B_5_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDGFBFMEPI_U_U_C_FILLTEAMS_B_5_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_FillTeams_b_u_5_3 = ::System::Int32 (*)(void*, ::FDPFMFINJCO*, const ::MethodInfo*);
    struct Hook_u_u_FillTeams_b_u_5_3 { static constexpr ::std::uintptr_t rva = 0x174562E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FillTeams>b__5_3"; using Fn = Fn_u_u_FillTeams_b_u_5_3; };
    ::System::Int32 u_u_FillTeams_b_u_5_3(::FDPFMFINJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDGFBFMEPI_U_U_C_FILLTEAMS_B_5_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::FDPFMFINJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDGFBFMEPI_U_U_C_FILLTEAMS_B_5_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_FillTeams_b_u_5_4 = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_FillTeams_b_u_5_4 { static constexpr ::std::uintptr_t rva = 0x17456300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FillTeams>b__5_4"; using Fn = Fn_u_u_FillTeams_b_u_5_4; };
    ::System::Int32 u_u_FillTeams_b_u_5_4(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDGFBFMEPI_U_U_C_FILLTEAMS_B_5_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDGFBFMEPI_U_U_C_FILLTEAMS_B_5_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_FillTeams_b_u_5_5 = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_FillTeams_b_u_5_5 { static constexpr ::std::uintptr_t rva = 0x17456420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FillTeams>b__5_5"; using Fn = Fn_u_u_FillTeams_b_u_5_5; };
    ::System::Int32 u_u_FillTeams_b_u_5_5(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDGFBFMEPI_U_U_C_FILLTEAMS_B_5_5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDGFBFMEPI_U_U_C_FILLTEAMS_B_5_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEDGFBFMEPI__u_u_c) == 0x10, "GEDGFBFMEPI__u_u_c size mismatch");
UNITYSDK_DIAG_POP
