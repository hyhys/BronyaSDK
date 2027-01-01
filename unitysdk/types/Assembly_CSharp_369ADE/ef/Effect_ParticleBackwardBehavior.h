#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/ParticlePlaybackStatus.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__MinMaxGradient.h"

#define RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE0B6840)
#define RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xE0B6920)
#define RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE0AB6D0)
#define RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE0AB730)
#define RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xE0AB830)
#define RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xE0ABC60)
#define RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xE0ABD70)
#define RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xE0ABDD0)
#define RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xE0ABE30)
#define RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_BIGOJBJOPJD_OFFSET UNITYSDK_OFFSET(0xE0B18D0)
#define RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_OJDANDABKIB_OFFSET UNITYSDK_OFFSET(0xE0AB9A0)
#define RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_IAHCJEFJIDB_OFFSET UNITYSDK_OFFSET(0xE0B1B90)
#define RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_JKIMCKJFNAH_OFFSET UNITYSDK_OFFSET(0xE0B1BF0)
#define RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_JHGCAPGIKPC_OFFSET UNITYSDK_OFFSET(0xE0B20D0)
#define RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_IPFCGNCPOED_OFFSET UNITYSDK_OFFSET(0xE0B23D0)
#define RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_PCBIGPAGMEK_OFFSET UNITYSDK_OFFSET(0xE0B3E10)
#define RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_LHLAEPBFKNC_OFFSET UNITYSDK_OFFSET(0xE0B6300)
#define RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_FPMJENCKPKH_OFFSET UNITYSDK_OFFSET(0xE0B6340)
#define RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_JEEIHEJOHCI_OFFSET UNITYSDK_OFFSET(0xE0B6560)
#define RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_MJIPEEFKHMF_OFFSET UNITYSDK_OFFSET(0xE0B39A0)
#define RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_MDNHBLIMPPD_OFFSET UNITYSDK_OFFSET(0xE0B6600)
#define RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_PEJNHFIIEPF_OFFSET UNITYSDK_OFFSET(0xE0ABED0)
#define RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_EMFDJEBFMDM_OFFSET UNITYSDK_OFFSET(0xE0ABA80)
#define RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xE0ABA00)

