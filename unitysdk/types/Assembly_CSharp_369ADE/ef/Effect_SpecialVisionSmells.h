#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_EFFECT_SPECIALVISIONSMELLS_CTOR_OFFSET UNITYSDK_OFFSET(0xE0C6860)
#define RPG_CLIENT_EFFECT_SPECIALVISIONSMELLS_AWAKE_OFFSET UNITYSDK_OFFSET(0xE0C5E40)
#define RPG_CLIENT_EFFECT_SPECIALVISIONSMELLS_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE0C5F00)
#define RPG_CLIENT_EFFECT_SPECIALVISIONSMELLS_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0xE0C5FC0)
#define RPG_CLIENT_EFFECT_SPECIALVISIONSMELLS_FIEABFCLLDD_OFFSET UNITYSDK_OFFSET(0xE0C6480)
#define RPG_CLIENT_EFFECT_SPECIALVISIONSMELLS_CHMCKCNPDIM_OFFSET UNITYSDK_OFFSET(0xE0C6790)
#define RPG_CLIENT_EFFECT_SPECIALVISIONSMELLS_OCAIEKKKNHC_OFFSET UNITYSDK_OFFSET(0xE0C6280)

namespace RPG::Client {
namespace offsets {
struct Effect_SpecialVisionSmells_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73746u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnScanEffectPath = 0x18u;
    static constexpr ::std::size_t kField_SpecialVisonSmells = 0x20u;
    static constexpr ::std::size_t kField_BDGMFAMOPOO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0C6860u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE0C5E40u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE0C5F00u;
    static constexpr ::std::uintptr_t kRva_OnTriggerEnter = 0xE0C5FC0u;
    static constexpr ::std::uintptr_t kRva_FIEABFCLLDD = 0xE0C6480u;
    static constexpr ::std::uintptr_t kRva_CHMCKCNPDIM = 0xE0C6790u;
    static constexpr ::std::uintptr_t kRva_OCAIEKKKNHC = 0xE0C6280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_SpecialVisionSmells_TypeDefinitionIndex = 73746u;
#pragma pack(push, 1)
class Effect_SpecialVisionSmells : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* OnScanEffectPath; // 0x18
    ::Il2CppArray<::UnityEngine::GameObject*>* SpecialVisonSmells; // 0x20
    ::System::Int32 BDGMFAMOPOO; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0C6860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPECIALVISIONSMELLS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPECIALVISIONSMELLS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE0C5E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPECIALVISIONSMELLS_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPECIALVISIONSMELLS_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE0C5F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPECIALVISIONSMELLS_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPECIALVISIONSMELLS_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTriggerEnter = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerEnter { static constexpr ::std::uintptr_t rva = 0xE0C5FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerEnter"; using Fn = Fn_OnTriggerEnter; };
    ::System::Void OnTriggerEnter(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPECIALVISIONSMELLS_ONTRIGGERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPECIALVISIONSMELLS_ONTRIGGERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIEABFCLLDD = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_FIEABFCLLDD { static constexpr ::std::uintptr_t rva = 0xE0C6480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIEABFCLLDD"; using Fn = Fn_FIEABFCLLDD; };
    ::System::Void FIEABFCLLDD(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPECIALVISIONSMELLS_FIEABFCLLDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPECIALVISIONSMELLS_FIEABFCLLDD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CHMCKCNPDIM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CHMCKCNPDIM { static constexpr ::std::uintptr_t rva = 0xE0C6790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHMCKCNPDIM"; using Fn = Fn_CHMCKCNPDIM; };
    ::System::Void CHMCKCNPDIM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPECIALVISIONSMELLS_CHMCKCNPDIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPECIALVISIONSMELLS_CHMCKCNPDIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCAIEKKKNHC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OCAIEKKKNHC { static constexpr ::std::uintptr_t rva = 0xE0C6280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCAIEKKKNHC"; using Fn = Fn_OCAIEKKKNHC; };
    ::System::Void OCAIEKKKNHC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPECIALVISIONSMELLS_OCAIEKKKNHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPECIALVISIONSMELLS_OCAIEKKKNHC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_SpecialVisionSmells) == 0x30, "Effect_SpecialVisionSmells size mismatch");
static_assert(offsetof(Effect_SpecialVisionSmells, OnScanEffectPath) == 0x18, "Effect_SpecialVisionSmells.OnScanEffectPath offset mismatch");
static_assert(offsetof(Effect_SpecialVisionSmells, SpecialVisonSmells) == 0x20, "Effect_SpecialVisionSmells.SpecialVisonSmells offset mismatch");
static_assert(offsetof(Effect_SpecialVisionSmells, BDGMFAMOPOO) == 0x28, "Effect_SpecialVisionSmells.BDGMFAMOPOO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
