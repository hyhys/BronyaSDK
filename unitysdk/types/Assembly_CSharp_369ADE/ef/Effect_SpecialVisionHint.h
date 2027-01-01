#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sp/SpecialVisionEntityType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sp/SpecialVisionType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_EFFECT_SPECIALVISIONHINT_CTOR_OFFSET UNITYSDK_OFFSET(0xE0C5DE0)
#define RPG_CLIENT_EFFECT_SPECIALVISIONHINT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE0C4AE0)
#define RPG_CLIENT_EFFECT_SPECIALVISIONHINT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE0C4C40)
#define RPG_CLIENT_EFFECT_SPECIALVISIONHINT_UPDATE_OFFSET UNITYSDK_OFFSET(0xE0C4DF0)
#define RPG_CLIENT_EFFECT_SPECIALVISIONHINT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE0C5150)
#define RPG_CLIENT_EFFECT_SPECIALVISIONHINT_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0xE0C51F0)
#define RPG_CLIENT_EFFECT_SPECIALVISIONHINT_FIEABFCLLDD_OFFSET UNITYSDK_OFFSET(0xE0C56C0)
#define RPG_CLIENT_EFFECT_SPECIALVISIONHINT_CLLGNONHDGJ_OFFSET UNITYSDK_OFFSET(0xE0C4CF0)
#define RPG_CLIENT_EFFECT_SPECIALVISIONHINT_CHMCKCNPDIM_OFFSET UNITYSDK_OFFSET(0xE0C5B10)
#define RPG_CLIENT_EFFECT_SPECIALVISIONHINT_ODNFKDJGGCD_OFFSET UNITYSDK_OFFSET(0xE0C5050)
#define RPG_CLIENT_EFFECT_SPECIALVISIONHINT_HDBLFLMPNJB_OFFSET UNITYSDK_OFFSET(0xE0C5BE0)
#define RPG_CLIENT_EFFECT_SPECIALVISIONHINT_IOFEDODPOBL_OFFSET UNITYSDK_OFFSET(0xE0C4B80)

