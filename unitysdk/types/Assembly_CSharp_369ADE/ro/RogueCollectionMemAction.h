#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF19D3F0)
#define RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_START_OFFSET UNITYSDK_OFFSET(0xF19C020)
#define RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_UPDATE_OFFSET UNITYSDK_OFFSET(0xF19C250)
#define RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF19CB20)
#define RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_KCNFIMKIHDF_OFFSET UNITYSDK_OFFSET(0xF19C750)
#define RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_FEDNAGGLILO_OFFSET UNITYSDK_OFFSET(0xF19C930)
#define RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_LCFNHINPPNK_OFFSET UNITYSDK_OFFSET(0xF19C9F0)
#define RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_NDJNPJOOEJG_OFFSET UNITYSDK_OFFSET(0xF19CC20)
#define RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_IOOAJEJBJDB_OFFSET UNITYSDK_OFFSET(0xF19CD30)
#define RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_EINNDCDHEAN_OFFSET UNITYSDK_OFFSET(0xF19CBC0)
#define RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_EPNJNNNNBFA_OFFSET UNITYSDK_OFFSET(0xF19D370)
#define RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_DLJHKKPEAEI_OFFSET UNITYSDK_OFFSET(0xF19CAC0)
#define RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_NMGIKBAFPNA_OFFSET UNITYSDK_OFFSET(0xF19CDC0)

