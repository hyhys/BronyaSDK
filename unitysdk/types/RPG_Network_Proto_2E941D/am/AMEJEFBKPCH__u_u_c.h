#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMEJEFBKPCH_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2069FA10)
#define AMEJEFBKPCH_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x2069FA50)
#define AMEJEFBKPCH_U_U_C_CCTOR_B_33_0_OFFSET UNITYSDK_OFFSET(0x2069FA60)

namespace offsets {
struct AMEJEFBKPCH__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36475u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x30220u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2069FA10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2069FA50u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_33_0 = 0x2069FA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMEJEFBKPCH__u_u_c_TypeDefinitionIndex = 36475u;
#pragma pack(push, 1)
class AMEJEFBKPCH__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::AMEJEFBKPCH__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::AMEJEFBKPCH__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AMEJEFBKPCH__u_u_c_TypeDefinitionIndex, 0x30220u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2069FA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEJEFBKPCH_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEJEFBKPCH_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2069FA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEJEFBKPCH_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEJEFBKPCH_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_33_0 = ::AMEJEFBKPCH* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_33_0 { static constexpr ::std::uintptr_t rva = 0x2069FA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__33_0"; using Fn = Fn_u_u_cctor_b_u_33_0; };
    ::AMEJEFBKPCH* u_u_cctor_b_u_33_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEJEFBKPCH_U_U_C_CCTOR_B_33_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AMEJEFBKPCH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEJEFBKPCH_U_U_C_CCTOR_B_33_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMEJEFBKPCH__u_u_c) == 0x10, "AMEJEFBKPCH__u_u_c size mismatch");
UNITYSDK_DIAG_POP
