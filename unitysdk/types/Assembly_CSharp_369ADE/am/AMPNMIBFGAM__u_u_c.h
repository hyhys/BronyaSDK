#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMPNMIBFGAM_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x170ABC80)
#define AMPNMIBFGAM_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x170ABCC0)
#define AMPNMIBFGAM_U_U_C_CTOR_B_5_0_OFFSET UNITYSDK_OFFSET(0x170ABCD0)

namespace offsets {
struct AMPNMIBFGAM__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83112u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x39520u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x39528u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x170ABC80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170ABCC0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_5_0 = 0x170ABCD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMPNMIBFGAM__u_u_c_TypeDefinitionIndex = 83112u;
#pragma pack(push, 1)
class AMPNMIBFGAM__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::AMPNMIBFGAM__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::AMPNMIBFGAM__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AMPNMIBFGAM__u_u_c_TypeDefinitionIndex, 0x39520u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AMPNMIBFGAM__u_u_c_TypeDefinitionIndex, 0x39528u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x170ABC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPNMIBFGAM_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPNMIBFGAM_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170ABCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPNMIBFGAM_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPNMIBFGAM_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_5_0 = ::RPG::Client::Prop::ChimeraPreparationState (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0x170ABCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__5_0"; using Fn = Fn_u_u_ctor_b_u_5_0; };
    ::RPG::Client::Prop::ChimeraPreparationState u_u_ctor_b_u_5_0(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPNMIBFGAM_U_U_C_CTOR_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraPreparationState (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPNMIBFGAM_U_U_C_CTOR_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMPNMIBFGAM__u_u_c) == 0x10, "AMPNMIBFGAM__u_u_c size mismatch");
UNITYSDK_DIAG_POP
