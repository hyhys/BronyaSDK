#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE058180)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xE0581B0)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE053580)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE053610)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xE054090)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xE0540F0)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xE054150)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xE0541C0)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_POOKPLGCKFE_OFFSET UNITYSDK_OFFSET(0xE054230)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xE054270)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_MHFNJCLKNMG_OFFSET UNITYSDK_OFFSET(0xE055300)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xE0553E0)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_GET_OWNERFMSYSTEM_OFFSET UNITYSDK_OFFSET(0xE057480)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_SET_OWNERFMSYSTEM_OFFSET UNITYSDK_OFFSET(0xE057490)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_CHANNELNAME_OFFSET UNITYSDK_OFFSET(0xE0574A0)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_SAMPLEDELAY_OFFSET UNITYSDK_OFFSET(0xE057520)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_ONSAMPLE_OFFSET UNITYSDK_OFFSET(0xE057560)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xE053C10)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_MDDMOALLNAK_OFFSET UNITYSDK_OFFSET(0xE0561B0)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xE053C50)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_FPGHCHHBJHD_OFFSET UNITYSDK_OFFSET(0xE057C20)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_FNOBJKFKDFH_OFFSET UNITYSDK_OFFSET(0xE057C70)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_EFCHDBOJAAP_OFFSET UNITYSDK_OFFSET(0xE055900)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_LDECEONJMGB_OFFSET UNITYSDK_OFFSET(0xE057600)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_CJHMMEAKMGP_OFFSET UNITYSDK_OFFSET(0xE057D80)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_MLMMAOCMFKH_OFFSET UNITYSDK_OFFSET(0xE057B80)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_JEPGOJGADHI_OFFSET UNITYSDK_OFFSET(0xE056F00)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_FKKCKPIMHJO_OFFSET UNITYSDK_OFFSET(0xE058070)

