#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jg/JGKPOFMJNFH__JHHGPKDOKGB.h"
#include "unitysdk/types/Sofa_Core_006D2D/fk/FKEJHCJGFJL.h"

#define JGKPOFMJNFH_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC09C390)
#define JGKPOFMJNFH_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC09C3D0)
#define JGKPOFMJNFH_U_U_C_CCTOR_B_23_0_OFFSET UNITYSDK_OFFSET(0xC09C3E0)
#define JGKPOFMJNFH_U_U_C_CCTOR_B_23_1_OFFSET UNITYSDK_OFFSET(0xC09C570)

namespace offsets {
struct JGKPOFMJNFH__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52141u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x78C10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC09C390u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC09C3D0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_23_0 = 0xC09C3E0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_23_1 = 0xC09C570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGKPOFMJNFH__u_u_c_TypeDefinitionIndex = 52141u;
#pragma pack(push, 1)
class JGKPOFMJNFH__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JGKPOFMJNFH__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::JGKPOFMJNFH__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(JGKPOFMJNFH__u_u_c_TypeDefinitionIndex, 0x78C10u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC09C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKPOFMJNFH_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKPOFMJNFH_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC09C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKPOFMJNFH_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKPOFMJNFH_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_23_0 = ::System::Void (*)(void*, ::FKEJHCJGFJL, ::JGKPOFMJNFH__JHHGPKDOKGB, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0xC09C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__23_0"; using Fn = Fn_u_u_cctor_b_u_23_0; };
    ::System::Void u_u_cctor_b_u_23_0(::FKEJHCJGFJL a1, ::JGKPOFMJNFH__JHHGPKDOKGB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKPOFMJNFH_U_U_C_CCTOR_B_23_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKEJHCJGFJL, ::JGKPOFMJNFH__JHHGPKDOKGB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKPOFMJNFH_U_U_C_CCTOR_B_23_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_23_1 = ::System::Void (*)(void*, ::FKEJHCJGFJL, ::JGKPOFMJNFH*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_23_1 { static constexpr ::std::uintptr_t rva = 0xC09C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__23_1"; using Fn = Fn_u_u_cctor_b_u_23_1; };
    ::System::Void u_u_cctor_b_u_23_1(::FKEJHCJGFJL a1, ::JGKPOFMJNFH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKPOFMJNFH_U_U_C_CCTOR_B_23_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKEJHCJGFJL, ::JGKPOFMJNFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKPOFMJNFH_U_U_C_CCTOR_B_23_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGKPOFMJNFH__u_u_c) == 0x10, "JGKPOFMJNFH__u_u_c size mismatch");
UNITYSDK_DIAG_POP
