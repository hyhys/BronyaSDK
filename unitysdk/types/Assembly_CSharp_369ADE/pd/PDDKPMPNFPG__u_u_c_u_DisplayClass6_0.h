#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PDDKPMPNFPG_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD126FF0)
#define PDDKPMPNFPG_U_U_C_U_DISPLAYCLASS6_0_TRYCREATEEFFECT_B_0_OFFSET UNITYSDK_OFFSET(0xD128090)

namespace offsets {
struct PDDKPMPNFPG__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82988u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_effectData = 0x10u;
    static constexpr ::std::size_t kField_session = 0x18u;
    static constexpr ::std::size_t kField_skill = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD126FF0u;
    static constexpr ::std::uintptr_t kRva_u_u_TryCreateEffect_b_u_0 = 0xD128090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDDKPMPNFPG__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 82988u;
#pragma pack(push, 1)
class PDDKPMPNFPG__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::FNGKJFAMKLI* effectData; // 0x10
    ::RPG::Client::ChimeraDuelGameSession* session; // 0x18
    ::JJKOHCPBGAL* skill; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD126FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDKPMPNFPG_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDKPMPNFPG_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryCreateEffect_b_u_0 = ::RPG::Client::Prop::ChimeraDuelShopViewEffectBase* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_TryCreateEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD128090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryCreateEffect>b__0"; using Fn = Fn_u_u_TryCreateEffect_b_u_0; };
    ::RPG::Client::Prop::ChimeraDuelShopViewEffectBase* u_u_TryCreateEffect_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDKPMPNFPG_U_U_C_U_DISPLAYCLASS6_0_TRYCREATEEFFECT_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelShopViewEffectBase* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDKPMPNFPG_U_U_C_U_DISPLAYCLASS6_0_TRYCREATEEFFECT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDDKPMPNFPG__u_u_c_u_DisplayClass6_0) == 0x28, "PDDKPMPNFPG__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(PDDKPMPNFPG__u_u_c_u_DisplayClass6_0, effectData) == 0x10, "PDDKPMPNFPG__u_u_c_u_DisplayClass6_0.effectData offset mismatch");
static_assert(offsetof(PDDKPMPNFPG__u_u_c_u_DisplayClass6_0, session) == 0x18, "PDDKPMPNFPG__u_u_c_u_DisplayClass6_0.session offset mismatch");
static_assert(offsetof(PDDKPMPNFPG__u_u_c_u_DisplayClass6_0, skill) == 0x20, "PDDKPMPNFPG__u_u_c_u_DisplayClass6_0.skill offset mismatch");
UNITYSDK_DIAG_POP
