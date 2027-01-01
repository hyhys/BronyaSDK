#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_ROGUECOLLECTIONRATIOACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF19E380)
#define RPG_CLIENT_PROP_ROGUECOLLECTIONRATIOACTION_START_OFFSET UNITYSDK_OFFSET(0xF19DA20)
#define RPG_CLIENT_PROP_ROGUECOLLECTIONRATIOACTION_UPDATE_OFFSET UNITYSDK_OFFSET(0xF19DAD0)
#define RPG_CLIENT_PROP_ROGUECOLLECTIONRATIOACTION_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF19DC80)
#define RPG_CLIENT_PROP_ROGUECOLLECTIONRATIOACTION_DMHJCFAEIPH_OFFSET UNITYSDK_OFFSET(0xF19DC30)
#define RPG_CLIENT_PROP_ROGUECOLLECTIONRATIOACTION_EPNJNNNNBFA_OFFSET UNITYSDK_OFFSET(0xF19E310)
#define RPG_CLIENT_PROP_ROGUECOLLECTIONRATIOACTION_NMGIKBAFPNA_OFFSET UNITYSDK_OFFSET(0xF19DD10)
#define RPG_CLIENT_PROP_ROGUECOLLECTIONRATIOACTION_LOADACTIONEFFECT_B_5_0_OFFSET UNITYSDK_OFFSET(0xF19E390)

namespace RPG::Client::Prop {
namespace offsets {
struct RogueCollectionRatioAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83631u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectHideRoot = 0x18u;
    static constexpr ::std::size_t kField_WaitUnloadSeconds = 0x20u;
    static constexpr ::std::size_t kField_TriggerActionStateName = 0x28u;
    static constexpr ::std::size_t kField_TriggerActionStateLayer = 0x30u;
    static constexpr ::std::size_t kField_TriggerEffectList = 0x38u;
    static constexpr ::std::size_t kField_ThrowRotate = 0x40u;
    static constexpr ::std::size_t kField_FDEHOEKKPLA = 0x50u;
    static constexpr ::std::size_t kField_JGPKJBPMGLC = 0x58u;
    static constexpr ::std::size_t kField_GBANOELPHIO = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF19E380u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF19DA20u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF19DAD0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF19DC80u;
    static constexpr ::std::uintptr_t kRva_DMHJCFAEIPH = 0xF19DC30u;
    static constexpr ::std::uintptr_t kRva_EPNJNNNNBFA = 0xF19E310u;
    static constexpr ::std::uintptr_t kRva_NMGIKBAFPNA = 0xF19DD10u;
    static constexpr ::std::uintptr_t kRva_u_u_LoadActionEffect_b_u_5_0 = 0xF19E390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueCollectionRatioAction_TypeDefinitionIndex = 83631u;
#pragma pack(push, 1)
class RogueCollectionRatioAction : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* EffectHideRoot; // 0x18
    ::System::Single WaitUnloadSeconds; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* TriggerActionStateName; // 0x28
    ::System::Int32 TriggerActionStateLayer; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::GameCore::TriggerEffectList* TriggerEffectList; // 0x38
    ::UnityEngine::Vector3 ThrowRotate; // 0x40
    ::std::uint8_t _pad_0x4C[0x4];
    ::UnityEngine::Animator* FDEHOEKKPLA; // 0x50
    ::System::Boolean JGPKJBPMGLC; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::Int32 GBANOELPHIO; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF19E380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUECOLLECTIONRATIOACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUECOLLECTIONRATIOACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF19DA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUECOLLECTIONRATIOACTION_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUECOLLECTIONRATIOACTION_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF19DAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUECOLLECTIONRATIOACTION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUECOLLECTIONRATIOACTION_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF19DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUECOLLECTIONRATIOACTION_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUECOLLECTIONRATIOACTION_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMHJCFAEIPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMHJCFAEIPH { static constexpr ::std::uintptr_t rva = 0xF19DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMHJCFAEIPH"; using Fn = Fn_DMHJCFAEIPH; };
    ::System::Void DMHJCFAEIPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUECOLLECTIONRATIOACTION_DMHJCFAEIPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUECOLLECTIONRATIOACTION_DMHJCFAEIPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPNJNNNNBFA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPNJNNNNBFA { static constexpr ::std::uintptr_t rva = 0xF19E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPNJNNNNBFA"; using Fn = Fn_EPNJNNNNBFA; };
    ::System::Void EPNJNNNNBFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUECOLLECTIONRATIOACTION_EPNJNNNNBFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUECOLLECTIONRATIOACTION_EPNJNNNNBFA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NMGIKBAFPNA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NMGIKBAFPNA { static constexpr ::std::uintptr_t rva = 0xF19DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMGIKBAFPNA"; using Fn = Fn_NMGIKBAFPNA; };
    ::System::Void NMGIKBAFPNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUECOLLECTIONRATIOACTION_NMGIKBAFPNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUECOLLECTIONRATIOACTION_NMGIKBAFPNA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_LoadActionEffect_b_u_5_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_u_u_LoadActionEffect_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xF19E390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_LoadActionEffect>b__5_0"; using Fn = Fn_u_u_LoadActionEffect_b_u_5_0; };
    ::System::Void u_u_LoadActionEffect_b_u_5_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUECOLLECTIONRATIOACTION_LOADACTIONEFFECT_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUECOLLECTIONRATIOACTION_LOADACTIONEFFECT_B_5_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueCollectionRatioAction) == 0x60, "RogueCollectionRatioAction size mismatch");
static_assert(offsetof(RogueCollectionRatioAction, EffectHideRoot) == 0x18, "RogueCollectionRatioAction.EffectHideRoot offset mismatch");
static_assert(offsetof(RogueCollectionRatioAction, WaitUnloadSeconds) == 0x20, "RogueCollectionRatioAction.WaitUnloadSeconds offset mismatch");
static_assert(offsetof(RogueCollectionRatioAction, TriggerActionStateName) == 0x28, "RogueCollectionRatioAction.TriggerActionStateName offset mismatch");
static_assert(offsetof(RogueCollectionRatioAction, TriggerActionStateLayer) == 0x30, "RogueCollectionRatioAction.TriggerActionStateLayer offset mismatch");
static_assert(offsetof(RogueCollectionRatioAction, TriggerEffectList) == 0x38, "RogueCollectionRatioAction.TriggerEffectList offset mismatch");
static_assert(offsetof(RogueCollectionRatioAction, ThrowRotate) == 0x40, "RogueCollectionRatioAction.ThrowRotate offset mismatch");
static_assert(offsetof(RogueCollectionRatioAction, FDEHOEKKPLA) == 0x50, "RogueCollectionRatioAction.FDEHOEKKPLA offset mismatch");
static_assert(offsetof(RogueCollectionRatioAction, JGPKJBPMGLC) == 0x58, "RogueCollectionRatioAction.JGPKJBPMGLC offset mismatch");
static_assert(offsetof(RogueCollectionRatioAction, GBANOELPHIO) == 0x5C, "RogueCollectionRatioAction.GBANOELPHIO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
