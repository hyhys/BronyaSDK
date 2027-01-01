#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bn/BNIIGHAFOJL.h"

#define FLIFOAOEFPP_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x172941B0)
#define FLIFOAOEFPP_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x172941F0)
#define FLIFOAOEFPP_U_U_C_PUBLISHSTATECHANGES_B_35_0_OFFSET UNITYSDK_OFFSET(0x17294200)

namespace offsets {
struct FLIFOAOEFPP__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86115u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3F2E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_35_0 = 0x3F2E8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x172941B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172941F0u;
    static constexpr ::std::uintptr_t kRva_u_u_PublishStateChanges_b_u_35_0 = 0x17294200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLIFOAOEFPP__u_u_c_TypeDefinitionIndex = 86115u;
#pragma pack(push, 1)
class FLIFOAOEFPP__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::FLIFOAOEFPP__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::FLIFOAOEFPP__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FLIFOAOEFPP__u_u_c_TypeDefinitionIndex, 0x3F2E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_35_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FLIFOAOEFPP__u_u_c_TypeDefinitionIndex, 0x3F2E8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x172941B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIFOAOEFPP_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIFOAOEFPP_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172941F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIFOAOEFPP_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIFOAOEFPP_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PublishStateChanges_b_u_35_0 = ::BNIIGHAFOJL (*)(void*, ::NCIFCPFKJGI*, const ::MethodInfo*);
    struct Hook_u_u_PublishStateChanges_b_u_35_0 { static constexpr ::std::uintptr_t rva = 0x17294200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PublishStateChanges>b__35_0"; using Fn = Fn_u_u_PublishStateChanges_b_u_35_0; };
    ::BNIIGHAFOJL u_u_PublishStateChanges_b_u_35_0(::NCIFCPFKJGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIFOAOEFPP_U_U_C_PUBLISHSTATECHANGES_B_35_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BNIIGHAFOJL (*)(void*, ::NCIFCPFKJGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIFOAOEFPP_U_U_C_PUBLISHSTATECHANGES_B_35_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLIFOAOEFPP__u_u_c) == 0x10, "FLIFOAOEFPP__u_u_c size mismatch");
UNITYSDK_DIAG_POP
