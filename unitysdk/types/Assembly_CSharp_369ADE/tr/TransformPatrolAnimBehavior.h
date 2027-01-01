#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TransformPatrolAnimBehavior__ControlledAnima.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF773480)
#define RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xF7734F0)
#define RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF770540)
#define RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xF7705B0)
#define RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xF770880)
#define RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xF770960)
#define RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xF7709A0)
#define RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xF7709E0)
#define RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xF770A20)
#define RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xF770A80)
#define RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_MJMFDEIFLKF_OFFSET UNITYSDK_OFFSET(0xF771C70)
#define RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_DPECFNIMIBK_OFFSET UNITYSDK_OFFSET(0xF772410)
#define RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_NBJFLGNEBED_OFFSET UNITYSDK_OFFSET(0xF771000)
#define RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_JDIDECKFIJC_OFFSET UNITYSDK_OFFSET(0xF772F20)
#define RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_HPEFIABOLDA_OFFSET UNITYSDK_OFFSET(0xF772E70)
#define RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_NCKOMIDBFJE_OFFSET UNITYSDK_OFFSET(0xF772EB0)
#define RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_JDAGFHEPMHF_OFFSET UNITYSDK_OFFSET(0xF770E20)
#define RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xF7708D0)
#define RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_OGHKKPKMHMI_OFFSET UNITYSDK_OFFSET(0xF772F90)
#define RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_PNMGGLEBIIA_OFFSET UNITYSDK_OFFSET(0xF773100)
#define RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_CHIMMNJAKFK_OFFSET UNITYSDK_OFFSET(0xF772BB0)
#define RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_DLMEDIILLAH_OFFSET UNITYSDK_OFFSET(0xF773430)
#define RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_GET_ARTBOUNDFULL_OFFSET UNITYSDK_OFFSET(0xF76F900)
#define RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_GET_ARTBOUND_OFFSET UNITYSDK_OFFSET(0xF770060)
#define RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xF770840)

