#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIBPJLAGBLD_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC991DC0)
#define MIBPJLAGBLD_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC991E00)
#define MIBPJLAGBLD_U_U_C_CONFIRMLOAN_B_7_2_OFFSET UNITYSDK_OFFSET(0xC991E10)

namespace offsets {
struct MIBPJLAGBLD__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80037u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_2 = 0x787E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x787E8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC991DC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC991E00u;
    static constexpr ::std::uintptr_t kRva_m_ConfirmLoan_b_u_7_2 = 0xC991E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIBPJLAGBLD__u_u_c_TypeDefinitionIndex = 80037u;
#pragma pack(push, 1)
class MIBPJLAGBLD__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MIBPJLAGBLD__u_u_c_TypeDefinitionIndex, 0x787E0u));
    }
    [[nodiscard]] static ::MIBPJLAGBLD__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MIBPJLAGBLD__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MIBPJLAGBLD__u_u_c_TypeDefinitionIndex, 0x787E8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC991DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBPJLAGBLD_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBPJLAGBLD_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC991E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBPJLAGBLD_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBPJLAGBLD_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ConfirmLoan_b_u_7_2 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_ConfirmLoan_b_u_7_2 { static constexpr ::std::uintptr_t rva = 0xC991E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ConfirmLoan>b__7_2"; using Fn = Fn_m_ConfirmLoan_b_u_7_2; };
    ::System::Void m_ConfirmLoan_b_u_7_2(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBPJLAGBLD_U_U_C_CONFIRMLOAN_B_7_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBPJLAGBLD_U_U_C_CONFIRMLOAN_B_7_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIBPJLAGBLD__u_u_c) == 0x10, "MIBPJLAGBLD__u_u_c size mismatch");
UNITYSDK_DIAG_POP