namespace RPG::Client {
namespace offsets {
struct Effect_SpecialVisionHint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73745u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EntityType = 0x18u;
    static constexpr ::std::size_t kField_VisionType = 0x1Cu;
    static constexpr ::std::size_t kField_SpecialVisonSmells = 0x20u;
    static constexpr ::std::size_t kField_ShowSmellPerformDelay = 0x28u;
    static constexpr ::std::size_t kField_CheckIsVisionInUpdate = 0x2Cu;
    static constexpr ::std::size_t kField_OnScanEffectPath = 0x30u;
    static constexpr ::std::size_t kField_IsTriggerScanEffectOn = 0x38u;
    static constexpr ::std::size_t kField_FOEPPBLPBEI = 0x39u;
    static constexpr ::std::size_t kField_LBPNKEIBNJP = 0x40u;
    static constexpr ::std::size_t kField_KCKEHDGBGGG = 0x48u;
    static constexpr ::std::size_t kField_GNGGLGFPEOL = 0x50u;
    static constexpr ::std::size_t kField_BDGMFAMOPOO = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0C5DE0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE0C4AE0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE0C4C40u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE0C4DF0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE0C5150u;
    static constexpr ::std::uintptr_t kRva_OnTriggerEnter = 0xE0C51F0u;
    static constexpr ::std::uintptr_t kRva_FIEABFCLLDD = 0xE0C56C0u;
    static constexpr ::std::uintptr_t kRva_CLLGNONHDGJ = 0xE0C4CF0u;
    static constexpr ::std::uintptr_t kRva_CHMCKCNPDIM = 0xE0C5B10u;
    static constexpr ::std::uintptr_t kRva_ODNFKDJGGCD = 0xE0C5050u;
    static constexpr ::std::uintptr_t kRva_HDBLFLMPNJB = 0xE0C5BE0u;
    static constexpr ::std::uintptr_t kRva_IOFEDODPOBL = 0xE0C4B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_SpecialVisionHint_TypeDefinitionIndex = 73745u;
#pragma pack(push, 1)
class Effect_SpecialVisionHint : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::SpecialVisionEntityType EntityType; // 0x18
    ::RPG::GameCore::SpecialVisionType VisionType; // 0x1C
    ::Il2CppArray<::UnityEngine::GameObject*>* SpecialVisonSmells; // 0x20
    ::System::Single ShowSmellPerformDelay; // 0x28
    ::System::Boolean CheckIsVisionInUpdate; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::String* OnScanEffectPath; // 0x30
    ::System::Boolean IsTriggerScanEffectOn; // 0x38
    ::System::Boolean FOEPPBLPBEI; // 0x39
    ::std::uint8_t _pad_0x3A[0x6];
    ::Il2CppList<::RPG::Client::MonoEffect*>* LBPNKEIBNJP; // 0x40
    ::RPG::GameCore::GameEntity* KCKEHDGBGGG; // 0x48
    ::RPG::GameCore::CharacterVisibleComponent* GNGGLGFPEOL; // 0x50
    ::System::Int32 BDGMFAMOPOO; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0C5DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPECIALVISIONHINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPECIALVISIONHINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE0C4AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPECIALVISIONHINT_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPECIALVISIONHINT_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE0C4C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPECIALVISIONHINT_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPECIALVISIONHINT_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE0C4DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPECIALVISIONHINT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPECIALVISIONHINT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE0C5150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPECIALVISIONHINT_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPECIALVISIONHINT_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTriggerEnter = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerEnter { static constexpr ::std::uintptr_t rva = 0xE0C51F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerEnter"; using Fn = Fn_OnTriggerEnter; };
    ::System::Void OnTriggerEnter(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPECIALVISIONHINT_ONTRIGGERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPECIALVISIONHINT_ONTRIGGERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIEABFCLLDD = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_FIEABFCLLDD { static constexpr ::std::uintptr_t rva = 0xE0C56C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIEABFCLLDD"; using Fn = Fn_FIEABFCLLDD; };
    ::System::Void FIEABFCLLDD(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPECIALVISIONHINT_FIEABFCLLDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPECIALVISIONHINT_FIEABFCLLDD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CLLGNONHDGJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLLGNONHDGJ { static constexpr ::std::uintptr_t rva = 0xE0C4CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLLGNONHDGJ"; using Fn = Fn_CLLGNONHDGJ; };
    ::System::Void CLLGNONHDGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPECIALVISIONHINT_CLLGNONHDGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPECIALVISIONHINT_CLLGNONHDGJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHMCKCNPDIM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CHMCKCNPDIM { static constexpr ::std::uintptr_t rva = 0xE0C5B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHMCKCNPDIM"; using Fn = Fn_CHMCKCNPDIM; };
    ::System::Void CHMCKCNPDIM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPECIALVISIONHINT_CHMCKCNPDIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPECIALVISIONHINT_CHMCKCNPDIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ODNFKDJGGCD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ODNFKDJGGCD { static constexpr ::std::uintptr_t rva = 0xE0C5050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODNFKDJGGCD"; using Fn = Fn_ODNFKDJGGCD; };
    ::System::Void ODNFKDJGGCD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPECIALVISIONHINT_ODNFKDJGGCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPECIALVISIONHINT_ODNFKDJGGCD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDBLFLMPNJB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDBLFLMPNJB { static constexpr ::std::uintptr_t rva = 0xE0C5BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDBLFLMPNJB"; using Fn = Fn_HDBLFLMPNJB; };
    ::System::Void HDBLFLMPNJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPECIALVISIONHINT_HDBLFLMPNJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPECIALVISIONHINT_HDBLFLMPNJB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IOFEDODPOBL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOFEDODPOBL { static constexpr ::std::uintptr_t rva = 0xE0C4B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOFEDODPOBL"; using Fn = Fn_IOFEDODPOBL; };
    ::System::Void IOFEDODPOBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPECIALVISIONHINT_IOFEDODPOBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPECIALVISIONHINT_IOFEDODPOBL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_SpecialVisionHint) == 0x60, "Effect_SpecialVisionHint size mismatch");
static_assert(offsetof(Effect_SpecialVisionHint, EntityType) == 0x18, "Effect_SpecialVisionHint.EntityType offset mismatch");
static_assert(offsetof(Effect_SpecialVisionHint, VisionType) == 0x1C, "Effect_SpecialVisionHint.VisionType offset mismatch");
static_assert(offsetof(Effect_SpecialVisionHint, SpecialVisonSmells) == 0x20, "Effect_SpecialVisionHint.SpecialVisonSmells offset mismatch");
static_assert(offsetof(Effect_SpecialVisionHint, ShowSmellPerformDelay) == 0x28, "Effect_SpecialVisionHint.ShowSmellPerformDelay offset mismatch");
static_assert(offsetof(Effect_SpecialVisionHint, CheckIsVisionInUpdate) == 0x2C, "Effect_SpecialVisionHint.CheckIsVisionInUpdate offset mismatch");
static_assert(offsetof(Effect_SpecialVisionHint, OnScanEffectPath) == 0x30, "Effect_SpecialVisionHint.OnScanEffectPath offset mismatch");
static_assert(offsetof(Effect_SpecialVisionHint, IsTriggerScanEffectOn) == 0x38, "Effect_SpecialVisionHint.IsTriggerScanEffectOn offset mismatch");
static_assert(offsetof(Effect_SpecialVisionHint, FOEPPBLPBEI) == 0x39, "Effect_SpecialVisionHint.FOEPPBLPBEI offset mismatch");
static_assert(offsetof(Effect_SpecialVisionHint, LBPNKEIBNJP) == 0x40, "Effect_SpecialVisionHint.LBPNKEIBNJP offset mismatch");
static_assert(offsetof(Effect_SpecialVisionHint, KCKEHDGBGGG) == 0x48, "Effect_SpecialVisionHint.KCKEHDGBGGG offset mismatch");
static_assert(offsetof(Effect_SpecialVisionHint, GNGGLGFPEOL) == 0x50, "Effect_SpecialVisionHint.GNGGLGFPEOL offset mismatch");
static_assert(offsetof(Effect_SpecialVisionHint, BDGMFAMOPOO) == 0x58, "Effect_SpecialVisionHint.BDGMFAMOPOO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
