#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/kl/KLNKLOMDIIC.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PDPIHJEBAEC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E9C6FA0)
#define PDPIHJEBAEC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9C6FD0)
#define PDPIHJEBAEC_U_U_C_PROJECT_B_3_0_OFFSET UNITYSDK_OFFSET(0x1E9C6FE0)

namespace offsets {
struct PDPIHJEBAEC__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45009u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x30120u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x30128u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E9C6FA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9C6FD0u;
    static constexpr ::std::uintptr_t kRva_m_Project_b_u_3_0 = 0x1E9C6FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDPIHJEBAEC__u_u_c_TypeDefinitionIndex = 45009u;
#pragma pack(push, 1)
class PDPIHJEBAEC__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::PDPIHJEBAEC__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::PDPIHJEBAEC__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PDPIHJEBAEC__u_u_c_TypeDefinitionIndex, 0x30120u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PDPIHJEBAEC__u_u_c_TypeDefinitionIndex, 0x30128u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E9C6FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPIHJEBAEC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPIHJEBAEC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9C6FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPIHJEBAEC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPIHJEBAEC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Project_b_u_3_0 = ::System::Single (*)(void*, ::UnityEngine::Vector3, ::KLNKLOMDIIC, const ::MethodInfo*);
    struct Hook_m_Project_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0x1E9C6FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Project>b__3_0"; using Fn = Fn_m_Project_b_u_3_0; };
    ::System::Single m_Project_b_u_3_0(::UnityEngine::Vector3 a1, ::KLNKLOMDIIC a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPIHJEBAEC_U_U_C_PROJECT_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, ::KLNKLOMDIIC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPIHJEBAEC_U_U_C_PROJECT_B_3_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDPIHJEBAEC__u_u_c) == 0x10, "PDPIHJEBAEC__u_u_c size mismatch");
UNITYSDK_DIAG_POP
