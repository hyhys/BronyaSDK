#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EFJKLLCCABF_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x162EBDB0)
#define EFJKLLCCABF_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x162EBDF0)
#define EFJKLLCCABF_U_U_C_ENSURETEAMEDITCONTROLLER_B_12_1_OFFSET UNITYSDK_OFFSET(0x162EBE00)

namespace offsets {
struct EFJKLLCCABF__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62852u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6DC60u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_1 = 0x6DC68u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x162EBDB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162EBDF0u;
    static constexpr ::std::uintptr_t kRva_u_u_EnsureTeamEditController_b_u_12_1 = 0x162EBE00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFJKLLCCABF__u_u_c_TypeDefinitionIndex = 62852u;
#pragma pack(push, 1)
class EFJKLLCCABF__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::EFJKLLCCABF__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::EFJKLLCCABF__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(EFJKLLCCABF__u_u_c_TypeDefinitionIndex, 0x6DC60u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EFJKLLCCABF__u_u_c_TypeDefinitionIndex, 0x6DC68u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x162EBDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFJKLLCCABF_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFJKLLCCABF_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162EBDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFJKLLCCABF_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFJKLLCCABF_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_EnsureTeamEditController_b_u_12_1 = ::System::Boolean (*)(void*, ::BKLPIMMNFOC*, const ::MethodInfo*);
    struct Hook_u_u_EnsureTeamEditController_b_u_12_1 { static constexpr ::std::uintptr_t rva = 0x162EBE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EnsureTeamEditController>b__12_1"; using Fn = Fn_u_u_EnsureTeamEditController_b_u_12_1; };
    ::System::Boolean u_u_EnsureTeamEditController_b_u_12_1(::BKLPIMMNFOC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFJKLLCCABF_U_U_C_ENSURETEAMEDITCONTROLLER_B_12_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BKLPIMMNFOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFJKLLCCABF_U_U_C_ENSURETEAMEDITCONTROLLER_B_12_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFJKLLCCABF__u_u_c) == 0x10, "EFJKLLCCABF__u_u_c size mismatch");
UNITYSDK_DIAG_POP
