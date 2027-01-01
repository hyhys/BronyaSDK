#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eh/EHALLJJCEJI__ABGIBKPIGAL.h"
#include "unitysdk/types/Sofa_Core_006D2D/fk/FKEJHCJGFJL.h"

#define EHALLJJCEJI_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x16E8B9B0)
#define EHALLJJCEJI_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x16E8B9F0)
#define EHALLJJCEJI_U_U_C_CCTOR_B_19_0_OFFSET UNITYSDK_OFFSET(0x16E8BA00)

namespace offsets {
struct EHALLJJCEJI__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52136u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x785E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16E8B9B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16E8B9F0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_19_0 = 0x16E8BA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHALLJJCEJI__u_u_c_TypeDefinitionIndex = 52136u;
#pragma pack(push, 1)
class EHALLJJCEJI__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::EHALLJJCEJI__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::EHALLJJCEJI__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(EHALLJJCEJI__u_u_c_TypeDefinitionIndex, 0x785E0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16E8B9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHALLJJCEJI_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHALLJJCEJI_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16E8B9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHALLJJCEJI_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHALLJJCEJI_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_19_0 = ::System::Void (*)(void*, ::FKEJHCJGFJL, ::EHALLJJCEJI__ABGIBKPIGAL, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0x16E8BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__19_0"; using Fn = Fn_u_u_cctor_b_u_19_0; };
    ::System::Void u_u_cctor_b_u_19_0(::FKEJHCJGFJL a1, ::EHALLJJCEJI__ABGIBKPIGAL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHALLJJCEJI_U_U_C_CCTOR_B_19_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKEJHCJGFJL, ::EHALLJJCEJI__ABGIBKPIGAL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHALLJJCEJI_U_U_C_CCTOR_B_19_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHALLJJCEJI__u_u_c) == 0x10, "EHALLJJCEJI__u_u_c size mismatch");
UNITYSDK_DIAG_POP
