#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define APJMOAPNIJB_CTOR_OFFSET UNITYSDK_OFFSET(0x17692AE0)
#define APJMOAPNIJB_GET_MOVESPEEDCURVE_OFFSET UNITYSDK_OFFSET(0x17692900)
#define APJMOAPNIJB_SET_MOVESPEEDCURVE_OFFSET UNITYSDK_OFFSET(0x17692910)
#define APJMOAPNIJB_GET_MOVESPEEDBLENDCURVE_OFFSET UNITYSDK_OFFSET(0x17692920)
#define APJMOAPNIJB_SET_MOVESPEEDBLENDCURVE_OFFSET UNITYSDK_OFFSET(0x17692930)
#define APJMOAPNIJB_GET_MOVESPEED_OFFSET UNITYSDK_OFFSET(0x17692940)
#define APJMOAPNIJB_SET_MOVESPEED_OFFSET UNITYSDK_OFFSET(0x17692950)
#define APJMOAPNIJB_GET_MOVEDURATION_OFFSET UNITYSDK_OFFSET(0x17692960)
#define APJMOAPNIJB_SET_MOVEDURATION_OFFSET UNITYSDK_OFFSET(0x17692970)
#define APJMOAPNIJB_GET_MOVEOFFSETROTATECURVE_OFFSET UNITYSDK_OFFSET(0x17692980)
#define APJMOAPNIJB_SET_MOVEOFFSETROTATECURVE_OFFSET UNITYSDK_OFFSET(0x17692990)
#define APJMOAPNIJB_GET_MOVEOFFSETDURATION_OFFSET UNITYSDK_OFFSET(0x176929A0)
#define APJMOAPNIJB_SET_MOVEOFFSETDURATION_OFFSET UNITYSDK_OFFSET(0x176929B0)
#define APJMOAPNIJB_GET_IMPACTULTIMATEENERGY_OFFSET UNITYSDK_OFFSET(0x176929C0)
#define APJMOAPNIJB_SET_IMPACTULTIMATEENERGY_OFFSET UNITYSDK_OFFSET(0x176929D0)
#define APJMOAPNIJB_GET_IMPACTULTIMATEENERGYCARS_OFFSET UNITYSDK_OFFSET(0x176929E0)
#define APJMOAPNIJB_SET_IMPACTULTIMATEENERGYCARS_OFFSET UNITYSDK_OFFSET(0x176929F0)
#define APJMOAPNIJB_GET_IMPACTCURRENTSPEEDMODIFIER_OFFSET UNITYSDK_OFFSET(0x17692A00)
#define APJMOAPNIJB_SET_IMPACTCURRENTSPEEDMODIFIER_OFFSET UNITYSDK_OFFSET(0x17692A10)
#define APJMOAPNIJB_GET_HOMINGTURNSPEED_OFFSET UNITYSDK_OFFSET(0x17692A20)
#define APJMOAPNIJB_SET_HOMINGTURNSPEED_OFFSET UNITYSDK_OFFSET(0x17692A30)
#define APJMOAPNIJB_GET_HOMINGSTRENGTHCURVE_OFFSET UNITYSDK_OFFSET(0x17692A40)
#define APJMOAPNIJB_SET_HOMINGSTRENGTHCURVE_OFFSET UNITYSDK_OFFSET(0x17692A50)
#define APJMOAPNIJB_GET_HOMINGMAXACCUMULATEDANGLE_OFFSET UNITYSDK_OFFSET(0x17692A60)
#define APJMOAPNIJB_SET_HOMINGMAXACCUMULATEDANGLE_OFFSET UNITYSDK_OFFSET(0x17692A70)
#define APJMOAPNIJB_GET_MOVESPEEDPROTECTDURATION_OFFSET UNITYSDK_OFFSET(0x17692A80)
#define APJMOAPNIJB_SET_MOVESPEEDPROTECTDURATION_OFFSET UNITYSDK_OFFSET(0x17692A90)
#define APJMOAPNIJB_GET_EXITDURATION_OFFSET UNITYSDK_OFFSET(0x17692AA0)
#define APJMOAPNIJB_SET_EXITDURATION_OFFSET UNITYSDK_OFFSET(0x17692AB0)
#define APJMOAPNIJB_GET_EXITBLENDCURVE_OFFSET UNITYSDK_OFFSET(0x17692AC0)
#define APJMOAPNIJB_SET_EXITBLENDCURVE_OFFSET UNITYSDK_OFFSET(0x17692AD0)

