#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ROADRASH_MONOROADRASHSPEEDEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xF353DA0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHSPEEDEFFECT_GET_CURRENTPARTID_OFFSET UNITYSDK_OFFSET(0xF3536F0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHSPEEDEFFECT_SET_CURRENTPARTID_OFFSET UNITYSDK_OFFSET(0xF353700)
#define RPG_CLIENT_ROADRASH_MONOROADRASHSPEEDEFFECT_AWAKE_OFFSET UNITYSDK_OFFSET(0xF353710)
#define RPG_CLIENT_ROADRASH_MONOROADRASHSPEEDEFFECT_SETPARTID_OFFSET UNITYSDK_OFFSET(0xF353810)
#define RPG_CLIENT_ROADRASH_MONOROADRASHSPEEDEFFECT_MOABFOBEODB_OFFSET UNITYSDK_OFFSET(0xF3537A0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHSPEEDEFFECT_KICLKPBDGOJ_OFFSET UNITYSDK_OFFSET(0xF353BC0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHSPEEDEFFECT_NIAEFEOCEAB_OFFSET UNITYSDK_OFFSET(0xF353A10)
#define RPG_CLIENT_ROADRASH_MONOROADRASHSPEEDEFFECT_ACJAIGBLMIJ_OFFSET UNITYSDK_OFFSET(0xF353AE0)

