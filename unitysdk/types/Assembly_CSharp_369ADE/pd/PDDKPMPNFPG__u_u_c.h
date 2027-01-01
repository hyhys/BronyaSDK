#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PDDKPMPNFPG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD128020)
#define PDDKPMPNFPG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD128060)
#define PDDKPMPNFPG_U_U_C_TRYCREATEWITHEFFECT_B_2_0_OFFSET UNITYSDK_OFFSET(0xD128070)
#define PDDKPMPNFPG_U_U_C_TRYCREATEEFFECT_B_6_1_OFFSET UNITYSDK_OFFSET(0xD128080)

namespace offsets {
struct PDDKPMPNFPG__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82987u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x776B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x776B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_1 = 0x776C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD128020u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD128060u;
    static constexpr ::std::uintptr_t kRva_m_TryCreateWithEffect_b_u_2_0 = 0xD128070u;
    static constexpr ::std::uintptr_t kRva_u_u_TryCreateEffect_b_u_6_1 = 0xD128080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDDKPMPNFPG__u_u_c_TypeDefinitionIndex = 82987u;
#pragma pack(push, 1)
class PDDKPMPNFPG__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PDDKPMPNFPG__u_u_c_TypeDefinitionIndex, 0x776B0u));
    }
    [[nodiscard]] static ::PDDKPMPNFPG__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::PDDKPMPNFPG__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PDDKPMPNFPG__u_u_c_TypeDefinitionIndex, 0x776B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PDDKPMPNFPG__u_u_c_TypeDefinitionIndex, 0x776C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD128020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDKPMPNFPG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDKPMPNFPG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD128060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDKPMPNFPG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDKPMPNFPG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryCreateWithEffect_b_u_2_0 = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryCreateWithEffect_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xD128070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryCreateWithEffect>b__2_0"; using Fn = Fn_m_TryCreateWithEffect_b_u_2_0; };
    ::System::Int32 m_TryCreateWithEffect_b_u_2_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDKPMPNFPG_U_U_C_TRYCREATEWITHEFFECT_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDKPMPNFPG_U_U_C_TRYCREATEWITHEFFECT_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_TryCreateEffect_b_u_6_1 = ::System::Boolean (*)(void*, ::RPG::Client::Prop::ChimeraDuelShopViewEffectBase*, const ::MethodInfo*);
    struct Hook_u_u_TryCreateEffect_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0xD128080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryCreateEffect>b__6_1"; using Fn = Fn_u_u_TryCreateEffect_b_u_6_1; };
    ::System::Boolean u_u_TryCreateEffect_b_u_6_1(::RPG::Client::Prop::ChimeraDuelShopViewEffectBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDKPMPNFPG_U_U_C_TRYCREATEEFFECT_B_6_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::ChimeraDuelShopViewEffectBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDKPMPNFPG_U_U_C_TRYCREATEEFFECT_B_6_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDDKPMPNFPG__u_u_c) == 0x10, "PDDKPMPNFPG__u_u_c size mismatch");
UNITYSDK_DIAG_POP