namespace offsets {
struct APJMOAPNIJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79407u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HomingStrengthCurve_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MoveSpeedBlendCurve_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ExitBlendCurve_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ImpactUltimateEnergyCars_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MoveSpeedCurve_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ImpactCurrentSpeedModifier_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_MoveOffsetRotateCurve_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ImpactUltimateEnergy_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_MoveSpeedProtectDuration_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_ExitDuration_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_MoveDuration_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_HomingTurnSpeed_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_MoveSpeed_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_MoveOffsetDuration_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_HomingMaxAccumulatedAngle_k_u_BackingField = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17692AE0u;
    static constexpr ::std::uintptr_t kRva_get_MoveSpeedCurve = 0x17692900u;
    static constexpr ::std::uintptr_t kRva_set_MoveSpeedCurve = 0x17692910u;
    static constexpr ::std::uintptr_t kRva_get_MoveSpeedBlendCurve = 0x17692920u;
    static constexpr ::std::uintptr_t kRva_set_MoveSpeedBlendCurve = 0x17692930u;
    static constexpr ::std::uintptr_t kRva_get_MoveSpeed = 0x17692940u;
    static constexpr ::std::uintptr_t kRva_set_MoveSpeed = 0x17692950u;
    static constexpr ::std::uintptr_t kRva_get_MoveDuration = 0x17692960u;
    static constexpr ::std::uintptr_t kRva_set_MoveDuration = 0x17692970u;
    static constexpr ::std::uintptr_t kRva_get_MoveOffsetRotateCurve = 0x17692980u;
    static constexpr ::std::uintptr_t kRva_set_MoveOffsetRotateCurve = 0x17692990u;
    static constexpr ::std::uintptr_t kRva_get_MoveOffsetDuration = 0x176929A0u;
    static constexpr ::std::uintptr_t kRva_set_MoveOffsetDuration = 0x176929B0u;
    static constexpr ::std::uintptr_t kRva_get_ImpactUltimateEnergy = 0x176929C0u;
    static constexpr ::std::uintptr_t kRva_set_ImpactUltimateEnergy = 0x176929D0u;
    static constexpr ::std::uintptr_t kRva_get_ImpactUltimateEnergyCars = 0x176929E0u;
    static constexpr ::std::uintptr_t kRva_set_ImpactUltimateEnergyCars = 0x176929F0u;
    static constexpr ::std::uintptr_t kRva_get_ImpactCurrentSpeedModifier = 0x17692A00u;
    static constexpr ::std::uintptr_t kRva_set_ImpactCurrentSpeedModifier = 0x17692A10u;
    static constexpr ::std::uintptr_t kRva_get_HomingTurnSpeed = 0x17692A20u;
    static constexpr ::std::uintptr_t kRva_set_HomingTurnSpeed = 0x17692A30u;
    static constexpr ::std::uintptr_t kRva_get_HomingStrengthCurve = 0x17692A40u;
    static constexpr ::std::uintptr_t kRva_set_HomingStrengthCurve = 0x17692A50u;
    static constexpr ::std::uintptr_t kRva_get_HomingMaxAccumulatedAngle = 0x17692A60u;
    static constexpr ::std::uintptr_t kRva_set_HomingMaxAccumulatedAngle = 0x17692A70u;
    static constexpr ::std::uintptr_t kRva_get_MoveSpeedProtectDuration = 0x17692A80u;
    static constexpr ::std::uintptr_t kRva_set_MoveSpeedProtectDuration = 0x17692A90u;
    static constexpr ::std::uintptr_t kRva_get_ExitDuration = 0x17692AA0u;
    static constexpr ::std::uintptr_t kRva_set_ExitDuration = 0x17692AB0u;
    static constexpr ::std::uintptr_t kRva_get_ExitBlendCurve = 0x17692AC0u;
    static constexpr ::std::uintptr_t kRva_set_ExitBlendCurve = 0x17692AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APJMOAPNIJB_TypeDefinitionIndex = 79407u;
#pragma pack(push, 1)
class APJMOAPNIJB : public ::Il2CppObject {
public:
    ::UnityEngine::AnimationCurve* m_HomingStrengthCurve_k_u_BackingField; // 0x10
    ::UnityEngine::AnimationCurve* m_MoveSpeedBlendCurve_k_u_BackingField; // 0x18
    ::UnityEngine::AnimationCurve* m_ExitBlendCurve_k_u_BackingField; // 0x20
    ::Il2CppObject* m_ImpactUltimateEnergyCars_k_u_BackingField; // 0x28
    ::UnityEngine::AnimationCurve* m_MoveSpeedCurve_k_u_BackingField; // 0x30
    ::Il2CppArray<::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer*>* m_ImpactCurrentSpeedModifier_k_u_BackingField; // 0x38
    ::UnityEngine::AnimationCurve* m_MoveOffsetRotateCurve_k_u_BackingField; // 0x40
    ::System::Single m_ImpactUltimateEnergy_k_u_BackingField; // 0x48
    ::System::Single m_MoveSpeedProtectDuration_k_u_BackingField; // 0x4C
    ::System::Single m_ExitDuration_k_u_BackingField; // 0x50
    ::System::Single m_MoveDuration_k_u_BackingField; // 0x54
    ::System::Single m_HomingTurnSpeed_k_u_BackingField; // 0x58
    ::System::Single m_MoveSpeed_k_u_BackingField; // 0x5C
    ::System::Single m_MoveOffsetDuration_k_u_BackingField; // 0x60
    ::System::Single m_HomingMaxAccumulatedAngle_k_u_BackingField; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17692AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APJMOAPNIJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APJMOAPNIJB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MoveSpeedCurve = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoveSpeedCurve { static constexpr ::std::uintptr_t rva = 0x17692900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoveSpeedCurve"; using Fn = Fn_get_MoveSpeedCurve; };
    ::UnityEngine::AnimationCurve* get_MoveSpeedCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APJMOAPNIJB_GET_MOVESPEEDCURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APJMOAPNIJB_GET_MOVESPEEDCURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MoveSpeedCurve = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_set_MoveSpeedCurve { static constexpr ::std::uintptr_t rva = 0x17692910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MoveSpeedCurve"; using Fn = Fn_set_MoveSpeedCurve; };
    ::System::Void set_MoveSpeedCurve(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APJMOAPNIJB_SET_MOVESPEEDCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APJMOAPNIJB_SET_MOVESPEEDCURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MoveSpeedBlendCurve = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoveSpeedBlendCurve { static constexpr ::std::uintptr_t rva = 0x17692920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoveSpeedBlendCurve"; using Fn = Fn_get_MoveSpeedBlendCurve; };
    ::UnityEngine::AnimationCurve* get_MoveSpeedBlendCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APJMOAPNIJB_GET_MOVESPEEDBLENDCURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APJMOAPNIJB_GET_MOVESPEEDBLENDCURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MoveSpeedBlendCurve = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_set_MoveSpeedBlendCurve { static constexpr ::std::uintptr_t rva = 0x17692930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MoveSpeedBlendCurve"; using Fn = Fn_set_MoveSpeedBlendCurve; };
    ::System::Void set_MoveSpeedBlendCurve(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APJMOAPNIJB_SET_MOVESPEEDBLENDCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APJMOAPNIJB_SET_MOVESPEEDBLENDCURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MoveSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoveSpeed { static constexpr ::std::uintptr_t rva = 0x17692940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoveSpeed"; using Fn = Fn_get_MoveSpeed; };
    ::System::Single get_MoveSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APJMOAPNIJB_GET_MOVESPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APJMOAPNIJB_GET_MOVESPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MoveSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MoveSpeed { static constexpr ::std::uintptr_t rva = 0x17692950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MoveSpeed"; using Fn = Fn_set_MoveSpeed; };
    ::System::Void set_MoveSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APJMOAPNIJB_SET_MOVESPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APJMOAPNIJB_SET_MOVESPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MoveDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoveDuration { static constexpr ::std::uintptr_t rva = 0x17692960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoveDuration"; using Fn = Fn_get_MoveDuration; };
    ::System::Single get_MoveDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APJMOAPNIJB_GET_MOVEDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APJMOAPNIJB_GET_MOVEDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MoveDuration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MoveDuration { static constexpr ::std::uintptr_t rva = 0x17692970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MoveDuration"; using Fn = Fn_set_MoveDuration; };
    ::System::Void set_MoveDuration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APJMOAPNIJB_SET_MOVEDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APJMOAPNIJB_SET_MOVEDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MoveOffsetRotateCurve = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoveOffsetRotateCurve { static constexpr ::std::uintptr_t rva = 0x17692980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoveOffsetRotateCurve"; using Fn = Fn_get_MoveOffsetRotateCurve; };
    ::UnityEngine::AnimationCurve* get_MoveOffsetRotateCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APJMOAPNIJB_GET_MOVEOFFSETROTATECURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APJMOAPNIJB_GET_MOVEOFFSETROTATECURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MoveOffsetRotateCurve = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_set_MoveOffsetRotateCurve { static constexpr ::std::uintptr_t rva = 0x17692990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MoveOffsetRotateCurve"; using Fn = Fn_set_MoveOffsetRotateCurve; };
    ::System::Void set_MoveOffsetRotateCurve(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APJMOAPNIJB_SET_MOVEOFFSETROTATECURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APJMOAPNIJB_SET_MOVEOFFSETROTATECURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MoveOffsetDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoveOffsetDuration { static constexpr ::std::uintptr_t rva = 0x176929A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoveOffsetDuration"; using Fn = Fn_get_MoveOffsetDuration; };
    ::System::Single get_MoveOffsetDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APJMOAPNIJB_GET_MOVEOFFSETDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APJMOAPNIJB_GET_MOVEOFFSETDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MoveOffsetDuration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MoveOffsetDuration { static constexpr ::std::uintptr_t rva = 0x176929B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MoveOffsetDuration"; using Fn = Fn_set_MoveOffsetDuration; };
    ::System::Void set_MoveOffsetDuration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APJMOAPNIJB_SET_MOVEOFFSETDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APJMOAPNIJB_SET_MOVEOFFSETDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ImpactUltimateEnergy = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImpactUltimateEnergy { static constexpr ::std::uintptr_t rva = 0x176929C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImpactUltimateEnergy"; using Fn = Fn_get_ImpactUltimateEnergy; };
    ::System::Single get_ImpactUltimateEnergy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APJMOAPNIJB_GET_IMPACTULTIMATEENERGY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APJMOAPNIJB_GET_IMPACTULTIMATEENERGY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ImpactUltimateEnergy = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ImpactUltimateEnergy { static constexpr ::std::uintptr_t rva = 0x176929D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ImpactUltimateEnergy"; using Fn = Fn_set_ImpactUltimateEnergy; };
    ::System::Void set_ImpactUltimateEnergy(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APJMOAPNIJB_SET_IMPACTULTIMATEENERGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APJMOAPNIJB_SET_IMPACTULTIMATEENERGY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ImpactUltimateEnergyCars = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImpactUltimateEnergyCars { static constexpr ::std::uintptr_t rva = 0x176929E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImpactUltimateEnergyCars"; using Fn = Fn_get_ImpactUltimateEnergyCars; };
    ::Il2CppObject* get_ImpactUltimateEnergyCars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APJMOAPNIJB_GET_IMPACTULTIMATEENERGYCARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APJMOAPNIJB_GET_IMPACTULTIMATEENERGYCARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ImpactUltimateEnergyCars = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ImpactUltimateEnergyCars { static constexpr ::std::uintptr_t rva = 0x176929F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ImpactUltimateEnergyCars"; using Fn = Fn_set_ImpactUltimateEnergyCars; };
    ::System::Void set_ImpactUltimateEnergyCars(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APJMOAPNIJB_SET_IMPACTULTIMATEENERGYCARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APJMOAPNIJB_SET_IMPACTULTIMATEENERGYCARS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ImpactCurrentSpeedModifier = ::Il2CppArray<::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImpactCurrentSpeedModifier { static constexpr ::std::uintptr_t rva = 0x17692A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImpactCurrentSpeedModifier"; using Fn = Fn_get_ImpactCurrentSpeedModifier; };
    ::Il2CppArray<::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer*>* get_ImpactCurrentSpeedModifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APJMOAPNIJB_GET_IMPACTCURRENTSPEEDMODIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APJMOAPNIJB_GET_IMPACTCURRENTSPEEDMODIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ImpactCurrentSpeedModifier = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer*>*, const ::MethodInfo*);
    struct Hook_set_ImpactCurrentSpeedModifier { static constexpr ::std::uintptr_t rva = 0x17692A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ImpactCurrentSpeedModifier"; using Fn = Fn_set_ImpactCurrentSpeedModifier; };
    ::System::Void set_ImpactCurrentSpeedModifier(::Il2CppArray<::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APJMOAPNIJB_SET_IMPACTCURRENTSPEEDMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APJMOAPNIJB_SET_IMPACTCURRENTSPEEDMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HomingTurnSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_HomingTurnSpeed { static constexpr ::std::uintptr_t rva = 0x17692A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HomingTurnSpeed"; using Fn = Fn_get_HomingTurnSpeed; };
    ::System::Single get_HomingTurnSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APJMOAPNIJB_GET_HOMINGTURNSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APJMOAPNIJB_GET_HOMINGTURNSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HomingTurnSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_HomingTurnSpeed { static constexpr ::std::uintptr_t rva = 0x17692A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HomingTurnSpeed"; using Fn = Fn_set_HomingTurnSpeed; };
    ::System::Void set_HomingTurnSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APJMOAPNIJB_SET_HOMINGTURNSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APJMOAPNIJB_SET_HOMINGTURNSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HomingStrengthCurve = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HomingStrengthCurve { static constexpr ::std::uintptr_t rva = 0x17692A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HomingStrengthCurve"; using Fn = Fn_get_HomingStrengthCurve; };
    ::UnityEngine::AnimationCurve* get_HomingStrengthCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APJMOAPNIJB_GET_HOMINGSTRENGTHCURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APJMOAPNIJB_GET_HOMINGSTRENGTHCURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HomingStrengthCurve = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_set_HomingStrengthCurve { static constexpr ::std::uintptr_t rva = 0x17692A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HomingStrengthCurve"; using Fn = Fn_set_HomingStrengthCurve; };
    ::System::Void set_HomingStrengthCurve(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APJMOAPNIJB_SET_HOMINGSTRENGTHCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APJMOAPNIJB_SET_HOMINGSTRENGTHCURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HomingMaxAccumulatedAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_HomingMaxAccumulatedAngle { static constexpr ::std::uintptr_t rva = 0x17692A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HomingMaxAccumulatedAngle"; using Fn = Fn_get_HomingMaxAccumulatedAngle; };
    ::System::Single get_HomingMaxAccumulatedAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APJMOAPNIJB_GET_HOMINGMAXACCUMULATEDANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APJMOAPNIJB_GET_HOMINGMAXACCUMULATEDANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HomingMaxAccumulatedAngle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_HomingMaxAccumulatedAngle { static constexpr ::std::uintptr_t rva = 0x17692A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HomingMaxAccumulatedAngle"; using Fn = Fn_set_HomingMaxAccumulatedAngle; };
    ::System::Void set_HomingMaxAccumulatedAngle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APJMOAPNIJB_SET_HOMINGMAXACCUMULATEDANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APJMOAPNIJB_SET_HOMINGMAXACCUMULATEDANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MoveSpeedProtectDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoveSpeedProtectDuration { static constexpr ::std::uintptr_t rva = 0x17692A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoveSpeedProtectDuration"; using Fn = Fn_get_MoveSpeedProtectDuration; };
    ::System::Single get_MoveSpeedProtectDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APJMOAPNIJB_GET_MOVESPEEDPROTECTDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APJMOAPNIJB_GET_MOVESPEEDPROTECTDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MoveSpeedProtectDuration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MoveSpeedProtectDuration { static constexpr ::std::uintptr_t rva = 0x17692A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MoveSpeedProtectDuration"; using Fn = Fn_set_MoveSpeedProtectDuration; };
    ::System::Void set_MoveSpeedProtectDuration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APJMOAPNIJB_SET_MOVESPEEDPROTECTDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APJMOAPNIJB_SET_MOVESPEEDPROTECTDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExitDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExitDuration { static constexpr ::std::uintptr_t rva = 0x17692AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExitDuration"; using Fn = Fn_get_ExitDuration; };
    ::System::Single get_ExitDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APJMOAPNIJB_GET_EXITDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APJMOAPNIJB_GET_EXITDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExitDuration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ExitDuration { static constexpr ::std::uintptr_t rva = 0x17692AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExitDuration"; using Fn = Fn_set_ExitDuration; };
    ::System::Void set_ExitDuration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APJMOAPNIJB_SET_EXITDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APJMOAPNIJB_SET_EXITDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExitBlendCurve = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExitBlendCurve { static constexpr ::std::uintptr_t rva = 0x17692AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExitBlendCurve"; using Fn = Fn_get_ExitBlendCurve; };
    ::UnityEngine::AnimationCurve* get_ExitBlendCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APJMOAPNIJB_GET_EXITBLENDCURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APJMOAPNIJB_GET_EXITBLENDCURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExitBlendCurve = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_set_ExitBlendCurve { static constexpr ::std::uintptr_t rva = 0x17692AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExitBlendCurve"; using Fn = Fn_set_ExitBlendCurve; };
    ::System::Void set_ExitBlendCurve(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APJMOAPNIJB_SET_EXITBLENDCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APJMOAPNIJB_SET_EXITBLENDCURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APJMOAPNIJB) == 0x68, "APJMOAPNIJB size mismatch");
static_assert(offsetof(APJMOAPNIJB, m_HomingStrengthCurve_k_u_BackingField) == 0x10, "APJMOAPNIJB.m_HomingStrengthCurve_k_u_BackingField offset mismatch");
static_assert(offsetof(APJMOAPNIJB, m_MoveSpeedBlendCurve_k_u_BackingField) == 0x18, "APJMOAPNIJB.m_MoveSpeedBlendCurve_k_u_BackingField offset mismatch");
static_assert(offsetof(APJMOAPNIJB, m_ExitBlendCurve_k_u_BackingField) == 0x20, "APJMOAPNIJB.m_ExitBlendCurve_k_u_BackingField offset mismatch");
static_assert(offsetof(APJMOAPNIJB, m_ImpactUltimateEnergyCars_k_u_BackingField) == 0x28, "APJMOAPNIJB.m_ImpactUltimateEnergyCars_k_u_BackingField offset mismatch");
static_assert(offsetof(APJMOAPNIJB, m_MoveSpeedCurve_k_u_BackingField) == 0x30, "APJMOAPNIJB.m_MoveSpeedCurve_k_u_BackingField offset mismatch");
static_assert(offsetof(APJMOAPNIJB, m_ImpactCurrentSpeedModifier_k_u_BackingField) == 0x38, "APJMOAPNIJB.m_ImpactCurrentSpeedModifier_k_u_BackingField offset mismatch");
static_assert(offsetof(APJMOAPNIJB, m_MoveOffsetRotateCurve_k_u_BackingField) == 0x40, "APJMOAPNIJB.m_MoveOffsetRotateCurve_k_u_BackingField offset mismatch");
static_assert(offsetof(APJMOAPNIJB, m_ImpactUltimateEnergy_k_u_BackingField) == 0x48, "APJMOAPNIJB.m_ImpactUltimateEnergy_k_u_BackingField offset mismatch");
static_assert(offsetof(APJMOAPNIJB, m_MoveSpeedProtectDuration_k_u_BackingField) == 0x4C, "APJMOAPNIJB.m_MoveSpeedProtectDuration_k_u_BackingField offset mismatch");
static_assert(offsetof(APJMOAPNIJB, m_ExitDuration_k_u_BackingField) == 0x50, "APJMOAPNIJB.m_ExitDuration_k_u_BackingField offset mismatch");
static_assert(offsetof(APJMOAPNIJB, m_MoveDuration_k_u_BackingField) == 0x54, "APJMOAPNIJB.m_MoveDuration_k_u_BackingField offset mismatch");
static_assert(offsetof(APJMOAPNIJB, m_HomingTurnSpeed_k_u_BackingField) == 0x58, "APJMOAPNIJB.m_HomingTurnSpeed_k_u_BackingField offset mismatch");
static_assert(offsetof(APJMOAPNIJB, m_MoveSpeed_k_u_BackingField) == 0x5C, "APJMOAPNIJB.m_MoveSpeed_k_u_BackingField offset mismatch");
static_assert(offsetof(APJMOAPNIJB, m_MoveOffsetDuration_k_u_BackingField) == 0x60, "APJMOAPNIJB.m_MoveOffsetDuration_k_u_BackingField offset mismatch");
static_assert(offsetof(APJMOAPNIJB, m_HomingMaxAccumulatedAngle_k_u_BackingField) == 0x64, "APJMOAPNIJB.m_HomingMaxAccumulatedAngle_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
