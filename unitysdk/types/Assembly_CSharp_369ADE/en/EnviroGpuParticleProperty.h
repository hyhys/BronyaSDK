#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnviroAssetProperty.h"

#define ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x16FE1C10)
#define ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x16FE1D50)
#define ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_CCTOR_OFFSET UNITYSDK_OFFSET(0x16FE8C60)
#define ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_FMDIMGPGIHD_OFFSET UNITYSDK_OFFSET(0x16FE2130)
#define ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_LPCOOHGAICK_OFFSET UNITYSDK_OFFSET(0x16FE2450)
#define ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_DNJIAAJGNMJ_OFFSET UNITYSDK_OFFSET(0x16FE2590)
#define ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_LGNNAOLPNIP_OFFSET UNITYSDK_OFFSET(0x16FE2610)
#define ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0x16FE2CF0)
#define ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_EEPIDFNPIPG_OFFSET UNITYSDK_OFFSET(0x16FE36E0)
#define ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_GOHOOFAPHKP_OFFSET UNITYSDK_OFFSET(0x16FE5890)
#define ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_AFHGEEMLPLC_OFFSET UNITYSDK_OFFSET(0x16FE5A80)
#define ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0x16FE5B90)
#define ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_IKOHLHDGFKH_OFFSET UNITYSDK_OFFSET(0x16FE5CE0)
#define ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_EAIHBIMFKPE_OFFSET UNITYSDK_OFFSET(0x16FE30C0)
#define ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_DCEDDCPIHPC_OFFSET UNITYSDK_OFFSET(0x16FE33F0)
#define ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0x16FE6D70)
#define ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_CIDBPDMJMMJ_OFFSET UNITYSDK_OFFSET(0x16FE7B00)
#define ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_KIJHKHCLJBL_OFFSET UNITYSDK_OFFSET(0x16FE7DB0)
#define ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_AOHGNELBJOB_OFFSET UNITYSDK_OFFSET(0x16FE80C0)
#define ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_MIDBIIDBIMC_OFFSET UNITYSDK_OFFSET(0x16FE8560)
#define ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_AHNDNJDFPED_OFFSET UNITYSDK_OFFSET(0x16FE8890)
#define ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_ONGEFLHHCAG_OFFSET UNITYSDK_OFFSET(0x16FE53E0)