namespace RPG::Client::Prop {
namespace offsets {
struct RogueCollectionMemAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83629u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrefabTransform = 0x18u;
    static constexpr ::std::size_t kField_TriggerIdleActionStateName = 0x20u;
    static constexpr ::std::size_t kField_TriggerSleepActionStateName = 0x28u;
    static constexpr ::std::size_t kField_TriggerWakeUpActionStateName = 0x30u;
    static constexpr ::std::size_t kField_TriggerActionStateLayer = 0x38u;
    static constexpr ::std::size_t kField_NormalMaterial = 0x40u;
    static constexpr ::std::size_t kField_SleepMaterial = 0x48u;
    static constexpr ::std::size_t kField_WakeUpMaterial = 0x50u;
    static constexpr ::std::size_t kField_WakeUpTriggerEffectList = 0x58u;
    static constexpr ::std::size_t kField_RotateSmoothTime = 0x60u;
    static constexpr ::std::size_t kField_RotateSpeedStop = 0x64u;
    static constexpr ::std::size_t kField_IdleTime = 0x68u;
    static constexpr ::std::size_t kField_FDEHOEKKPLA = 0x70u;
    static constexpr ::std::size_t kField_CNICJFPMIKA = 0x78u;
    static constexpr ::std::size_t kField_LPHHDFJCLOC = 0x80u;
    static constexpr ::std::size_t kField_MDOMBPFNPGB = 0x88u;
    static constexpr ::std::size_t kField_HBLADIPKHHK = 0x90u;
    static constexpr ::std::size_t kField_GLMGPPLLDFC = 0x94u;
    static constexpr ::std::size_t kField_JOBAKPHHKHJ = 0x98u;
    static constexpr ::std::size_t kField_PJJEMPOLDIJ = 0x9Cu;
    static constexpr ::std::size_t kField_GMBPKGHNFJO = 0xA0u;
    static constexpr ::std::size_t kField_GFEHCONCNCA = 0xA8u;
    static constexpr ::std::size_t kField_LPEOHKHOLEP = 0xB0u;
    static constexpr ::std::size_t kField_GBANOELPHIO = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF19D3F0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF19C020u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF19C250u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF19CB20u;
    static constexpr ::std::uintptr_t kRva_KCNFIMKIHDF = 0xF19C750u;
    static constexpr ::std::uintptr_t kRva_FEDNAGGLILO = 0xF19C930u;
    static constexpr ::std::uintptr_t kRva_LCFNHINPPNK = 0xF19C9F0u;
    static constexpr ::std::uintptr_t kRva_NDJNPJOOEJG = 0xF19CC20u;
    static constexpr ::std::uintptr_t kRva_IOOAJEJBJDB = 0xF19CD30u;
    static constexpr ::std::uintptr_t kRva_EINNDCDHEAN = 0xF19CBC0u;
    static constexpr ::std::uintptr_t kRva_EPNJNNNNBFA = 0xF19D370u;
    static constexpr ::std::uintptr_t kRva_DLJHKKPEAEI = 0xF19CAC0u;
    static constexpr ::std::uintptr_t kRva_NMGIKBAFPNA = 0xF19CDC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueCollectionMemAction_TypeDefinitionIndex = 83629u;
#pragma pack(push, 1)
class RogueCollectionMemAction : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* PrefabTransform; // 0x18
    ::System::String* TriggerIdleActionStateName; // 0x20
    ::System::String* TriggerSleepActionStateName; // 0x28
    ::System::String* TriggerWakeUpActionStateName; // 0x30
    ::System::Int32 TriggerActionStateLayer; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::Material* NormalMaterial; // 0x40
    ::UnityEngine::Material* SleepMaterial; // 0x48
    ::UnityEngine::Material* WakeUpMaterial; // 0x50
    ::RPG::GameCore::TriggerEffectList* WakeUpTriggerEffectList; // 0x58
    ::System::Single RotateSmoothTime; // 0x60
    ::System::Single RotateSpeedStop; // 0x64
    ::System::Single IdleTime; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::UnityEngine::Animator* FDEHOEKKPLA; // 0x70
    ::System::String* CNICJFPMIKA; // 0x78
    ::RPG::Client::Effect_Transform* LPHHDFJCLOC; // 0x80
    ::RPG::Client::AttachPointMapping* MDOMBPFNPGB; // 0x88
    ::System::Boolean HBLADIPKHHK; // 0x90
    ::std::uint8_t _pad_0x91[0x3];
    ::System::Single GLMGPPLLDFC; // 0x94
    ::System::Single JOBAKPHHKHJ; // 0x98
    ::System::Single PJJEMPOLDIJ; // 0x9C
    ::RPG::Client::Prop::RogueCollectionBubbleTalk* GMBPKGHNFJO; // 0xA0
    ::UnityEngine::MeshRenderer* GFEHCONCNCA; // 0xA8
    ::UnityEngine::Transform* LPEOHKHOLEP; // 0xB0
    ::System::Int32 GBANOELPHIO; // 0xB8
    ::std::uint8_t _tail_pad_0xBC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF19D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF19C020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF19C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF19CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCNFIMKIHDF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCNFIMKIHDF { static constexpr ::std::uintptr_t rva = 0xF19C750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCNFIMKIHDF"; using Fn = Fn_KCNFIMKIHDF; };
    ::System::Void KCNFIMKIHDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_KCNFIMKIHDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_KCNFIMKIHDF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FEDNAGGLILO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FEDNAGGLILO { static constexpr ::std::uintptr_t rva = 0xF19C930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEDNAGGLILO"; using Fn = Fn_FEDNAGGLILO; };
    ::System::Void FEDNAGGLILO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_FEDNAGGLILO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_FEDNAGGLILO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LCFNHINPPNK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LCFNHINPPNK { static constexpr ::std::uintptr_t rva = 0xF19C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCFNHINPPNK"; using Fn = Fn_LCFNHINPPNK; };
    ::System::Void LCFNHINPPNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_LCFNHINPPNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_LCFNHINPPNK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NDJNPJOOEJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NDJNPJOOEJG { static constexpr ::std::uintptr_t rva = 0xF19CC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDJNPJOOEJG"; using Fn = Fn_NDJNPJOOEJG; };
    ::System::Void NDJNPJOOEJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_NDJNPJOOEJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_NDJNPJOOEJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IOOAJEJBJDB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOOAJEJBJDB { static constexpr ::std::uintptr_t rva = 0xF19CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOOAJEJBJDB"; using Fn = Fn_IOOAJEJBJDB; };
    ::System::Void IOOAJEJBJDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_IOOAJEJBJDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_IOOAJEJBJDB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EINNDCDHEAN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EINNDCDHEAN { static constexpr ::std::uintptr_t rva = 0xF19CBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EINNDCDHEAN"; using Fn = Fn_EINNDCDHEAN; };
    ::System::Void EINNDCDHEAN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_EINNDCDHEAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_EINNDCDHEAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPNJNNNNBFA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPNJNNNNBFA { static constexpr ::std::uintptr_t rva = 0xF19D370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPNJNNNNBFA"; using Fn = Fn_EPNJNNNNBFA; };
    ::System::Void EPNJNNNNBFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_EPNJNNNNBFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_EPNJNNNNBFA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLJHKKPEAEI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLJHKKPEAEI { static constexpr ::std::uintptr_t rva = 0xF19CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLJHKKPEAEI"; using Fn = Fn_DLJHKKPEAEI; };
    ::System::Void DLJHKKPEAEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_DLJHKKPEAEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_DLJHKKPEAEI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NMGIKBAFPNA = ::System::Void (*)(void*, ::RPG::GameCore::TriggerEffectList*, const ::MethodInfo*);
    struct Hook_NMGIKBAFPNA { static constexpr ::std::uintptr_t rva = 0xF19CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMGIKBAFPNA"; using Fn = Fn_NMGIKBAFPNA; };
    ::System::Void NMGIKBAFPNA(::RPG::GameCore::TriggerEffectList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_NMGIKBAFPNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TriggerEffectList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUECOLLECTIONMEMACTION_NMGIKBAFPNA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueCollectionMemAction) == 0xC0, "RogueCollectionMemAction size mismatch");
static_assert(offsetof(RogueCollectionMemAction, PrefabTransform) == 0x18, "RogueCollectionMemAction.PrefabTransform offset mismatch");
static_assert(offsetof(RogueCollectionMemAction, TriggerIdleActionStateName) == 0x20, "RogueCollectionMemAction.TriggerIdleActionStateName offset mismatch");
static_assert(offsetof(RogueCollectionMemAction, TriggerSleepActionStateName) == 0x28, "RogueCollectionMemAction.TriggerSleepActionStateName offset mismatch");
static_assert(offsetof(RogueCollectionMemAction, TriggerWakeUpActionStateName) == 0x30, "RogueCollectionMemAction.TriggerWakeUpActionStateName offset mismatch");
static_assert(offsetof(RogueCollectionMemAction, TriggerActionStateLayer) == 0x38, "RogueCollectionMemAction.TriggerActionStateLayer offset mismatch");
static_assert(offsetof(RogueCollectionMemAction, NormalMaterial) == 0x40, "RogueCollectionMemAction.NormalMaterial offset mismatch");
static_assert(offsetof(RogueCollectionMemAction, SleepMaterial) == 0x48, "RogueCollectionMemAction.SleepMaterial offset mismatch");
static_assert(offsetof(RogueCollectionMemAction, WakeUpMaterial) == 0x50, "RogueCollectionMemAction.WakeUpMaterial offset mismatch");
static_assert(offsetof(RogueCollectionMemAction, WakeUpTriggerEffectList) == 0x58, "RogueCollectionMemAction.WakeUpTriggerEffectList offset mismatch");
static_assert(offsetof(RogueCollectionMemAction, RotateSmoothTime) == 0x60, "RogueCollectionMemAction.RotateSmoothTime offset mismatch");
static_assert(offsetof(RogueCollectionMemAction, RotateSpeedStop) == 0x64, "RogueCollectionMemAction.RotateSpeedStop offset mismatch");
static_assert(offsetof(RogueCollectionMemAction, IdleTime) == 0x68, "RogueCollectionMemAction.IdleTime offset mismatch");
static_assert(offsetof(RogueCollectionMemAction, FDEHOEKKPLA) == 0x70, "RogueCollectionMemAction.FDEHOEKKPLA offset mismatch");
static_assert(offsetof(RogueCollectionMemAction, CNICJFPMIKA) == 0x78, "RogueCollectionMemAction.CNICJFPMIKA offset mismatch");
static_assert(offsetof(RogueCollectionMemAction, LPHHDFJCLOC) == 0x80, "RogueCollectionMemAction.LPHHDFJCLOC offset mismatch");
static_assert(offsetof(RogueCollectionMemAction, MDOMBPFNPGB) == 0x88, "RogueCollectionMemAction.MDOMBPFNPGB offset mismatch");
static_assert(offsetof(RogueCollectionMemAction, HBLADIPKHHK) == 0x90, "RogueCollectionMemAction.HBLADIPKHHK offset mismatch");
static_assert(offsetof(RogueCollectionMemAction, GLMGPPLLDFC) == 0x94, "RogueCollectionMemAction.GLMGPPLLDFC offset mismatch");
static_assert(offsetof(RogueCollectionMemAction, JOBAKPHHKHJ) == 0x98, "RogueCollectionMemAction.JOBAKPHHKHJ offset mismatch");
static_assert(offsetof(RogueCollectionMemAction, PJJEMPOLDIJ) == 0x9C, "RogueCollectionMemAction.PJJEMPOLDIJ offset mismatch");
static_assert(offsetof(RogueCollectionMemAction, GMBPKGHNFJO) == 0xA0, "RogueCollectionMemAction.GMBPKGHNFJO offset mismatch");
static_assert(offsetof(RogueCollectionMemAction, GFEHCONCNCA) == 0xA8, "RogueCollectionMemAction.GFEHCONCNCA offset mismatch");
static_assert(offsetof(RogueCollectionMemAction, LPEOHKHOLEP) == 0xB0, "RogueCollectionMemAction.LPEOHKHOLEP offset mismatch");
static_assert(offsetof(RogueCollectionMemAction, GBANOELPHIO) == 0xB8, "RogueCollectionMemAction.GBANOELPHIO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
