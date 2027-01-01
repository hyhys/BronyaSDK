#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ABNBDDCDBCA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE7C320)
#define ABNBDDCDBCA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE7C360)
#define ABNBDDCDBCA_U_U_C_CCTOR_B_37_0_OFFSET UNITYSDK_OFFSET(0x1FE7C370)

namespace offsets {
struct ABNBDDCDBCA__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27061u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x21BC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FE7C320u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE7C360u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_37_0 = 0x1FE7C370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABNBDDCDBCA__u_u_c_TypeDefinitionIndex = 27061u;
#pragma pack(push, 1)
class ABNBDDCDBCA__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::ABNBDDCDBCA__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::ABNBDDCDBCA__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ABNBDDCDBCA__u_u_c_TypeDefinitionIndex, 0x21BC0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FE7C320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABNBDDCDBCA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABNBDDCDBCA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE7C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABNBDDCDBCA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABNBDDCDBCA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_37_0 = ::ABNBDDCDBCA* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_37_0 { static constexpr ::std::uintptr_t rva = 0x1FE7C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__37_0"; using Fn = Fn_u_u_cctor_b_u_37_0; };
    ::ABNBDDCDBCA* u_u_cctor_b_u_37_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABNBDDCDBCA_U_U_C_CCTOR_B_37_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ABNBDDCDBCA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABNBDDCDBCA_U_U_C_CCTOR_B_37_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABNBDDCDBCA__u_u_c) == 0x10, "ABNBDDCDBCA__u_u_c size mismatch");
UNITYSDK_DIAG_POP
