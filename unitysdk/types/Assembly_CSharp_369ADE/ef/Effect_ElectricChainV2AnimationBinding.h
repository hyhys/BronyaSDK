#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_EFFECT_ELECTRICCHAINV2ANIMATIONBINDING_CTOR_OFFSET UNITYSDK_OFFSET(0xE0814A0)
#define RPG_CLIENT_EFFECT_ELECTRICCHAINV2ANIMATIONBINDING_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xE081450)

namespace RPG::Client {
namespace offsets {
struct Effect_ElectricChainV2AnimationBinding_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73651u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x30u;
    static constexpr ::std::size_t kField_Interval = 0x38u;
    static constexpr ::std::size_t kField_Detail = 0x3Cu;
    static constexpr ::std::size_t kField_Displacement = 0x40u;
    static constexpr ::std::size_t kField_LineWidthMultiplier = 0x44u;
    static constexpr ::std::size_t kField_SubChainLineWidthMultiplier = 0x48u;
    static constexpr ::std::size_t kField_GaussianConstraintDistribution = 0x4Cu;
    static constexpr ::std::size_t kField_GaussianConstraintInverse = 0x5Cu;
    static constexpr ::std::size_t kField_SubChainGaussianConstraintDistribution = 0x60u;
    static constexpr ::std::size_t kField_SubChainGaussianConstraintInverse = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0814A0u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xE081450u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_ElectricChainV2AnimationBinding_TypeDefinitionIndex = 73651u;
#pragma pack(push, 1)
class Effect_ElectricChainV2AnimationBinding : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2* Target; // 0x30
    ::System::Single Interval; // 0x38
    ::System::Single Detail; // 0x3C
    ::System::Single Displacement; // 0x40
    ::System::Single LineWidthMultiplier; // 0x44
    ::System::Single SubChainLineWidthMultiplier; // 0x48
    ::UnityEngine::Vector4 GaussianConstraintDistribution; // 0x4C
    ::System::Boolean GaussianConstraintInverse; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::UnityEngine::Vector4 SubChainGaussianConstraintDistribution; // 0x60
    ::System::Boolean SubChainGaussianConstraintInverse; // 0x70
    ::std::uint8_t _tail_pad_0x71[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0814A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_ELECTRICCHAINV2ANIMATIONBINDING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_ELECTRICCHAINV2ANIMATIONBINDING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xE081450u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_ELECTRICCHAINV2ANIMATIONBINDING_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_ELECTRICCHAINV2ANIMATIONBINDING_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_ElectricChainV2AnimationBinding) == 0x78, "Effect_ElectricChainV2AnimationBinding size mismatch");
static_assert(offsetof(Effect_ElectricChainV2AnimationBinding, Target) == 0x30, "Effect_ElectricChainV2AnimationBinding.Target offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2AnimationBinding, Interval) == 0x38, "Effect_ElectricChainV2AnimationBinding.Interval offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2AnimationBinding, Detail) == 0x3C, "Effect_ElectricChainV2AnimationBinding.Detail offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2AnimationBinding, Displacement) == 0x40, "Effect_ElectricChainV2AnimationBinding.Displacement offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2AnimationBinding, LineWidthMultiplier) == 0x44, "Effect_ElectricChainV2AnimationBinding.LineWidthMultiplier offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2AnimationBinding, SubChainLineWidthMultiplier) == 0x48, "Effect_ElectricChainV2AnimationBinding.SubChainLineWidthMultiplier offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2AnimationBinding, GaussianConstraintDistribution) == 0x4C, "Effect_ElectricChainV2AnimationBinding.GaussianConstraintDistribution offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2AnimationBinding, GaussianConstraintInverse) == 0x5C, "Effect_ElectricChainV2AnimationBinding.GaussianConstraintInverse offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2AnimationBinding, SubChainGaussianConstraintDistribution) == 0x60, "Effect_ElectricChainV2AnimationBinding.SubChainGaussianConstraintDistribution offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2AnimationBinding, SubChainGaussianConstraintInverse) == 0x70, "Effect_ElectricChainV2AnimationBinding.SubChainGaussianConstraintInverse offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
