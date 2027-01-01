#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define FCPGFAIPJGF_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1710CD70)
#define FCPGFAIPJGF_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1710CDB0)
#define FCPGFAIPJGF_U_U_C_CTOR_B_27_0_OFFSET UNITYSDK_OFFSET(0x1710CDC0)
#define FCPGFAIPJGF_U_U_C_CTOR_B_27_2_OFFSET UNITYSDK_OFFSET(0x1710CE20)
#define FCPGFAIPJGF_U_U_C_CTOR_B_27_3_OFFSET UNITYSDK_OFFSET(0x1710CE30)
#define FCPGFAIPJGF_U_U_C_CTOR_B_27_4_OFFSET UNITYSDK_OFFSET(0x1710CE40)

namespace offsets {
struct FCPGFAIPJGF__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88041u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_27_0 = 0x238F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_27_4 = 0x238F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_27_3 = 0x23900u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x23908u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_27_2 = 0x23910u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1710CD70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1710CDB0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_27_0 = 0x1710CDC0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_27_2 = 0x1710CE20u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_27_3 = 0x1710CE30u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_27_4 = 0x1710CE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCPGFAIPJGF__u_u_c_TypeDefinitionIndex = 88041u;
#pragma pack(push, 1)
class FCPGFAIPJGF__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_27_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FCPGFAIPJGF__u_u_c_TypeDefinitionIndex, 0x238F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_27_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FCPGFAIPJGF__u_u_c_TypeDefinitionIndex, 0x238F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_27_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FCPGFAIPJGF__u_u_c_TypeDefinitionIndex, 0x23900u));
    }
    [[nodiscard]] static ::FCPGFAIPJGF__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::FCPGFAIPJGF__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FCPGFAIPJGF__u_u_c_TypeDefinitionIndex, 0x23908u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_27_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FCPGFAIPJGF__u_u_c_TypeDefinitionIndex, 0x23910u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1710CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCPGFAIPJGF_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCPGFAIPJGF_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1710CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCPGFAIPJGF_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCPGFAIPJGF_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_27_0 = ::R3::Unit (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0x1710CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__27_0"; using Fn = Fn_u_u_ctor_b_u_27_0; };
    ::R3::Unit u_u_ctor_b_u_27_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCPGFAIPJGF_U_U_C_CTOR_B_27_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::R3::Unit (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCPGFAIPJGF_U_U_C_CTOR_B_27_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_27_2 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_27_2 { static constexpr ::std::uintptr_t rva = 0x1710CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__27_2"; using Fn = Fn_u_u_ctor_b_u_27_2; };
    ::System::Boolean u_u_ctor_b_u_27_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCPGFAIPJGF_U_U_C_CTOR_B_27_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCPGFAIPJGF_U_U_C_CTOR_B_27_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_27_3 = ::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_27_3 { static constexpr ::std::uintptr_t rva = 0x1710CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__27_3"; using Fn = Fn_u_u_ctor_b_u_27_3; };
    ::System::Boolean u_u_ctor_b_u_27_3(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCPGFAIPJGF_U_U_C_CTOR_B_27_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCPGFAIPJGF_U_U_C_CTOR_B_27_3_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_27_4 = ::System::Boolean (*)(void*, ::KBOGIAMLFLI*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_27_4 { static constexpr ::std::uintptr_t rva = 0x1710CE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__27_4"; using Fn = Fn_u_u_ctor_b_u_27_4; };
    ::System::Boolean u_u_ctor_b_u_27_4(::KBOGIAMLFLI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCPGFAIPJGF_U_U_C_CTOR_B_27_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KBOGIAMLFLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCPGFAIPJGF_U_U_C_CTOR_B_27_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCPGFAIPJGF__u_u_c) == 0x10, "FCPGFAIPJGF__u_u_c size mismatch");
UNITYSDK_DIAG_POP