namespace RPG::Client {
namespace offsets {
struct Effect_ParticleBackwardBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73709u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParticleInfoSO = 0x38u;
    static constexpr ::std::size_t kField_m_NeedReleaseSO = 0x40u;
    static constexpr ::std::size_t kField_m_ParticleSystems = 0x48u;
    static constexpr ::std::size_t kField_m_RecorderStates = 0x50u;
    static constexpr ::std::size_t kField_m_ParticleRenderers = 0x58u;
    static constexpr ::std::size_t kField_m_TimeMPB = 0x60u;
    static constexpr ::std::size_t kField_m_OverridedMPB = 0x68u;
    static constexpr ::std::size_t kField_m_WorldSpaceBias = 0x70u;
    static constexpr ::std::size_t kField_m_ParticleAlphaBackup = 0x78u;
    static constexpr ::std::size_t kField_customDataCurves = 0x80u;
    static constexpr ::std::size_t kField_TimePoint = 0x88u;
    static constexpr ::std::size_t kField_ImmediateForwardMaxTime = 0x8Cu;
    static constexpr ::std::size_t kField_PlaybackStatus = 0x90u;
    static constexpr ::std::size_t kField_TotalFrame = 0x94u;
    static constexpr ::std::size_t kField_PlaybackStartTime = 0x98u;
    static constexpr ::std::size_t kField_frameRateTime = 0x9Cu;
    static constexpr ::std::size_t kField_skipTime = 0xA0u;
    static constexpr ::std::uint32_t kStatic_customDataList1 = 0x44B30u;
    static constexpr ::std::uint32_t kStatic_customDataList2 = 0x44B38u;
    static constexpr ::std::uint32_t kStatic_m_Time_ShaderID = 0xFDB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0B6840u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE0B6920u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE0AB6D0u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xE0AB730u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xE0AB830u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xE0ABC60u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xE0ABD70u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xE0ABDD0u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE0ABE30u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_BIGOJBJOPJD = 0xE0B18D0u;
    static constexpr ::std::uintptr_t kRva_OJDANDABKIB = 0xE0AB9A0u;
    static constexpr ::std::uintptr_t kRva_IAHCJEFJIDB = 0xE0B1B90u;
    static constexpr ::std::uintptr_t kRva_JKIMCKJFNAH = 0xE0B1BF0u;
    static constexpr ::std::uintptr_t kRva_JHGCAPGIKPC = 0xE0B20D0u;
    static constexpr ::std::uintptr_t kRva_IPFCGNCPOED = 0xE0B23D0u;
    static constexpr ::std::uintptr_t kRva_PCBIGPAGMEK = 0xE0B3E10u;
    static constexpr ::std::uintptr_t kRva_LHLAEPBFKNC = 0xE0B6300u;
    static constexpr ::std::uintptr_t kRva_FPMJENCKPKH = 0xE0B6340u;
    static constexpr ::std::uintptr_t kRva_JEEIHEJOHCI = 0xE0B6560u;
    static constexpr ::std::uintptr_t kRva_MJIPEEFKHMF = 0xE0B39A0u;
    static constexpr ::std::uintptr_t kRva_MDNHBLIMPPD = 0xE0B6600u;
    static constexpr ::std::uintptr_t kRva_PEJNHFIIEPF = 0xE0ABED0u;
    static constexpr ::std::uintptr_t kRva_EMFDJEBFMDM = 0xE0ABA80u;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xE0ABA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_ParticleBackwardBehavior_TypeDefinitionIndex = 73709u;
#pragma pack(push, 1)
class Effect_ParticleBackwardBehavior : public ::RPG::Client::TABehaviorBase {
public:
    ::ParticleRecorder::BackwardParticlesInfoSO* ParticleInfoSO; // 0x38
    ::System::Boolean m_NeedReleaseSO; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::Il2CppArray<::UnityEngine::ParticleSystem*>* m_ParticleSystems; // 0x48
    ::Il2CppList<::ParticleRecorder::ParticleRecorders*>* m_RecorderStates; // 0x50
    ::Il2CppArray<::UnityEngine::ParticleSystemRenderer*>* m_ParticleRenderers; // 0x58
    ::UnityEngine::MaterialPropertyBlock* m_TimeMPB; // 0x60
    ::System::Boolean m_OverridedMPB; // 0x68
    ::std::uint8_t _pad_0x69[0x7];
    ::Il2CppList<::Il2CppList<::UnityEngine::Vector3>*>* m_WorldSpaceBias; // 0x70
    ::Il2CppList<::UnityEngine::Vector4>* m_ParticleAlphaBackup; // 0x78
    ::Il2CppList<::Il2CppList<::UnityEngine::ParticleSystem__MinMaxCurve>*>* customDataCurves; // 0x80
    ::System::Single TimePoint; // 0x88
    ::System::Single ImmediateForwardMaxTime; // 0x8C
    ::RPG::Client::ParticlePlaybackStatus PlaybackStatus; // 0x90
    ::System::Int32 TotalFrame; // 0x94
    ::System::Single PlaybackStartTime; // 0x98
    ::System::Single frameRateTime; // 0x9C
    ::System::Single skipTime; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Vector4>** StaticGet_customDataList1() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Vector4>**>(::Il2CppClass::GetStaticFieldFromIndex(Effect_ParticleBackwardBehavior_TypeDefinitionIndex, 0x44B30u));
    }
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Vector4>** StaticGet_customDataList2() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Vector4>**>(::Il2CppClass::GetStaticFieldFromIndex(Effect_ParticleBackwardBehavior_TypeDefinitionIndex, 0x44B38u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_Time_ShaderID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Effect_ParticleBackwardBehavior_TypeDefinitionIndex, 0xFDB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0B6840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE0B6920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE0AB6D0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xE0AB730u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xE0AB830u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xE0ABC60u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xE0ABD70u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xE0ABDD0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE0ABE30u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_BIGOJBJOPJD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BIGOJBJOPJD { static constexpr ::std::uintptr_t rva = 0xE0B18D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIGOJBJOPJD"; using Fn = Fn_BIGOJBJOPJD; };
    ::System::Void BIGOJBJOPJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_BIGOJBJOPJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_BIGOJBJOPJD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJDANDABKIB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OJDANDABKIB { static constexpr ::std::uintptr_t rva = 0xE0AB9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJDANDABKIB"; using Fn = Fn_OJDANDABKIB; };
    ::System::Void OJDANDABKIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_OJDANDABKIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_OJDANDABKIB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAHCJEFJIDB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IAHCJEFJIDB { static constexpr ::std::uintptr_t rva = 0xE0B1B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAHCJEFJIDB"; using Fn = Fn_IAHCJEFJIDB; };
    ::System::Void IAHCJEFJIDB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_IAHCJEFJIDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_IAHCJEFJIDB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKIMCKJFNAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKIMCKJFNAH { static constexpr ::std::uintptr_t rva = 0xE0B1BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKIMCKJFNAH"; using Fn = Fn_JKIMCKJFNAH; };
    ::System::Void JKIMCKJFNAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_JKIMCKJFNAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_JKIMCKJFNAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JHGCAPGIKPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JHGCAPGIKPC { static constexpr ::std::uintptr_t rva = 0xE0B20D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHGCAPGIKPC"; using Fn = Fn_JHGCAPGIKPC; };
    ::System::Void JHGCAPGIKPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_JHGCAPGIKPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_JHGCAPGIKPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IPFCGNCPOED = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IPFCGNCPOED { static constexpr ::std::uintptr_t rva = 0xE0B23D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPFCGNCPOED"; using Fn = Fn_IPFCGNCPOED; };
    ::System::Void IPFCGNCPOED(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_IPFCGNCPOED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_IPFCGNCPOED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PCBIGPAGMEK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PCBIGPAGMEK { static constexpr ::std::uintptr_t rva = 0xE0B3E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCBIGPAGMEK"; using Fn = Fn_PCBIGPAGMEK; };
    ::System::Void PCBIGPAGMEK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_PCBIGPAGMEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_PCBIGPAGMEK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHLAEPBFKNC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHLAEPBFKNC { static constexpr ::std::uintptr_t rva = 0xE0B6300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHLAEPBFKNC"; using Fn = Fn_LHLAEPBFKNC; };
    ::System::Void LHLAEPBFKNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_LHLAEPBFKNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_LHLAEPBFKNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPMJENCKPKH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FPMJENCKPKH { static constexpr ::std::uintptr_t rva = 0xE0B6340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPMJENCKPKH"; using Fn = Fn_FPMJENCKPKH; };
    ::System::Void FPMJENCKPKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_FPMJENCKPKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_FPMJENCKPKH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JEEIHEJOHCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEEIHEJOHCI { static constexpr ::std::uintptr_t rva = 0xE0B6560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEEIHEJOHCI"; using Fn = Fn_JEEIHEJOHCI; };
    ::System::Void JEEIHEJOHCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_JEEIHEJOHCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_JEEIHEJOHCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJIPEEFKHMF = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxGradient, ::Il2CppList<::UnityEngine::ParticleSystem__MinMaxCurve>*, const ::MethodInfo*);
    struct Hook_MJIPEEFKHMF { static constexpr ::std::uintptr_t rva = 0xE0B39A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJIPEEFKHMF"; using Fn = Fn_MJIPEEFKHMF; };
    ::System::Void MJIPEEFKHMF(::UnityEngine::ParticleSystem__MinMaxGradient a1, ::Il2CppList<::UnityEngine::ParticleSystem__MinMaxCurve>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_MJIPEEFKHMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxGradient, ::Il2CppList<::UnityEngine::ParticleSystem__MinMaxCurve>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_MJIPEEFKHMF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MDNHBLIMPPD = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MDNHBLIMPPD { static constexpr ::std::uintptr_t rva = 0xE0B6600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDNHBLIMPPD"; using Fn = Fn_MDNHBLIMPPD; };
    ::System::Void MDNHBLIMPPD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_MDNHBLIMPPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_MDNHBLIMPPD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PEJNHFIIEPF = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PEJNHFIIEPF { static constexpr ::std::uintptr_t rva = 0xE0ABED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEJNHFIIEPF"; using Fn = Fn_PEJNHFIIEPF; };
    ::System::Void PEJNHFIIEPF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_PEJNHFIIEPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_PEJNHFIIEPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EMFDJEBFMDM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EMFDJEBFMDM { static constexpr ::std::uintptr_t rva = 0xE0ABA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMFDJEBFMDM"; using Fn = Fn_EMFDJEBFMDM; };
    ::System::Void EMFDJEBFMDM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_EMFDJEBFMDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_EMFDJEBFMDM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::Effect_ParticleBackwardMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xE0ABA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::Effect_ParticleBackwardMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Effect_ParticleBackwardMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEBACKWARDBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_ParticleBackwardBehavior) == 0xA8, "Effect_ParticleBackwardBehavior size mismatch");
static_assert(offsetof(Effect_ParticleBackwardBehavior, ParticleInfoSO) == 0x38, "Effect_ParticleBackwardBehavior.ParticleInfoSO offset mismatch");
static_assert(offsetof(Effect_ParticleBackwardBehavior, m_NeedReleaseSO) == 0x40, "Effect_ParticleBackwardBehavior.m_NeedReleaseSO offset mismatch");
static_assert(offsetof(Effect_ParticleBackwardBehavior, m_ParticleSystems) == 0x48, "Effect_ParticleBackwardBehavior.m_ParticleSystems offset mismatch");
static_assert(offsetof(Effect_ParticleBackwardBehavior, m_RecorderStates) == 0x50, "Effect_ParticleBackwardBehavior.m_RecorderStates offset mismatch");
static_assert(offsetof(Effect_ParticleBackwardBehavior, m_ParticleRenderers) == 0x58, "Effect_ParticleBackwardBehavior.m_ParticleRenderers offset mismatch");
static_assert(offsetof(Effect_ParticleBackwardBehavior, m_TimeMPB) == 0x60, "Effect_ParticleBackwardBehavior.m_TimeMPB offset mismatch");
static_assert(offsetof(Effect_ParticleBackwardBehavior, m_OverridedMPB) == 0x68, "Effect_ParticleBackwardBehavior.m_OverridedMPB offset mismatch");
static_assert(offsetof(Effect_ParticleBackwardBehavior, m_WorldSpaceBias) == 0x70, "Effect_ParticleBackwardBehavior.m_WorldSpaceBias offset mismatch");
static_assert(offsetof(Effect_ParticleBackwardBehavior, m_ParticleAlphaBackup) == 0x78, "Effect_ParticleBackwardBehavior.m_ParticleAlphaBackup offset mismatch");
static_assert(offsetof(Effect_ParticleBackwardBehavior, customDataCurves) == 0x80, "Effect_ParticleBackwardBehavior.customDataCurves offset mismatch");
static_assert(offsetof(Effect_ParticleBackwardBehavior, TimePoint) == 0x88, "Effect_ParticleBackwardBehavior.TimePoint offset mismatch");
static_assert(offsetof(Effect_ParticleBackwardBehavior, ImmediateForwardMaxTime) == 0x8C, "Effect_ParticleBackwardBehavior.ImmediateForwardMaxTime offset mismatch");
static_assert(offsetof(Effect_ParticleBackwardBehavior, PlaybackStatus) == 0x90, "Effect_ParticleBackwardBehavior.PlaybackStatus offset mismatch");
static_assert(offsetof(Effect_ParticleBackwardBehavior, TotalFrame) == 0x94, "Effect_ParticleBackwardBehavior.TotalFrame offset mismatch");
static_assert(offsetof(Effect_ParticleBackwardBehavior, PlaybackStartTime) == 0x98, "Effect_ParticleBackwardBehavior.PlaybackStartTime offset mismatch");
static_assert(offsetof(Effect_ParticleBackwardBehavior, frameRateTime) == 0x9C, "Effect_ParticleBackwardBehavior.frameRateTime offset mismatch");
static_assert(offsetof(Effect_ParticleBackwardBehavior, skipTime) == 0xA0, "Effect_ParticleBackwardBehavior.skipTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
