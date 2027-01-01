#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraDuelShopViewEffectBase.h"

#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWDATAUPDATEEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xF0C5DB0)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWDATAUPDATEEFFECT_GET_CHIMERA_OFFSET UNITYSDK_OFFSET(0xF0C5DA0)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWDATAUPDATEEFFECT_VISITTARGETS_OFFSET UNITYSDK_OFFSET(0xF0C5DD0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelShopViewDataUpdateEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83002u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Chimera_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0C5DB0u;
    static constexpr ::std::uintptr_t kRva_get_Chimera = 0xF0C5DA0u;
    static constexpr ::std::uintptr_t kRva_VisitTargets = 0xF0C5DD0u;
    static constexpr int kSlot_VisitTargets = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelShopViewDataUpdateEffect_TypeDefinitionIndex = 83002u;
#pragma pack(push, 1)
class ChimeraDuelShopViewDataUpdateEffect : public ::RPG::Client::Prop::ChimeraDuelShopViewEffectBase {
public:
    ::RPG::Client::ChimeraDuelGameSessionChimera* m_Chimera_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionChimera*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0C5DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChimeraDuelGameSessionChimera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWDATAUPDATEEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionChimera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWDATAUPDATEEFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Chimera = ::RPG::Client::ChimeraDuelGameSessionChimera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Chimera { static constexpr ::std::uintptr_t rva = 0xF0C5DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Chimera"; using Fn = Fn_get_Chimera; };
    ::RPG::Client::ChimeraDuelGameSessionChimera* get_Chimera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWDATAUPDATEEFFECT_GET_CHIMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionChimera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWDATAUPDATEEFFECT_GET_CHIMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_VisitTargets = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_VisitTargets { static constexpr ::std::uintptr_t rva = 0xF0C5DD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "VisitTargets"; using Fn = Fn_VisitTargets; };
    ::System::Void VisitTargets(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWDATAUPDATEEFFECT_VISITTARGETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWDATAUPDATEEFFECT_VISITTARGETS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_VisitTargets(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelShopViewDataUpdateEffect) == 0x18, "ChimeraDuelShopViewDataUpdateEffect size mismatch");
static_assert(offsetof(ChimeraDuelShopViewDataUpdateEffect, m_Chimera_k_u_BackingField) == 0x10, "ChimeraDuelShopViewDataUpdateEffect.m_Chimera_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
