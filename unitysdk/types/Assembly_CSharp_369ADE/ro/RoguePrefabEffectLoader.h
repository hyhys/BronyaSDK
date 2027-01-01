#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_ROGUEPREFABEFFECTLOADER_CTOR_OFFSET UNITYSDK_OFFSET(0xF1A43D0)
#define RPG_CLIENT_PROP_ROGUEPREFABEFFECTLOADER_START_OFFSET UNITYSDK_OFFSET(0xF1A3CC0)
#define RPG_CLIENT_PROP_ROGUEPREFABEFFECTLOADER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF1A3DE0)
#define RPG_CLIENT_PROP_ROGUEPREFABEFFECTLOADER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF1A3E30)
#define RPG_CLIENT_PROP_ROGUEPREFABEFFECTLOADER_BEINMJOCHIL_OFFSET UNITYSDK_OFFSET(0xF1A3D10)
#define RPG_CLIENT_PROP_ROGUEPREFABEFFECTLOADER_FKHPCJJJBKC_OFFSET UNITYSDK_OFFSET(0xF1A3ED0)
#define RPG_CLIENT_PROP_ROGUEPREFABEFFECTLOADER_ENJMMHDCAPH_OFFSET UNITYSDK_OFFSET(0xF1A4110)
#define RPG_CLIENT_PROP_ROGUEPREFABEFFECTLOADER_ACTIVEEFFECT_B_3_0_OFFSET UNITYSDK_OFFSET(0xF1A4400)
#define RPG_CLIENT_PROP_ROGUEPREFABEFFECTLOADER_GETEFFECTPARAM_B_4_0_OFFSET UNITYSDK_OFFSET(0xF1A4460)

namespace RPG::Client::Prop {
namespace offsets {
struct RoguePrefabEffectLoader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83638u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectPrefabPath = 0x18u;
    static constexpr ::std::size_t kField_Offset = 0x20u;
    static constexpr ::std::size_t kField_Rotation = 0x2Cu;
    static constexpr ::std::size_t kField_FCDAPPDMLEG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1A43D0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF1A3CC0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF1A3DE0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF1A3E30u;
    static constexpr ::std::uintptr_t kRva_BEINMJOCHIL = 0xF1A3D10u;
    static constexpr ::std::uintptr_t kRva_FKHPCJJJBKC = 0xF1A3ED0u;
    static constexpr ::std::uintptr_t kRva_ENJMMHDCAPH = 0xF1A4110u;
    static constexpr ::std::uintptr_t kRva_u_u_ActiveEffect_b_u_3_0 = 0xF1A4400u;
    static constexpr ::std::uintptr_t kRva_u_u_GetEffectParam_b_u_4_0 = 0xF1A4460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoguePrefabEffectLoader_TypeDefinitionIndex = 83638u;
#pragma pack(push, 1)
class RoguePrefabEffectLoader : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* EffectPrefabPath; // 0x18
    ::UnityEngine::Vector3 Offset; // 0x20
    ::UnityEngine::Vector3 Rotation; // 0x2C
    ::System::Boolean FCDAPPDMLEG; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1A43D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEPREFABEFFECTLOADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEPREFABEFFECTLOADER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF1A3CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEPREFABEFFECTLOADER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEPREFABEFFECTLOADER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF1A3DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEPREFABEFFECTLOADER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEPREFABEFFECTLOADER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF1A3E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEPREFABEFFECTLOADER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEPREFABEFFECTLOADER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BEINMJOCHIL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BEINMJOCHIL { static constexpr ::std::uintptr_t rva = 0xF1A3D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEINMJOCHIL"; using Fn = Fn_BEINMJOCHIL; };
    ::System::Void BEINMJOCHIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEPREFABEFFECTLOADER_BEINMJOCHIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEPREFABEFFECTLOADER_BEINMJOCHIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FKHPCJJJBKC = ::RPG::Client::TriggerEffectParams* (*)(void*, const ::MethodInfo*);
    struct Hook_FKHPCJJJBKC { static constexpr ::std::uintptr_t rva = 0xF1A3ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKHPCJJJBKC"; using Fn = Fn_FKHPCJJJBKC; };
    ::RPG::Client::TriggerEffectParams* FKHPCJJJBKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEPREFABEFFECTLOADER_FKHPCJJJBKC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TriggerEffectParams* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEPREFABEFFECTLOADER_FKHPCJJJBKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ENJMMHDCAPH = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_ENJMMHDCAPH { static constexpr ::std::uintptr_t rva = 0xF1A4110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENJMMHDCAPH"; using Fn = Fn_ENJMMHDCAPH; };
    ::System::Void ENJMMHDCAPH(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEPREFABEFFECTLOADER_ENJMMHDCAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEPREFABEFFECTLOADER_ENJMMHDCAPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ActiveEffect_b_u_3_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ActiveEffect_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xF1A4400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ActiveEffect>b__3_0"; using Fn = Fn_u_u_ActiveEffect_b_u_3_0; };
    ::System::Void u_u_ActiveEffect_b_u_3_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEPREFABEFFECTLOADER_ACTIVEEFFECT_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEPREFABEFFECTLOADER_ACTIVEEFFECT_B_3_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetEffectParam_b_u_4_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_u_u_GetEffectParam_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xF1A4460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetEffectParam>b__4_0"; using Fn = Fn_u_u_GetEffectParam_b_u_4_0; };
    ::System::Void u_u_GetEffectParam_b_u_4_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEPREFABEFFECTLOADER_GETEFFECTPARAM_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEPREFABEFFECTLOADER_GETEFFECTPARAM_B_4_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoguePrefabEffectLoader) == 0x40, "RoguePrefabEffectLoader size mismatch");
static_assert(offsetof(RoguePrefabEffectLoader, EffectPrefabPath) == 0x18, "RoguePrefabEffectLoader.EffectPrefabPath offset mismatch");
static_assert(offsetof(RoguePrefabEffectLoader, Offset) == 0x20, "RoguePrefabEffectLoader.Offset offset mismatch");
static_assert(offsetof(RoguePrefabEffectLoader, Rotation) == 0x2C, "RoguePrefabEffectLoader.Rotation offset mismatch");
static_assert(offsetof(RoguePrefabEffectLoader, FCDAPPDMLEG) == 0x38, "RoguePrefabEffectLoader.FCDAPPDMLEG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
