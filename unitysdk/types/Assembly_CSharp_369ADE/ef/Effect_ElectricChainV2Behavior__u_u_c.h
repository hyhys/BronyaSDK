#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_ElectricChainV2Behavior__SubChainColl.h"

#define RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE0DFE70)
#define RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE0DFEB0)
#define RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_U_U_C_INITIALIZESUBCHAINS_B_13_0_OFFSET UNITYSDK_OFFSET(0xE0DFEC0)

namespace RPG::Client::ElectricChainV2 {
namespace offsets {
struct Effect_ElectricChainV2Behavior__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76940u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_0 = 0x47340u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x47348u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE0DFE70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0DFEB0u;
    static constexpr ::std::uintptr_t kRva_u_u_InitializeSubChains_b_u_13_0 = 0xE0DFEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_ElectricChainV2Behavior__u_u_c_TypeDefinitionIndex = 76940u;
#pragma pack(push, 1)
class Effect_ElectricChainV2Behavior__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Effect_ElectricChainV2Behavior__u_u_c_TypeDefinitionIndex, 0x47340u));
    }
    [[nodiscard]] static ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(Effect_ElectricChainV2Behavior__u_u_c_TypeDefinitionIndex, 0x47348u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE0DFE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0DFEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitializeSubChains_b_u_13_0 = ::System::Int32 (*)(void*, ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__SubChainCollection, const ::MethodInfo*);
    struct Hook_u_u_InitializeSubChains_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0xE0DFEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitializeSubChains>b__13_0"; using Fn = Fn_u_u_InitializeSubChains_b_u_13_0; };
    ::System::Int32 u_u_InitializeSubChains_b_u_13_0(::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__SubChainCollection a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_U_U_C_INITIALIZESUBCHAINS_B_13_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__SubChainCollection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_U_U_C_INITIALIZESUBCHAINS_B_13_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_ElectricChainV2Behavior__u_u_c) == 0x10, "Effect_ElectricChainV2Behavior__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ElectricChainV2