namespace RPG::Client {
namespace offsets {
struct DynamicPatternEmitterBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74088u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsVisiable = 0x38u;
    static constexpr ::std::size_t kField_m_SignalOpacity = 0x3Cu;
    static constexpr ::std::size_t kField_m_CameraPos = 0x40u;
    static constexpr ::std::size_t kField_m_PlayerPos = 0x4Cu;
    static constexpr ::std::size_t kField_m_MaterialPropertyBlock = 0x58u;
    static constexpr ::std::size_t kField_m_MatrixList = 0x60u;
    static constexpr ::std::size_t kField_m_CustomDatas = 0x68u;
    static constexpr ::std::size_t kField_m_IfPreviewAudio = 0x70u;
    static constexpr ::std::size_t kField_m_Timer = 0x74u;
    static constexpr ::std::size_t kField_m_IfPostAudio = 0x78u;
    static constexpr ::std::size_t kField_m_IfInUse = 0x79u;
    static constexpr ::std::size_t kField_m_IfStopPlay = 0x7Au;
    static constexpr ::std::size_t kField_m_IfInDistRangeBefore = 0x7Bu;
    static constexpr ::std::size_t kField_m_ActivePatternCount = 0x7Cu;
    static constexpr ::std::size_t kField_m_VisiablePatternCount = 0x80u;
    static constexpr ::std::size_t kField_m_PatternBounds = 0x84u;
    static constexpr ::std::size_t kField_m_OwnerFMSystem_k_u_BackingField = 0xA0u;
    static constexpr ::std::uint32_t kStatic_m_CustomDataID = 0xECE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE058180u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE0581B0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE053580u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xE053610u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xE054090u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xE0540F0u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xE054150u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xE0541C0u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_POOKPLGCKFE = 0xE054230u;
    static constexpr int kSlot_POOKPLGCKFE = 19;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xE054270u;
    static constexpr int kSlot_NEKGALPLEOH = 26;
    static constexpr ::std::uintptr_t kRva_MHFNJCLKNMG = 0xE055300u;
    static constexpr int kSlot_MHFNJCLKNMG = 27;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE0553E0u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_get_OwnerFMSystem = 0xE057480u;
    static constexpr int kSlot_get_OwnerFMSystem = 32;
    static constexpr ::std::uintptr_t kRva_set_OwnerFMSystem = 0xE057490u;
    static constexpr int kSlot_set_OwnerFMSystem = 33;
    static constexpr ::std::uintptr_t kRva_ChannelName = 0xE0574A0u;
    static constexpr int kSlot_ChannelName = 34;
    static constexpr ::std::uintptr_t kRva_SampleDelay = 0xE057520u;
    static constexpr int kSlot_SampleDelay = 35;
    static constexpr ::std::uintptr_t kRva_OnSample = 0xE057560u;
    static constexpr int kSlot_OnSample = 36;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xE053C10u;
    static constexpr ::std::uintptr_t kRva_MDDMOALLNAK = 0xE0561B0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xE053C50u;
    static constexpr ::std::uintptr_t kRva_FPGHCHHBJHD = 0xE057C20u;
    static constexpr ::std::uintptr_t kRva_FNOBJKFKDFH = 0xE057C70u;
    static constexpr ::std::uintptr_t kRva_EFCHDBOJAAP = 0xE055900u;
    static constexpr ::std::uintptr_t kRva_LDECEONJMGB = 0xE057600u;
    static constexpr ::std::uintptr_t kRva_CJHMMEAKMGP = 0xE057D80u;
    static constexpr ::std::uintptr_t kRva_MLMMAOCMFKH = 0xE057B80u;
    static constexpr ::std::uintptr_t kRva_JEPGOJGADHI = 0xE056F00u;
    static constexpr ::std::uintptr_t kRva_FKKCKPIMHJO = 0xE058070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicPatternEmitterBehavior_TypeDefinitionIndex = 74088u;
#pragma pack(push, 1)
class DynamicPatternEmitterBehavior : public ::RPG::Client::TABehaviorBase {
public:
    using PatternData = ::RPG::Client::DynamicPatternEmitterBehavior__PatternData;
    using SimulationSpaceType = ::RPG::Client::DynamicPatternEmitterBehavior__SimulationSpaceType;
    ::System::Boolean m_IsVisiable; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single m_SignalOpacity; // 0x3C
    ::UnityEngine::Vector3 m_CameraPos; // 0x40
    ::UnityEngine::Vector3 m_PlayerPos; // 0x4C
    ::UnityEngine::MaterialPropertyBlock* m_MaterialPropertyBlock; // 0x58
    ::Il2CppArray<::UnityEngine::Matrix4x4>* m_MatrixList; // 0x60
    ::Il2CppArray<::UnityEngine::Vector4>* m_CustomDatas; // 0x68
    ::System::Boolean m_IfPreviewAudio; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::System::Single m_Timer; // 0x74
    ::System::Boolean m_IfPostAudio; // 0x78
    ::System::Boolean m_IfInUse; // 0x79
    ::System::Boolean m_IfStopPlay; // 0x7A
    ::System::Boolean m_IfInDistRangeBefore; // 0x7B
    ::System::Int32 m_ActivePatternCount; // 0x7C
    ::System::Int32 m_VisiablePatternCount; // 0x80
    ::UnityEngine::Bounds m_PatternBounds; // 0x84
    ::std::uint8_t _pad_0x9C[0x4];
    ::CADDDIKDHBJ* m_OwnerFMSystem_k_u_BackingField; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_CustomDataID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DynamicPatternEmitterBehavior_TypeDefinitionIndex, 0xECE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE058180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE0581B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE053580u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xE053610u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xE054090u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xE0540F0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xE054150u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xE0541C0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_POOKPLGCKFE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_POOKPLGCKFE { static constexpr ::std::uintptr_t rva = 0xE054230u; static constexpr int slot = 19; static constexpr ::std::string_view name = "POOKPLGCKFE"; using Fn = Fn_POOKPLGCKFE; };
    ::System::Boolean POOKPLGCKFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_POOKPLGCKFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_POOKPLGCKFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_POOKPLGCKFE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xE054270u; static constexpr int slot = 26; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NEKGALPLEOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_MHFNJCLKNMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHFNJCLKNMG { static constexpr ::std::uintptr_t rva = 0xE055300u; static constexpr int slot = 27; static constexpr ::std::string_view name = "MHFNJCLKNMG"; using Fn = Fn_MHFNJCLKNMG; };
    ::System::Void MHFNJCLKNMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_MHFNJCLKNMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_MHFNJCLKNMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MHFNJCLKNMG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE0553E0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_get_OwnerFMSystem = ::CADDDIKDHBJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerFMSystem { static constexpr ::std::uintptr_t rva = 0xE057480u; static constexpr int slot = 32; static constexpr ::std::string_view name = "get_OwnerFMSystem"; using Fn = Fn_get_OwnerFMSystem; };
    ::CADDDIKDHBJ* get_OwnerFMSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_GET_OWNERFMSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CADDDIKDHBJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_GET_OWNERFMSYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CADDDIKDHBJ* CallVirtual_get_OwnerFMSystem() {
        return ::unitysdk::invoke_virtual<::CADDDIKDHBJ*>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_set_OwnerFMSystem = ::System::Void (*)(void*, ::CADDDIKDHBJ*, const ::MethodInfo*);
    struct Hook_set_OwnerFMSystem { static constexpr ::std::uintptr_t rva = 0xE057490u; static constexpr int slot = 33; static constexpr ::std::string_view name = "set_OwnerFMSystem"; using Fn = Fn_set_OwnerFMSystem; };
    ::System::Void set_OwnerFMSystem(::CADDDIKDHBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_SET_OWNERFMSYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CADDDIKDHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_SET_OWNERFMSYSTEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OwnerFMSystem(::CADDDIKDHBJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_ChannelName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ChannelName { static constexpr ::std::uintptr_t rva = 0xE0574A0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "ChannelName"; using Fn = Fn_ChannelName; };
    ::System::String* ChannelName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_CHANNELNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_CHANNELNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ChannelName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_SampleDelay = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_SampleDelay { static constexpr ::std::uintptr_t rva = 0xE057520u; static constexpr int slot = 35; static constexpr ::std::string_view name = "SampleDelay"; using Fn = Fn_SampleDelay; };
    ::System::Single SampleDelay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_SAMPLEDELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_SAMPLEDELAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_SampleDelay() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_OnSample = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnSample { static constexpr ::std::uintptr_t rva = 0xE057560u; static constexpr int slot = 36; static constexpr ::std::string_view name = "OnSample"; using Fn = Fn_OnSample; };
    ::System::Void OnSample(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_ONSAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_ONSAMPLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSample(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::DynamicPatternEmitterMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xE053C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::DynamicPatternEmitterMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DynamicPatternEmitterMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MDDMOALLNAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MDDMOALLNAK { static constexpr ::std::uintptr_t rva = 0xE0561B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDDMOALLNAK"; using Fn = Fn_MDDMOALLNAK; };
    ::System::Void MDDMOALLNAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_MDDMOALLNAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_MDDMOALLNAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xE053C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPGHCHHBJHD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FPGHCHHBJHD { static constexpr ::std::uintptr_t rva = 0xE057C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPGHCHHBJHD"; using Fn = Fn_FPGHCHHBJHD; };
    ::System::Void FPGHCHHBJHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_FPGHCHHBJHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_FPGHCHHBJHD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FNOBJKFKDFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNOBJKFKDFH { static constexpr ::std::uintptr_t rva = 0xE057C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNOBJKFKDFH"; using Fn = Fn_FNOBJKFKDFH; };
    ::System::Void FNOBJKFKDFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_FNOBJKFKDFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_FNOBJKFKDFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFCHDBOJAAP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EFCHDBOJAAP { static constexpr ::std::uintptr_t rva = 0xE055900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFCHDBOJAAP"; using Fn = Fn_EFCHDBOJAAP; };
    ::System::Void EFCHDBOJAAP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_EFCHDBOJAAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_EFCHDBOJAAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDECEONJMGB = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_LDECEONJMGB { static constexpr ::std::uintptr_t rva = 0xE057600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDECEONJMGB"; using Fn = Fn_LDECEONJMGB; };
    ::System::Void LDECEONJMGB(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::System::Single* a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_LDECEONJMGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_LDECEONJMGB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CJHMMEAKMGP = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_CJHMMEAKMGP { static constexpr ::std::uintptr_t rva = 0xE057D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJHMMEAKMGP"; using Fn = Fn_CJHMMEAKMGP; };
    ::UnityEngine::Bounds CJHMMEAKMGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_CJHMMEAKMGP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_CJHMMEAKMGP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MLMMAOCMFKH = ::UnityEngine::Vector4 (*)(void*, ::System::Single, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MLMMAOCMFKH { static constexpr ::std::uintptr_t rva = 0xE057B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLMMAOCMFKH"; using Fn = Fn_MLMMAOCMFKH; };
    ::UnityEngine::Vector4 MLMMAOCMFKH(::System::Single a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_MLMMAOCMFKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::System::Single, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_MLMMAOCMFKH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JEPGOJGADHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEPGOJGADHI { static constexpr ::std::uintptr_t rva = 0xE056F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEPGOJGADHI"; using Fn = Fn_JEPGOJGADHI; };
    ::System::Void JEPGOJGADHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_JEPGOJGADHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_JEPGOJGADHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FKKCKPIMHJO = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_FKKCKPIMHJO { static constexpr ::std::uintptr_t rva = 0xE058070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKKCKPIMHJO"; using Fn = Fn_FKKCKPIMHJO; };
    ::System::Void FKKCKPIMHJO(::System::String* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_FKKCKPIMHJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_FKKCKPIMHJO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicPatternEmitterBehavior) == 0xA8, "DynamicPatternEmitterBehavior size mismatch");
static_assert(offsetof(DynamicPatternEmitterBehavior, m_IsVisiable) == 0x38, "DynamicPatternEmitterBehavior.m_IsVisiable offset mismatch");
static_assert(offsetof(DynamicPatternEmitterBehavior, m_SignalOpacity) == 0x3C, "DynamicPatternEmitterBehavior.m_SignalOpacity offset mismatch");
static_assert(offsetof(DynamicPatternEmitterBehavior, m_CameraPos) == 0x40, "DynamicPatternEmitterBehavior.m_CameraPos offset mismatch");
static_assert(offsetof(DynamicPatternEmitterBehavior, m_PlayerPos) == 0x4C, "DynamicPatternEmitterBehavior.m_PlayerPos offset mismatch");
static_assert(offsetof(DynamicPatternEmitterBehavior, m_MaterialPropertyBlock) == 0x58, "DynamicPatternEmitterBehavior.m_MaterialPropertyBlock offset mismatch");
static_assert(offsetof(DynamicPatternEmitterBehavior, m_MatrixList) == 0x60, "DynamicPatternEmitterBehavior.m_MatrixList offset mismatch");
static_assert(offsetof(DynamicPatternEmitterBehavior, m_CustomDatas) == 0x68, "DynamicPatternEmitterBehavior.m_CustomDatas offset mismatch");
static_assert(offsetof(DynamicPatternEmitterBehavior, m_IfPreviewAudio) == 0x70, "DynamicPatternEmitterBehavior.m_IfPreviewAudio offset mismatch");
static_assert(offsetof(DynamicPatternEmitterBehavior, m_Timer) == 0x74, "DynamicPatternEmitterBehavior.m_Timer offset mismatch");
static_assert(offsetof(DynamicPatternEmitterBehavior, m_IfPostAudio) == 0x78, "DynamicPatternEmitterBehavior.m_IfPostAudio offset mismatch");
static_assert(offsetof(DynamicPatternEmitterBehavior, m_IfInUse) == 0x79, "DynamicPatternEmitterBehavior.m_IfInUse offset mismatch");
static_assert(offsetof(DynamicPatternEmitterBehavior, m_IfStopPlay) == 0x7A, "DynamicPatternEmitterBehavior.m_IfStopPlay offset mismatch");
static_assert(offsetof(DynamicPatternEmitterBehavior, m_IfInDistRangeBefore) == 0x7B, "DynamicPatternEmitterBehavior.m_IfInDistRangeBefore offset mismatch");
static_assert(offsetof(DynamicPatternEmitterBehavior, m_ActivePatternCount) == 0x7C, "DynamicPatternEmitterBehavior.m_ActivePatternCount offset mismatch");
static_assert(offsetof(DynamicPatternEmitterBehavior, m_VisiablePatternCount) == 0x80, "DynamicPatternEmitterBehavior.m_VisiablePatternCount offset mismatch");
static_assert(offsetof(DynamicPatternEmitterBehavior, m_PatternBounds) == 0x84, "DynamicPatternEmitterBehavior.m_PatternBounds offset mismatch");
static_assert(offsetof(DynamicPatternEmitterBehavior, m_OwnerFMSystem_k_u_BackingField) == 0xA0, "DynamicPatternEmitterBehavior.m_OwnerFMSystem_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