namespace RPG::Client {
namespace offsets {
struct TransformPatrolAnimBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73519u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StayTime = 0x38u;
    static constexpr ::std::size_t kField_m_MaxSpeed = 0x3Cu;
    static constexpr ::std::size_t kField_m_CurrentSpeed = 0x40u;
    static constexpr ::std::size_t kField_m_CurrentProgress = 0x44u;
    static constexpr ::std::size_t kField_m_LastPatrolPoint = 0x48u;
    static constexpr ::std::size_t kField_m_NextPatrolPoint = 0x50u;
    static constexpr ::std::size_t kField_m_DistanceToLastStop = 0x58u;
    static constexpr ::std::size_t kField_m_DistanceToNextStop = 0x5Cu;
    static constexpr ::std::size_t kField_m_LastPointPosition = 0x60u;
    static constexpr ::std::size_t kField_m_LastPointRotation = 0x6Cu;
    static constexpr ::std::size_t kField_m_RelativeTransition = 0x7Cu;
    static constexpr ::std::size_t kField_m_RelativeRotation = 0x88u;
    static constexpr ::std::size_t kField_m_RelativeScale = 0x98u;
    static constexpr ::std::size_t kField_m_Inited = 0xA4u;
    static constexpr ::std::size_t kField_m_Staying = 0xA5u;
    static constexpr ::std::size_t kField_m_Backing = 0xA6u;
    static constexpr ::std::size_t kField_m_DelayTime = 0xA8u;
    static constexpr ::std::size_t kField_m_ControlledAnimatorParametersChecked = 0xACu;
    static constexpr ::std::uint32_t kStatic_m_StayAnimatorHash = 0xC9F0u;
    static constexpr ::std::uint32_t kStatic_m_CurrentPatrolPointAnimatorHash = 0xC9F4u;
    static constexpr ::std::uint32_t kStatic_m_SpeedRatioAnimatorHash = 0xC9F8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF773480u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF7734F0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF770540u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xF7705B0u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xF770880u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xF770960u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xF7709A0u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xF7709E0u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF770A20u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xF770A80u;
    static constexpr ::std::uintptr_t kRva_MJMFDEIFLKF = 0xF771C70u;
    static constexpr ::std::uintptr_t kRva_DPECFNIMIBK = 0xF772410u;
    static constexpr ::std::uintptr_t kRva_NBJFLGNEBED = 0xF771000u;
    static constexpr ::std::uintptr_t kRva_JDIDECKFIJC = 0xF772F20u;
    static constexpr ::std::uintptr_t kRva_HPEFIABOLDA = 0xF772E70u;
    static constexpr ::std::uintptr_t kRva_NCKOMIDBFJE = 0xF772EB0u;
    static constexpr ::std::uintptr_t kRva_JDAGFHEPMHF = 0xF770E20u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0xF7708D0u;
    static constexpr ::std::uintptr_t kRva_OGHKKPKMHMI = 0xF772F90u;
    static constexpr ::std::uintptr_t kRva_PNMGGLEBIIA = 0xF773100u;
    static constexpr ::std::uintptr_t kRva_CHIMMNJAKFK = 0xF772BB0u;
    static constexpr ::std::uintptr_t kRva_DLMEDIILLAH = 0xF773430u;
    static constexpr ::std::uintptr_t kRva_get_ArtBoundFull = 0xF76F900u;
    static constexpr ::std::uintptr_t kRva_get_ArtBound = 0xF770060u;
    static constexpr ::std::uintptr_t kRva_get_u_Owner = 0xF770840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TransformPatrolAnimBehavior_TypeDefinitionIndex = 73519u;
#pragma pack(push, 1)
class TransformPatrolAnimBehavior : public ::RPG::Client::TABehaviorBase {
public:
    using PatrolPoint = ::RPG::Client::TransformPatrolAnimBehavior__PatrolPoint;
    using AdditionalActionType = ::RPG::Client::TransformPatrolAnimBehavior__AdditionalActionType;
    using ControlledAnimatorParameter = ::RPG::Client::TransformPatrolAnimBehavior__ControlledAnimatorParameter;
    ::System::Single m_StayTime; // 0x38
    ::System::Single m_MaxSpeed; // 0x3C
    ::System::Single m_CurrentSpeed; // 0x40
    ::System::Single m_CurrentProgress; // 0x44
    ::RPG::Client::TransformPatrolAnimBehavior__PatrolPoint* m_LastPatrolPoint; // 0x48
    ::RPG::Client::TransformPatrolAnimBehavior__PatrolPoint* m_NextPatrolPoint; // 0x50
    ::System::Single m_DistanceToLastStop; // 0x58
    ::System::Single m_DistanceToNextStop; // 0x5C
    ::UnityEngine::Vector3 m_LastPointPosition; // 0x60
    ::UnityEngine::Quaternion m_LastPointRotation; // 0x6C
    ::UnityEngine::Vector3 m_RelativeTransition; // 0x7C
    ::UnityEngine::Quaternion m_RelativeRotation; // 0x88
    ::UnityEngine::Vector3 m_RelativeScale; // 0x98
    ::System::Boolean m_Inited; // 0xA4
    ::System::Boolean m_Staying; // 0xA5
    ::System::Boolean m_Backing; // 0xA6
    ::std::uint8_t _pad_0xA7[0x1];
    ::System::Single m_DelayTime; // 0xA8
    ::RPG::Client::TransformPatrolAnimBehavior__ControlledAnimatorParameter m_ControlledAnimatorParametersChecked; // 0xAC
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_StayAnimatorHash() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TransformPatrolAnimBehavior_TypeDefinitionIndex, 0xC9F0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_CurrentPatrolPointAnimatorHash() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TransformPatrolAnimBehavior_TypeDefinitionIndex, 0xC9F4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SpeedRatioAnimatorHash() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TransformPatrolAnimBehavior_TypeDefinitionIndex, 0xC9F8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF773480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF7734F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF770540u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xF7705B0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xF770880u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xF770960u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xF7709A0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xF7709E0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF770A20u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xF770A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJMFDEIFLKF = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MJMFDEIFLKF { static constexpr ::std::uintptr_t rva = 0xF771C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJMFDEIFLKF"; using Fn = Fn_MJMFDEIFLKF; };
    ::System::Void MJMFDEIFLKF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_MJMFDEIFLKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_MJMFDEIFLKF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPECFNIMIBK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DPECFNIMIBK { static constexpr ::std::uintptr_t rva = 0xF772410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPECFNIMIBK"; using Fn = Fn_DPECFNIMIBK; };
    ::System::Void DPECFNIMIBK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_DPECFNIMIBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_DPECFNIMIBK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBJFLGNEBED = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NBJFLGNEBED { static constexpr ::std::uintptr_t rva = 0xF771000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBJFLGNEBED"; using Fn = Fn_NBJFLGNEBED; };
    ::System::Void NBJFLGNEBED(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_NBJFLGNEBED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_NBJFLGNEBED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDIDECKFIJC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JDIDECKFIJC { static constexpr ::std::uintptr_t rva = 0xF772F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDIDECKFIJC"; using Fn = Fn_JDIDECKFIJC; };
    ::System::Void JDIDECKFIJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_JDIDECKFIJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_JDIDECKFIJC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPEFIABOLDA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HPEFIABOLDA { static constexpr ::std::uintptr_t rva = 0xF772E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPEFIABOLDA"; using Fn = Fn_HPEFIABOLDA; };
    ::System::Void HPEFIABOLDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_HPEFIABOLDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_HPEFIABOLDA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NCKOMIDBFJE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NCKOMIDBFJE { static constexpr ::std::uintptr_t rva = 0xF772EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCKOMIDBFJE"; using Fn = Fn_NCKOMIDBFJE; };
    ::System::Void NCKOMIDBFJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_NCKOMIDBFJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_NCKOMIDBFJE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDAGFHEPMHF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JDAGFHEPMHF { static constexpr ::std::uintptr_t rva = 0xF770E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAGFHEPMHF"; using Fn = Fn_JDAGFHEPMHF; };
    ::System::Void JDAGFHEPMHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_JDAGFHEPMHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_JDAGFHEPMHF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0xF7708D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OGHKKPKMHMI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OGHKKPKMHMI { static constexpr ::std::uintptr_t rva = 0xF772F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGHKKPKMHMI"; using Fn = Fn_OGHKKPKMHMI; };
    ::System::Void OGHKKPKMHMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_OGHKKPKMHMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_OGHKKPKMHMI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNMGGLEBIIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PNMGGLEBIIA { static constexpr ::std::uintptr_t rva = 0xF773100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNMGGLEBIIA"; using Fn = Fn_PNMGGLEBIIA; };
    ::System::Void PNMGGLEBIIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_PNMGGLEBIIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_PNMGGLEBIIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHIMMNJAKFK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHIMMNJAKFK { static constexpr ::std::uintptr_t rva = 0xF772BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHIMMNJAKFK"; using Fn = Fn_CHIMMNJAKFK; };
    ::System::Void CHIMMNJAKFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_CHIMMNJAKFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_CHIMMNJAKFK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLMEDIILLAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLMEDIILLAH { static constexpr ::std::uintptr_t rva = 0xF773430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLMEDIILLAH"; using Fn = Fn_DLMEDIILLAH; };
    ::System::Void DLMEDIILLAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_DLMEDIILLAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_DLMEDIILLAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ArtBoundFull = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArtBoundFull { static constexpr ::std::uintptr_t rva = 0xF76F900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ArtBoundFull"; using Fn = Fn_get_ArtBoundFull; };
    ::UnityEngine::Bounds get_ArtBoundFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_GET_ARTBOUNDFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_GET_ARTBOUNDFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ArtBound = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArtBound { static constexpr ::std::uintptr_t rva = 0xF770060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ArtBound"; using Fn = Fn_get_ArtBound; };
    ::System::Single get_ArtBound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_GET_ARTBOUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_GET_ARTBOUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Owner = ::RPG::Client::TransformPatrolAnim* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Owner { static constexpr ::std::uintptr_t rva = 0xF770840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Owner"; using Fn = Fn_get_u_Owner; };
    ::RPG::Client::TransformPatrolAnim* get_u_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TransformPatrolAnim* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TransformPatrolAnimBehavior) == 0xB0, "TransformPatrolAnimBehavior size mismatch");
static_assert(offsetof(TransformPatrolAnimBehavior, m_StayTime) == 0x38, "TransformPatrolAnimBehavior.m_StayTime offset mismatch");
static_assert(offsetof(TransformPatrolAnimBehavior, m_MaxSpeed) == 0x3C, "TransformPatrolAnimBehavior.m_MaxSpeed offset mismatch");
static_assert(offsetof(TransformPatrolAnimBehavior, m_CurrentSpeed) == 0x40, "TransformPatrolAnimBehavior.m_CurrentSpeed offset mismatch");
static_assert(offsetof(TransformPatrolAnimBehavior, m_CurrentProgress) == 0x44, "TransformPatrolAnimBehavior.m_CurrentProgress offset mismatch");
static_assert(offsetof(TransformPatrolAnimBehavior, m_LastPatrolPoint) == 0x48, "TransformPatrolAnimBehavior.m_LastPatrolPoint offset mismatch");
static_assert(offsetof(TransformPatrolAnimBehavior, m_NextPatrolPoint) == 0x50, "TransformPatrolAnimBehavior.m_NextPatrolPoint offset mismatch");
static_assert(offsetof(TransformPatrolAnimBehavior, m_DistanceToLastStop) == 0x58, "TransformPatrolAnimBehavior.m_DistanceToLastStop offset mismatch");
static_assert(offsetof(TransformPatrolAnimBehavior, m_DistanceToNextStop) == 0x5C, "TransformPatrolAnimBehavior.m_DistanceToNextStop offset mismatch");
static_assert(offsetof(TransformPatrolAnimBehavior, m_LastPointPosition) == 0x60, "TransformPatrolAnimBehavior.m_LastPointPosition offset mismatch");
static_assert(offsetof(TransformPatrolAnimBehavior, m_LastPointRotation) == 0x6C, "TransformPatrolAnimBehavior.m_LastPointRotation offset mismatch");
static_assert(offsetof(TransformPatrolAnimBehavior, m_RelativeTransition) == 0x7C, "TransformPatrolAnimBehavior.m_RelativeTransition offset mismatch");
static_assert(offsetof(TransformPatrolAnimBehavior, m_RelativeRotation) == 0x88, "TransformPatrolAnimBehavior.m_RelativeRotation offset mismatch");
static_assert(offsetof(TransformPatrolAnimBehavior, m_RelativeScale) == 0x98, "TransformPatrolAnimBehavior.m_RelativeScale offset mismatch");
static_assert(offsetof(TransformPatrolAnimBehavior, m_Inited) == 0xA4, "TransformPatrolAnimBehavior.m_Inited offset mismatch");
static_assert(offsetof(TransformPatrolAnimBehavior, m_Staying) == 0xA5, "TransformPatrolAnimBehavior.m_Staying offset mismatch");
static_assert(offsetof(TransformPatrolAnimBehavior, m_Backing) == 0xA6, "TransformPatrolAnimBehavior.m_Backing offset mismatch");
static_assert(offsetof(TransformPatrolAnimBehavior, m_DelayTime) == 0xA8, "TransformPatrolAnimBehavior.m_DelayTime offset mismatch");
static_assert(offsetof(TransformPatrolAnimBehavior, m_ControlledAnimatorParametersChecked) == 0xAC, "TransformPatrolAnimBehavior.m_ControlledAnimatorParametersChecked offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