namespace EnviromentSystem {
namespace offsets {
struct EnviroGpuParticleProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51533u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnlyInHighQuality = 0x50u;
    static constexpr ::std::size_t kField_OccluderAsVolume = 0x51u;
    static constexpr ::std::size_t kField_m_GpuParticles = 0x58u;
    static constexpr ::std::size_t kField_PerlinNoise2D = 0x60u;
    static constexpr ::std::size_t kField_PerlinNoise3D = 0x68u;
    static constexpr ::std::size_t kField_m_Enable = 0x70u;
    static constexpr ::std::size_t kField_tmpMaterial = 0x78u;
    static constexpr ::std::size_t kField_m_OccludersMatrixArray = 0x80u;
    static constexpr ::std::uint32_t kStatic_m_Noise2DPath = 0xFD70u;
    static constexpr ::std::uint32_t kStatic_GpuParticleOccluders = 0xFD78u;
    static constexpr ::std::uint32_t kStatic_m_Noise3DPath = 0xFD80u;
    static constexpr ::std::uint32_t kStatic_m_WindGlobalShaderID = 0x5850u;
    static constexpr ::std::uint32_t kStatic_m_NoiseTexShaderID = 0x5854u;
    static constexpr ::std::uint32_t kStatic_m_OccluderAsVolumeID = 0x5858u;
    static constexpr ::std::uint32_t kStatic_m_PositionTexReadShaderID = 0x585Cu;
    static constexpr ::std::uint32_t kStatic_m_GpuParticleOccluderID = 0x5860u;
    static constexpr ::std::uint32_t kStatic_m_RangeMinOldShaderID = 0x5864u;
    static constexpr ::std::uint32_t kStatic_m_NoiseTillingShaderID = 0x5868u;
    static constexpr ::std::uint32_t kStatic_m_DeltaTimeShaderID = 0x586Cu;
    static constexpr ::std::uint32_t kStatic_m_RandomSizeShaderID = 0x5870u;
    static constexpr ::std::uint32_t kStatic_m_SpeedTexShaderID = 0x5874u;
    static constexpr ::std::uint32_t kStatic_m_WindScaleShaderID = 0x5878u;
    static constexpr ::std::uint32_t kStatic_m_SpeedTexReadShaderID = 0x587Cu;
    static constexpr ::std::uint32_t kStatic_m_TimeShaderID = 0x5880u;
    static constexpr ::std::uint32_t kStatic_m_PositionTexShaderID = 0x5884u;
    static constexpr ::std::uint32_t kStatic_m_WindZoneShaderID = 0x5888u;
    static constexpr ::std::uint32_t kStatic_m_Occluder = 0x588Cu;
    static constexpr ::std::uint32_t kStatic_m_RangeMaxOldShaderID = 0x5890u;
    static constexpr ::std::uint32_t kStatic_m_NoiseScaleShaderID = 0x5894u;
    static constexpr ::std::uint32_t kStatic_m_WindZoneBBoxMaxPosShaderID = 0x5898u;
    static constexpr ::std::uint32_t kStatic_m_RangeMaxShaderID = 0x589Cu;
    static constexpr ::std::uint32_t kStatic_m_WindZoneBBoxMinPosShaderID = 0x58A0u;
    static constexpr ::std::uint32_t kStatic_m_NoiseTex2DShaderID = 0x58A4u;
    static constexpr ::std::uint32_t kStatic_m_RangeMinShaderID = 0x58A8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FE1C10u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x16FE1D50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16FE8C60u;
    static constexpr ::std::uintptr_t kRva_FMDIMGPGIHD = 0x16FE2130u;
    static constexpr int kSlot_FMDIMGPGIHD = 10;
    static constexpr ::std::uintptr_t kRva_LPCOOHGAICK = 0x16FE2450u;
    static constexpr int kSlot_LPCOOHGAICK = 13;
    static constexpr ::std::uintptr_t kRva_DNJIAAJGNMJ = 0x16FE2590u;
    static constexpr int kSlot_DNJIAAJGNMJ = 6;
    static constexpr ::std::uintptr_t kRva_LGNNAOLPNIP = 0x16FE2610u;
    static constexpr int kSlot_LGNNAOLPNIP = 7;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0x16FE2CF0u;
    static constexpr int kSlot_PPEGOIODAKI = 9;
    static constexpr ::std::uintptr_t kRva_EEPIDFNPIPG = 0x16FE36E0u;
    static constexpr int kSlot_EEPIDFNPIPG = 24;
    static constexpr ::std::uintptr_t kRva_GOHOOFAPHKP = 0x16FE5890u;
    static constexpr int kSlot_GOHOOFAPHKP = 21;
    static constexpr ::std::uintptr_t kRva_AFHGEEMLPLC = 0x16FE5A80u;
    static constexpr int kSlot_AFHGEEMLPLC = 20;
    static constexpr ::std::uintptr_t kRva_BLILDBCEGFH = 0x16FE5B90u;
    static constexpr ::std::uintptr_t kRva_IKOHLHDGFKH = 0x16FE5CE0u;
    static constexpr int kSlot_IKOHLHDGFKH = 23;
    static constexpr ::std::uintptr_t kRva_EAIHBIMFKPE = 0x16FE30C0u;
    static constexpr int kSlot_EAIHBIMFKPE = 11;
    static constexpr ::std::uintptr_t kRva_DCEDDCPIHPC = 0x16FE33F0u;
    static constexpr int kSlot_DCEDDCPIHPC = 12;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0x16FE6D70u;
    static constexpr int kSlot_DIOEAJEHHND = 19;
    static constexpr ::std::uintptr_t kRva_CIDBPDMJMMJ = 0x16FE7B00u;
    static constexpr int kSlot_CIDBPDMJMMJ = 18;
    static constexpr ::std::uintptr_t kRva_KIJHKHCLJBL = 0x16FE7DB0u;
    static constexpr int kSlot_KIJHKHCLJBL = 16;
    static constexpr ::std::uintptr_t kRva_AOHGNELBJOB = 0x16FE80C0u;
    static constexpr int kSlot_AOHGNELBJOB = 17;
    static constexpr ::std::uintptr_t kRva_MIDBIIDBIMC = 0x16FE8560u;
    static constexpr ::std::uintptr_t kRva_AHNDNJDFPED = 0x16FE8890u;
    static constexpr ::std::uintptr_t kRva_ONGEFLHHCAG = 0x16FE53E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviroGpuParticleProperty_TypeDefinitionIndex = 51533u;
#pragma pack(push, 1)
class EnviroGpuParticleProperty : public ::EnviromentSystem::EnviroAssetProperty {
public:
    using ParticleSimulationType = ::EnviromentSystem::EnviroGpuParticleProperty__ParticleSimulationType;
    using EnviroGpuParticle = ::EnviromentSystem::EnviroGpuParticleProperty__EnviroGpuParticle;
    using u_u_c = ::EnviromentSystem::EnviroGpuParticleProperty__u_u_c;
    ::System::Boolean OnlyInHighQuality; // 0x50
    ::System::Boolean OccluderAsVolume; // 0x51
    ::std::uint8_t _pad_0x52[0x6];
    ::Il2CppList<::EnviromentSystem::EnviroGpuParticleProperty__EnviroGpuParticle>* m_GpuParticles; // 0x58
    ::UnityEngine::Texture2D* PerlinNoise2D; // 0x60
    ::UnityEngine::Texture2D* PerlinNoise3D; // 0x68
    ::System::Boolean m_Enable; // 0x70
    ::std::uint8_t _pad_0x71[0x7];
    ::Il2CppList<::UnityEngine::Material*>* tmpMaterial; // 0x78
    ::Il2CppArray<::UnityEngine::Matrix4x4>* m_OccludersMatrixArray; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_m_Noise2DPath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(EnviroGpuParticleProperty_TypeDefinitionIndex, 0xFD70u));
    }
    [[nodiscard]] static ::Il2CppList<::RPG::Client::GpuParticleOccluder*>** StaticGet_GpuParticleOccluders() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::Client::GpuParticleOccluder*>**>(::Il2CppClass::GetStaticFieldFromIndex(EnviroGpuParticleProperty_TypeDefinitionIndex, 0xFD78u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_Noise3DPath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(EnviroGpuParticleProperty_TypeDefinitionIndex, 0xFD80u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_WindGlobalShaderID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnviroGpuParticleProperty_TypeDefinitionIndex, 0x5850u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_NoiseTexShaderID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnviroGpuParticleProperty_TypeDefinitionIndex, 0x5854u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_OccluderAsVolumeID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnviroGpuParticleProperty_TypeDefinitionIndex, 0x5858u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_PositionTexReadShaderID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnviroGpuParticleProperty_TypeDefinitionIndex, 0x585Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_GpuParticleOccluderID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnviroGpuParticleProperty_TypeDefinitionIndex, 0x5860u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_RangeMinOldShaderID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnviroGpuParticleProperty_TypeDefinitionIndex, 0x5864u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_NoiseTillingShaderID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnviroGpuParticleProperty_TypeDefinitionIndex, 0x5868u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DeltaTimeShaderID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnviroGpuParticleProperty_TypeDefinitionIndex, 0x586Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_RandomSizeShaderID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnviroGpuParticleProperty_TypeDefinitionIndex, 0x5870u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SpeedTexShaderID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnviroGpuParticleProperty_TypeDefinitionIndex, 0x5874u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_WindScaleShaderID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnviroGpuParticleProperty_TypeDefinitionIndex, 0x5878u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SpeedTexReadShaderID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnviroGpuParticleProperty_TypeDefinitionIndex, 0x587Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_TimeShaderID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnviroGpuParticleProperty_TypeDefinitionIndex, 0x5880u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_PositionTexShaderID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnviroGpuParticleProperty_TypeDefinitionIndex, 0x5884u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_WindZoneShaderID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnviroGpuParticleProperty_TypeDefinitionIndex, 0x5888u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_Occluder() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnviroGpuParticleProperty_TypeDefinitionIndex, 0x588Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_RangeMaxOldShaderID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnviroGpuParticleProperty_TypeDefinitionIndex, 0x5890u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_NoiseScaleShaderID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnviroGpuParticleProperty_TypeDefinitionIndex, 0x5894u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_WindZoneBBoxMaxPosShaderID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnviroGpuParticleProperty_TypeDefinitionIndex, 0x5898u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_RangeMaxShaderID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnviroGpuParticleProperty_TypeDefinitionIndex, 0x589Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_WindZoneBBoxMinPosShaderID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnviroGpuParticleProperty_TypeDefinitionIndex, 0x58A0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_NoiseTex2DShaderID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnviroGpuParticleProperty_TypeDefinitionIndex, 0x58A4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_RangeMinShaderID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnviroGpuParticleProperty_TypeDefinitionIndex, 0x58A8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FE1C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EnviromentSystem::EnviromentProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::EnviromentSystem::EnviroGpuParticleProperty*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x16FE1D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::EnviromentSystem::EnviroGpuParticleProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviroGpuParticleProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16FE8C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FMDIMGPGIHD = ::System::Boolean (*)(void*, ::EnviromentSystem::EnviroProperty*, const ::MethodInfo*);
    struct Hook_FMDIMGPGIHD { static constexpr ::std::uintptr_t rva = 0x16FE2130u; static constexpr int slot = 10; static constexpr ::std::string_view name = "FMDIMGPGIHD"; using Fn = Fn_FMDIMGPGIHD; };
    ::System::Boolean FMDIMGPGIHD(::EnviromentSystem::EnviroProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_FMDIMGPGIHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EnviromentSystem::EnviroProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_FMDIMGPGIHD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FMDIMGPGIHD(::EnviromentSystem::EnviroProperty* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_LPCOOHGAICK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LPCOOHGAICK { static constexpr ::std::uintptr_t rva = 0x16FE2450u; static constexpr int slot = 13; static constexpr ::std::string_view name = "LPCOOHGAICK"; using Fn = Fn_LPCOOHGAICK; };
    ::System::Void LPCOOHGAICK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_LPCOOHGAICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_LPCOOHGAICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LPCOOHGAICK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_DNJIAAJGNMJ = ::System::Void (*)(void*, ::EnviromentSystem::EnviroProperty*, const ::MethodInfo*);
    struct Hook_DNJIAAJGNMJ { static constexpr ::std::uintptr_t rva = 0x16FE2590u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DNJIAAJGNMJ"; using Fn = Fn_DNJIAAJGNMJ; };
    ::System::Void DNJIAAJGNMJ(::EnviromentSystem::EnviroProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_DNJIAAJGNMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviroProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_DNJIAAJGNMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DNJIAAJGNMJ(::EnviromentSystem::EnviroProperty* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_LGNNAOLPNIP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LGNNAOLPNIP { static constexpr ::std::uintptr_t rva = 0x16FE2610u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LGNNAOLPNIP"; using Fn = Fn_LGNNAOLPNIP; };
    ::System::Void LGNNAOLPNIP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_LGNNAOLPNIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_LGNNAOLPNIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LGNNAOLPNIP(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::EnviromentSystem::EnviroProperty*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0x16FE2CF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::EnviromentSystem::EnviroProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviroProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PPEGOIODAKI(::EnviromentSystem::EnviroProperty* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_EEPIDFNPIPG = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_EEPIDFNPIPG { static constexpr ::std::uintptr_t rva = 0x16FE36E0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "EEPIDFNPIPG"; using Fn = Fn_EEPIDFNPIPG; };
    ::System::Void EEPIDFNPIPG(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_EEPIDFNPIPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_EEPIDFNPIPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EEPIDFNPIPG(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_GOHOOFAPHKP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOHOOFAPHKP { static constexpr ::std::uintptr_t rva = 0x16FE5890u; static constexpr int slot = 21; static constexpr ::std::string_view name = "GOHOOFAPHKP"; using Fn = Fn_GOHOOFAPHKP; };
    ::System::Void GOHOOFAPHKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_GOHOOFAPHKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_GOHOOFAPHKP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GOHOOFAPHKP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_AFHGEEMLPLC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AFHGEEMLPLC { static constexpr ::std::uintptr_t rva = 0x16FE5A80u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AFHGEEMLPLC"; using Fn = Fn_AFHGEEMLPLC; };
    ::System::Void AFHGEEMLPLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_AFHGEEMLPLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_AFHGEEMLPLC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AFHGEEMLPLC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_BLILDBCEGFH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BLILDBCEGFH { static constexpr ::std::uintptr_t rva = 0x16FE5B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLILDBCEGFH"; using Fn = Fn_BLILDBCEGFH; };
    ::System::Void BLILDBCEGFH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_BLILDBCEGFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_BLILDBCEGFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKOHLHDGFKH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IKOHLHDGFKH { static constexpr ::std::uintptr_t rva = 0x16FE5CE0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "IKOHLHDGFKH"; using Fn = Fn_IKOHLHDGFKH; };
    ::System::Void IKOHLHDGFKH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_IKOHLHDGFKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_IKOHLHDGFKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IKOHLHDGFKH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_EAIHBIMFKPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EAIHBIMFKPE { static constexpr ::std::uintptr_t rva = 0x16FE30C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "EAIHBIMFKPE"; using Fn = Fn_EAIHBIMFKPE; };
    ::System::Void EAIHBIMFKPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_EAIHBIMFKPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_EAIHBIMFKPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EAIHBIMFKPE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_DCEDDCPIHPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DCEDDCPIHPC { static constexpr ::std::uintptr_t rva = 0x16FE33F0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "DCEDDCPIHPC"; using Fn = Fn_DCEDDCPIHPC; };
    ::System::Void DCEDDCPIHPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_DCEDDCPIHPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_DCEDDCPIHPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DCEDDCPIHPC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0x16FE6D70u; static constexpr int slot = 19; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DIOEAJEHHND() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_CIDBPDMJMMJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIDBPDMJMMJ { static constexpr ::std::uintptr_t rva = 0x16FE7B00u; static constexpr int slot = 18; static constexpr ::std::string_view name = "CIDBPDMJMMJ"; using Fn = Fn_CIDBPDMJMMJ; };
    ::System::Void CIDBPDMJMMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_CIDBPDMJMMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_CIDBPDMJMMJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CIDBPDMJMMJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_KIJHKHCLJBL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIJHKHCLJBL { static constexpr ::std::uintptr_t rva = 0x16FE7DB0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "KIJHKHCLJBL"; using Fn = Fn_KIJHKHCLJBL; };
    ::System::Void KIJHKHCLJBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_KIJHKHCLJBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_KIJHKHCLJBL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KIJHKHCLJBL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_AOHGNELBJOB = ::System::Void (*)(void*, ::Il2CppList<::System::String*>**, ::Il2CppList<::System::Type*>**, const ::MethodInfo*);
    struct Hook_AOHGNELBJOB { static constexpr ::std::uintptr_t rva = 0x16FE80C0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "AOHGNELBJOB"; using Fn = Fn_AOHGNELBJOB; };
    ::System::Void AOHGNELBJOB(::Il2CppList<::System::String*>** a1, ::Il2CppList<::System::Type*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_AOHGNELBJOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>**, ::Il2CppList<::System::Type*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_AOHGNELBJOB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AOHGNELBJOB(::Il2CppList<::System::String*>** a1, ::Il2CppList<::System::Type*>** a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_MIDBIIDBIMC = ::System::Void (*)(::RPG::Client::GpuParticleOccluder*, const ::MethodInfo*);
    struct Hook_MIDBIIDBIMC { static constexpr ::std::uintptr_t rva = 0x16FE8560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIDBIIDBIMC"; using Fn = Fn_MIDBIIDBIMC; };
    static ::System::Void MIDBIIDBIMC(::RPG::Client::GpuParticleOccluder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_MIDBIIDBIMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::GpuParticleOccluder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_MIDBIIDBIMC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AHNDNJDFPED = ::System::Void (*)(::RPG::Client::GpuParticleOccluder*, const ::MethodInfo*);
    struct Hook_AHNDNJDFPED { static constexpr ::std::uintptr_t rva = 0x16FE8890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHNDNJDFPED"; using Fn = Fn_AHNDNJDFPED; };
    static ::System::Void AHNDNJDFPED(::RPG::Client::GpuParticleOccluder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_AHNDNJDFPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::GpuParticleOccluder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_AHNDNJDFPED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ONGEFLHHCAG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ONGEFLHHCAG { static constexpr ::std::uintptr_t rva = 0x16FE53E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONGEFLHHCAG"; using Fn = Fn_ONGEFLHHCAG; };
    ::System::Void ONGEFLHHCAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_ONGEFLHHCAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGPUPARTICLEPROPERTY_ONGEFLHHCAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviroGpuParticleProperty) == 0x88, "EnviroGpuParticleProperty size mismatch");
static_assert(offsetof(EnviroGpuParticleProperty, OnlyInHighQuality) == 0x50, "EnviroGpuParticleProperty.OnlyInHighQuality offset mismatch");
static_assert(offsetof(EnviroGpuParticleProperty, OccluderAsVolume) == 0x51, "EnviroGpuParticleProperty.OccluderAsVolume offset mismatch");
static_assert(offsetof(EnviroGpuParticleProperty, m_GpuParticles) == 0x58, "EnviroGpuParticleProperty.m_GpuParticles offset mismatch");
static_assert(offsetof(EnviroGpuParticleProperty, PerlinNoise2D) == 0x60, "EnviroGpuParticleProperty.PerlinNoise2D offset mismatch");
static_assert(offsetof(EnviroGpuParticleProperty, PerlinNoise3D) == 0x68, "EnviroGpuParticleProperty.PerlinNoise3D offset mismatch");
static_assert(offsetof(EnviroGpuParticleProperty, m_Enable) == 0x70, "EnviroGpuParticleProperty.m_Enable offset mismatch");
static_assert(offsetof(EnviroGpuParticleProperty, tmpMaterial) == 0x78, "EnviroGpuParticleProperty.tmpMaterial offset mismatch");
static_assert(offsetof(EnviroGpuParticleProperty, m_OccludersMatrixArray) == 0x80, "EnviroGpuParticleProperty.m_OccludersMatrixArray offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystem
