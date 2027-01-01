#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Result.h"

#define R3_INTERNAL_STUBS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3EC750)
#define R3_INTERNAL_STUBS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3EC790)
#define R3_INTERNAL_STUBS_U_U_C_CCTOR_B_1_0_OFFSET UNITYSDK_OFFSET(0x1E3EC7A0)

namespace R3::Internal {
namespace offsets {
struct Stubs__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10469u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x7C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E3EC750u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3EC790u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_1_0 = 0x1E3EC7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Stubs__u_u_c_TypeDefinitionIndex = 10469u;
#pragma pack(push, 1)
class Stubs__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::R3::Internal::Stubs__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::R3::Internal::Stubs__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(Stubs__u_u_c_TypeDefinitionIndex, 0x7C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E3EC750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_INTERNAL_STUBS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_INTERNAL_STUBS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3EC790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_INTERNAL_STUBS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_INTERNAL_STUBS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_1_0 = ::System::Void (*)(void*, ::R3::Result, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0x1E3EC7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__1_0"; using Fn = Fn_u_u_cctor_b_u_1_0; };
    ::System::Void u_u_cctor_b_u_1_0(::R3::Result a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_INTERNAL_STUBS_U_U_C_CCTOR_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Result, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_INTERNAL_STUBS_U_U_C_CCTOR_B_1_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Stubs__u_u_c) == 0x10, "Stubs__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace R3::Internal
