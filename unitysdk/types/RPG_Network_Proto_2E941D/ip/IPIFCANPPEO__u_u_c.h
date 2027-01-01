#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IPIFCANPPEO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x208C6020)
#define IPIFCANPPEO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x208C6050)
#define IPIFCANPPEO_U_U_C_CCTOR_B_18_0_OFFSET UNITYSDK_OFFSET(0x208C6060)

namespace offsets {
struct IPIFCANPPEO__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35213u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x401A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x208C6020u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x208C6050u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_18_0 = 0x208C6060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPIFCANPPEO__u_u_c_TypeDefinitionIndex = 35213u;
#pragma pack(push, 1)
class IPIFCANPPEO__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::IPIFCANPPEO__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::IPIFCANPPEO__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(IPIFCANPPEO__u_u_c_TypeDefinitionIndex, 0x401A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x208C6020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPIFCANPPEO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPIFCANPPEO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x208C6050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPIFCANPPEO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPIFCANPPEO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_18_0 = ::IPIFCANPPEO* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_18_0 { static constexpr ::std::uintptr_t rva = 0x208C6060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__18_0"; using Fn = Fn_u_u_cctor_b_u_18_0; };
    ::IPIFCANPPEO* u_u_cctor_b_u_18_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPIFCANPPEO_U_U_C_CCTOR_B_18_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IPIFCANPPEO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPIFCANPPEO_U_U_C_CCTOR_B_18_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPIFCANPPEO__u_u_c) == 0x10, "IPIFCANPPEO__u_u_c size mismatch");
UNITYSDK_DIAG_POP
