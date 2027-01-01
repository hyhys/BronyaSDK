#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jj/JJOOJEPFBME__FHKJCPEFJLL.h"

#define JJOOJEPFBME_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC11E0A0)
#define JJOOJEPFBME_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC11E0E0)
#define JJOOJEPFBME_U_U_C_CUSTOMERSORDERINGDISHBYPATIENCE_B_12_0_OFFSET UNITYSDK_OFFSET(0xC11E0F0)

namespace offsets {
struct JJOOJEPFBME__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81487u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3850u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_0 = 0x3858u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC11E0A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC11E0E0u;
    static constexpr ::std::uintptr_t kRva_m_CustomersOrderingDishByPatience_b_u_12_0 = 0xC11E0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJOOJEPFBME__u_u_c_TypeDefinitionIndex = 81487u;
#pragma pack(push, 1)
class JJOOJEPFBME__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JJOOJEPFBME__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::JJOOJEPFBME__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(JJOOJEPFBME__u_u_c_TypeDefinitionIndex, 0x3850u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JJOOJEPFBME__u_u_c_TypeDefinitionIndex, 0x3858u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC11E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJOOJEPFBME_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJOOJEPFBME_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC11E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJOOJEPFBME_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJOOJEPFBME_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CustomersOrderingDishByPatience_b_u_12_0 = ::System::Int32 (*)(void*, ::JJOOJEPFBME__FHKJCPEFJLL, ::JJOOJEPFBME__FHKJCPEFJLL, const ::MethodInfo*);
    struct Hook_m_CustomersOrderingDishByPatience_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xC11E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CustomersOrderingDishByPatience>b__12_0"; using Fn = Fn_m_CustomersOrderingDishByPatience_b_u_12_0; };
    ::System::Int32 m_CustomersOrderingDishByPatience_b_u_12_0(::JJOOJEPFBME__FHKJCPEFJLL a1, ::JJOOJEPFBME__FHKJCPEFJLL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJOOJEPFBME_U_U_C_CUSTOMERSORDERINGDISHBYPATIENCE_B_12_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::JJOOJEPFBME__FHKJCPEFJLL, ::JJOOJEPFBME__FHKJCPEFJLL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJOOJEPFBME_U_U_C_CUSTOMERSORDERINGDISHBYPATIENCE_B_12_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJOOJEPFBME__u_u_c) == 0x10, "JJOOJEPFBME__u_u_c size mismatch");
UNITYSDK_DIAG_POP
