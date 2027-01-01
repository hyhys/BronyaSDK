#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LIOEPCJKHHL_INJAMDHECFE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC6D5CE0)
#define LIOEPCJKHHL_INJAMDHECFE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC6D5D20)
#define LIOEPCJKHHL_INJAMDHECFE_U_U_C_EXECUTE_B_2_0_OFFSET UNITYSDK_OFFSET(0xC6D5D30)

namespace offsets {
struct LIOEPCJKHHL__INJAMDHECFE__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52081u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6ACC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x6ACC8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC6D5CE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6D5D20u;
    static constexpr ::std::uintptr_t kRva_m_Execute_b_u_2_0 = 0xC6D5D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIOEPCJKHHL__INJAMDHECFE__u_u_c_TypeDefinitionIndex = 52081u;
#pragma pack(push, 1)
class LIOEPCJKHHL__INJAMDHECFE__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::LIOEPCJKHHL__INJAMDHECFE__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::LIOEPCJKHHL__INJAMDHECFE__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LIOEPCJKHHL__INJAMDHECFE__u_u_c_TypeDefinitionIndex, 0x6ACC0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LIOEPCJKHHL__INJAMDHECFE__u_u_c_TypeDefinitionIndex, 0x6ACC8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC6D5CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIOEPCJKHHL_INJAMDHECFE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIOEPCJKHHL_INJAMDHECFE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6D5D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIOEPCJKHHL_INJAMDHECFE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIOEPCJKHHL_INJAMDHECFE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Execute_b_u_2_0 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_Execute_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xC6D5D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Execute>b__2_0"; using Fn = Fn_m_Execute_b_u_2_0; };
    ::System::Void m_Execute_b_u_2_0(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIOEPCJKHHL_INJAMDHECFE_U_U_C_EXECUTE_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIOEPCJKHHL_INJAMDHECFE_U_U_C_EXECUTE_B_2_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIOEPCJKHHL__INJAMDHECFE__u_u_c) == 0x10, "LIOEPCJKHHL__INJAMDHECFE__u_u_c size mismatch");
UNITYSDK_DIAG_POP
