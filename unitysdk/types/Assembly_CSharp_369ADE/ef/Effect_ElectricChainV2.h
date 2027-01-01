#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_ElectricChainV2Behavior__Displacement.h"

#define RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2_CTOR_OFFSET UNITYSDK_OFFSET(0xE0DAB30)
#define RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2_RESTART_OFFSET UNITYSDK_OFFSET(0xE0DA7E0)
#define RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2_GET_BEHAVIOR_OFFSET UNITYSDK_OFFSET(0xE0DA9A0)
#define RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xE0DAAE0)

namespace RPG::Client::ElectricChainV2 {
namespace offsets {
struct Effect_ElectricChainV2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76934u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Line = 0x30u;
    static constexpr ::std::size_t kField_LineConstraint = 0x38u;
    static constexpr ::std::size_t kField_LineWidth = 0x40u;
    static constexpr ::std::size_t kField_LineWidthMultiplier = 0x48u;
    static constexpr ::std::size_t kField_Color = 0x50u;
    static constexpr ::std::size_t kField_Material = 0x58u;
    static constexpr ::std::size_t kField_SortingOrder = 0x60u;
    static constexpr ::std::size_t kField_Updater = 0x68u;
    static constexpr ::std::size_t kField_Detail = 0x70u;
    static constexpr ::std::size_t kField_Displacement = 0x74u;
    static constexpr ::std::size_t kField_DisplacementType = 0x78u;
    static constexpr ::std::size_t kField_EnableSubChain = 0x7Cu;
    static constexpr ::std::size_t kField_HideMainChain = 0x7Du;
    static constexpr ::std::size_t kField_MaxSubChains = 0x80u;
    static constexpr ::std::size_t kField_SubChainCollections = 0x88u;
    static constexpr ::std::size_t kField_SubChainLineConstraint = 0x90u;
    static constexpr ::std::size_t kField_SubChainLineWidth = 0x98u;
    static constexpr ::std::size_t kField_SubChainLineWidthMultiplier = 0xA0u;
    static constexpr ::std::size_t kField_SubChainColor = 0xA8u;
    static constexpr ::std::size_t kField_SubChainMaterial = 0xB0u;
    static constexpr ::std::size_t kField_SubChainSortingOrder = 0xB8u;
    static constexpr ::std::size_t kField_MainChainPointNumbers = 0xBCu;
    static constexpr ::std::size_t kField_SubChainPointNumbers = 0xC0u;
    static constexpr ::std::size_t kField_TotalPointNumbers = 0xC8u;
    static constexpr ::std::size_t kField_MainChain = 0xD0u;
    static constexpr ::std::size_t kField_SubChainsRoot = 0xD8u;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0xE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0DAB30u;
    static constexpr ::std::uintptr_t kRva_Restart = 0xE0DA7E0u;
    static constexpr ::std::uintptr_t kRva_get_Behavior = 0xE0DA9A0u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xE0DAAE0u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_ElectricChainV2_TypeDefinitionIndex = 76934u;
#pragma pack(push, 1)
class Effect_ElectricChainV2 : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::RPG::Client::ElectricChainV2::Line* Line; // 0x30
    ::RPG::Client::ElectricChainV2::Constraint* LineConstraint; // 0x38
    ::UnityEngine::AnimationCurve* LineWidth; // 0x40
    ::System::Single LineWidthMultiplier; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::UnityEngine::Gradient* Color; // 0x50
    ::UnityEngine::Material* Material; // 0x58
    ::System::Int32 SortingOrder; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::RPG::Client::ElectricChainV2::RandomUpdater* Updater; // 0x68
    ::System::Single Detail; // 0x70
    ::System::Single Displacement; // 0x74
    ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__DisplacementType DisplacementType; // 0x78
    ::System::Boolean EnableSubChain; // 0x7C
    ::System::Boolean HideMainChain; // 0x7D
    ::std::uint8_t _pad_0x7E[0x2];
    ::System::Int32 MaxSubChains; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::Il2CppList<::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__SubChainCollection>* SubChainCollections; // 0x88
    ::RPG::Client::ElectricChainV2::Constraint* SubChainLineConstraint; // 0x90
    ::UnityEngine::AnimationCurve* SubChainLineWidth; // 0x98
    ::System::Single SubChainLineWidthMultiplier; // 0xA0
    ::std::uint8_t _pad_0xA4[0x4];
    ::UnityEngine::Gradient* SubChainColor; // 0xA8
    ::UnityEngine::Material* SubChainMaterial; // 0xB0
    ::System::Int32 SubChainSortingOrder; // 0xB8
    ::System::Int32 MainChainPointNumbers; // 0xBC
    ::Il2CppArray<::System::Int32>* SubChainPointNumbers; // 0xC0
    ::System::Int32 TotalPointNumbers; // 0xC8
    ::std::uint8_t _pad_0xCC[0x4];
    ::UnityEngine::LineRenderer* MainChain; // 0xD0
    ::UnityEngine::Transform* SubChainsRoot; // 0xD8
    ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior* KADDKEGNCHE; // 0xE0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0DAB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Restart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Restart { static constexpr ::std::uintptr_t rva = 0xE0DA7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Restart"; using Fn = Fn_Restart; };
    ::System::Void Restart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2_RESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2_RESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Behavior = ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Behavior { static constexpr ::std::uintptr_t rva = 0xE0DA9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Behavior"; using Fn = Fn_get_Behavior; };
    ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior* get_Behavior(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2_GET_BEHAVIOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2_GET_BEHAVIOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xE0DAAE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_ElectricChainV2) == 0xE8, "Effect_ElectricChainV2 size mismatch");
static_assert(offsetof(Effect_ElectricChainV2, Line) == 0x30, "Effect_ElectricChainV2.Line offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2, LineConstraint) == 0x38, "Effect_ElectricChainV2.LineConstraint offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2, LineWidth) == 0x40, "Effect_ElectricChainV2.LineWidth offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2, LineWidthMultiplier) == 0x48, "Effect_ElectricChainV2.LineWidthMultiplier offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2, Color) == 0x50, "Effect_ElectricChainV2.Color offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2, Material) == 0x58, "Effect_ElectricChainV2.Material offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2, SortingOrder) == 0x60, "Effect_ElectricChainV2.SortingOrder offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2, Updater) == 0x68, "Effect_ElectricChainV2.Updater offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2, Detail) == 0x70, "Effect_ElectricChainV2.Detail offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2, Displacement) == 0x74, "Effect_ElectricChainV2.Displacement offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2, DisplacementType) == 0x78, "Effect_ElectricChainV2.DisplacementType offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2, EnableSubChain) == 0x7C, "Effect_ElectricChainV2.EnableSubChain offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2, HideMainChain) == 0x7D, "Effect_ElectricChainV2.HideMainChain offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2, MaxSubChains) == 0x80, "Effect_ElectricChainV2.MaxSubChains offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2, SubChainCollections) == 0x88, "Effect_ElectricChainV2.SubChainCollections offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2, SubChainLineConstraint) == 0x90, "Effect_ElectricChainV2.SubChainLineConstraint offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2, SubChainLineWidth) == 0x98, "Effect_ElectricChainV2.SubChainLineWidth offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2, SubChainLineWidthMultiplier) == 0xA0, "Effect_ElectricChainV2.SubChainLineWidthMultiplier offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2, SubChainColor) == 0xA8, "Effect_ElectricChainV2.SubChainColor offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2, SubChainMaterial) == 0xB0, "Effect_ElectricChainV2.SubChainMaterial offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2, SubChainSortingOrder) == 0xB8, "Effect_ElectricChainV2.SubChainSortingOrder offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2, MainChainPointNumbers) == 0xBC, "Effect_ElectricChainV2.MainChainPointNumbers offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2, SubChainPointNumbers) == 0xC0, "Effect_ElectricChainV2.SubChainPointNumbers offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2, TotalPointNumbers) == 0xC8, "Effect_ElectricChainV2.TotalPointNumbers offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2, MainChain) == 0xD0, "Effect_ElectricChainV2.MainChain offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2, SubChainsRoot) == 0xD8, "Effect_ElectricChainV2.SubChainsRoot offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2, KADDKEGNCHE) == 0xE0, "Effect_ElectricChainV2.KADDKEGNCHE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ElectricChainV2