namespace RPG::Client::RoadRash {
namespace offsets {
struct MonoRoadRashSpeedEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79455u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LeftChildTransformArray = 0x18u;
    static constexpr ::std::size_t kField_RightChildTransformArray = 0x20u;
    static constexpr ::std::size_t kField_PartOffsetConfigs = 0x28u;
    static constexpr ::std::size_t kField_m_CurrentPartID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_IGJGCGKLIAM = 0x38u;
    static constexpr ::std::size_t kField_HFJICPICEBD = 0x40u;
    static constexpr ::std::size_t kField_PFABONEPECF = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF353DA0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPartID = 0xF3536F0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentPartID = 0xF353700u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF353710u;
    static constexpr ::std::uintptr_t kRva_SetPartID = 0xF353810u;
    static constexpr ::std::uintptr_t kRva_MOABFOBEODB = 0xF3537A0u;
    static constexpr ::std::uintptr_t kRva_KICLKPBDGOJ = 0xF353BC0u;
    static constexpr ::std::uintptr_t kRva_NIAEFEOCEAB = 0xF353A10u;
    static constexpr ::std::uintptr_t kRva_ACJAIGBLMIJ = 0xF353AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRoadRashSpeedEffect_TypeDefinitionIndex = 79455u;
#pragma pack(push, 1)
class MonoRoadRashSpeedEffect : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppArray<::UnityEngine::Transform*>* LeftChildTransformArray; // 0x18
    ::Il2CppArray<::UnityEngine::Transform*>* RightChildTransformArray; // 0x20
    ::Il2CppList<::RPG::Client::RoadRash::SpeedEffectPartOffset>* PartOffsetConfigs; // 0x28
    ::System::UInt32 m_CurrentPartID_k_u_BackingField; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppArray<::UnityEngine::Vector3>* IGJGCGKLIAM; // 0x38
    ::Il2CppArray<::UnityEngine::Vector3>* HFJICPICEBD; // 0x40
    ::System::Boolean PFABONEPECF; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF353DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHSPEEDEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHSPEEDEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentPartID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPartID { static constexpr ::std::uintptr_t rva = 0xF3536F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPartID"; using Fn = Fn_get_CurrentPartID; };
    ::System::UInt32 get_CurrentPartID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHSPEEDEFFECT_GET_CURRENTPARTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHSPEEDEFFECT_GET_CURRENTPARTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentPartID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentPartID { static constexpr ::std::uintptr_t rva = 0xF353700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentPartID"; using Fn = Fn_set_CurrentPartID; };
    ::System::Void set_CurrentPartID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHSPEEDEFFECT_SET_CURRENTPARTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHSPEEDEFFECT_SET_CURRENTPARTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF353710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHSPEEDEFFECT_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHSPEEDEFFECT_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPartID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetPartID { static constexpr ::std::uintptr_t rva = 0xF353810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPartID"; using Fn = Fn_SetPartID; };
    ::System::Void SetPartID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHSPEEDEFFECT_SETPARTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHSPEEDEFFECT_SETPARTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOABFOBEODB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOABFOBEODB { static constexpr ::std::uintptr_t rva = 0xF3537A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOABFOBEODB"; using Fn = Fn_MOABFOBEODB; };
    ::System::Void MOABFOBEODB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHSPEEDEFFECT_MOABFOBEODB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHSPEEDEFFECT_MOABFOBEODB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KICLKPBDGOJ = ::Il2CppArray<::UnityEngine::Vector3>* (*)(::Il2CppArray<::UnityEngine::Transform*>*, const ::MethodInfo*);
    struct Hook_KICLKPBDGOJ { static constexpr ::std::uintptr_t rva = 0xF353BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KICLKPBDGOJ"; using Fn = Fn_KICLKPBDGOJ; };
    static ::Il2CppArray<::UnityEngine::Vector3>* KICLKPBDGOJ(::Il2CppArray<::UnityEngine::Transform*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHSPEEDEFFECT_KICLKPBDGOJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(::Il2CppArray<::UnityEngine::Transform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHSPEEDEFFECT_KICLKPBDGOJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NIAEFEOCEAB = ::System::Void (*)(::Il2CppArray<::UnityEngine::Transform*>*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NIAEFEOCEAB { static constexpr ::std::uintptr_t rva = 0xF353A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIAEFEOCEAB"; using Fn = Fn_NIAEFEOCEAB; };
    static ::System::Void NIAEFEOCEAB(::Il2CppArray<::UnityEngine::Transform*>* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHSPEEDEFFECT_NIAEFEOCEAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::Transform*>*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHSPEEDEFFECT_NIAEFEOCEAB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ACJAIGBLMIJ = ::System::Void (*)(::Il2CppArray<::UnityEngine::Transform*>*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_ACJAIGBLMIJ { static constexpr ::std::uintptr_t rva = 0xF353AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACJAIGBLMIJ"; using Fn = Fn_ACJAIGBLMIJ; };
    static ::System::Void ACJAIGBLMIJ(::Il2CppArray<::UnityEngine::Transform*>* a1, ::Il2CppArray<::UnityEngine::Vector3>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHSPEEDEFFECT_ACJAIGBLMIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::Transform*>*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHSPEEDEFFECT_ACJAIGBLMIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRoadRashSpeedEffect) == 0x50, "MonoRoadRashSpeedEffect size mismatch");
static_assert(offsetof(MonoRoadRashSpeedEffect, LeftChildTransformArray) == 0x18, "MonoRoadRashSpeedEffect.LeftChildTransformArray offset mismatch");
static_assert(offsetof(MonoRoadRashSpeedEffect, RightChildTransformArray) == 0x20, "MonoRoadRashSpeedEffect.RightChildTransformArray offset mismatch");
static_assert(offsetof(MonoRoadRashSpeedEffect, PartOffsetConfigs) == 0x28, "MonoRoadRashSpeedEffect.PartOffsetConfigs offset mismatch");
static_assert(offsetof(MonoRoadRashSpeedEffect, m_CurrentPartID_k_u_BackingField) == 0x30, "MonoRoadRashSpeedEffect.m_CurrentPartID_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoRoadRashSpeedEffect, IGJGCGKLIAM) == 0x38, "MonoRoadRashSpeedEffect.IGJGCGKLIAM offset mismatch");
static_assert(offsetof(MonoRoadRashSpeedEffect, HFJICPICEBD) == 0x40, "MonoRoadRashSpeedEffect.HFJICPICEBD offset mismatch");
static_assert(offsetof(MonoRoadRashSpeedEffect, PFABONEPECF) == 0x48, "MonoRoadRashSpeedEffect.PFABONEPECF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
