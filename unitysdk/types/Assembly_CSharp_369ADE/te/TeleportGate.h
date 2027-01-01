#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/te/TeleportGateInfo.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_TELEPORTGATE_CTOR_OFFSET UNITYSDK_OFFSET(0xF1D84F0)
#define RPG_CLIENT_PROP_TELEPORTGATE_CCTOR_OFFSET UNITYSDK_OFFSET(0xF1D8570)
#define RPG_CLIENT_PROP_TELEPORTGATE_INITGATE_OFFSET UNITYSDK_OFFSET(0xF1D5670)
#define RPG_CLIENT_PROP_TELEPORTGATE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF1D5FD0)
#define RPG_CLIENT_PROP_TELEPORTGATE_TICK_OFFSET UNITYSDK_OFFSET(0xF1D6890)
#define RPG_CLIENT_PROP_TELEPORTGATE_SETGATEISOLATED_OFFSET UNITYSDK_OFFSET(0xF1D6940)
#define RPG_CLIENT_PROP_TELEPORTGATE_DISABLETRIGGER_OFFSET UNITYSDK_OFFSET(0xF1D6990)
#define RPG_CLIENT_PROP_TELEPORTGATE_ENABLETRIGGER_OFFSET UNITYSDK_OFFSET(0xF1D69F0)
#define RPG_CLIENT_PROP_TELEPORTGATE_ACTIVEGATE_OFFSET UNITYSDK_OFFSET(0xF1D6B90)
#define RPG_CLIENT_PROP_TELEPORTGATE_SETGATECONNECTED_OFFSET UNITYSDK_OFFSET(0xF1D6C10)
#define RPG_CLIENT_PROP_TELEPORTGATE_DOROTATE_OFFSET UNITYSDK_OFFSET(0xF1D6CA0)
#define RPG_CLIENT_PROP_TELEPORTGATE_SETFORBIDAIMROTATION_OFFSET UNITYSDK_OFFSET(0xF1D6EA0)
#define RPG_CLIENT_PROP_TELEPORTGATE_GETPROP_OFFSET UNITYSDK_OFFSET(0xF1D6EF0)
#define RPG_CLIENT_PROP_TELEPORTGATE_JADCIAHCPHE_OFFSET UNITYSDK_OFFSET(0xF1D6F30)
#define RPG_CLIENT_PROP_TELEPORTGATE_EGMPJBFIAOF_OFFSET UNITYSDK_OFFSET(0xF1D5D80)
#define RPG_CLIENT_PROP_TELEPORTGATE_CMNLKLJAPKH_OFFSET UNITYSDK_OFFSET(0xF1D6F80)
#define RPG_CLIENT_PROP_TELEPORTGATE_LOEDNMMDDIK_OFFSET UNITYSDK_OFFSET(0xF1D73B0)
#define RPG_CLIENT_PROP_TELEPORTGATE_MCAELMFPMNG_OFFSET UNITYSDK_OFFSET(0xF1D7850)
#define RPG_CLIENT_PROP_TELEPORTGATE_CHKJEGOMFAC_OFFSET UNITYSDK_OFFSET(0xF1D5E60)
#define RPG_CLIENT_PROP_TELEPORTGATE_FFOACLJOLJK_OFFSET UNITYSDK_OFFSET(0xF1D6B30)
#define RPG_CLIENT_PROP_TELEPORTGATE_APPFPDHNPIN_OFFSET UNITYSDK_OFFSET(0xF1D6DF0)
#define RPG_CLIENT_PROP_TELEPORTGATE_FDBHNPOPGML_OFFSET UNITYSDK_OFFSET(0xF1D78A0)
#define RPG_CLIENT_PROP_TELEPORTGATE_FHAIFKOHCAH_OFFSET UNITYSDK_OFFSET(0xF1D7C50)
#define RPG_CLIENT_PROP_TELEPORTGATE_DGFPGHDBHEO_OFFSET UNITYSDK_OFFSET(0xF1D7FF0)
#define RPG_CLIENT_PROP_TELEPORTGATE_FJHEIEFJGGM_OFFSET UNITYSDK_OFFSET(0xF1D8040)
#define RPG_CLIENT_PROP_TELEPORTGATE_ALGBFIAIMDJ_OFFSET UNITYSDK_OFFSET(0xF1D7F70)
#define RPG_CLIENT_PROP_TELEPORTGATE_CMKFLMPBOBO_OFFSET UNITYSDK_OFFSET(0xF1D6530)
#define RPG_CLIENT_PROP_TELEPORTGATE_LECJKBALDGA_OFFSET UNITYSDK_OFFSET(0xF1D7D10)
#define RPG_CLIENT_PROP_TELEPORTGATE_CHJPKENLALE_OFFSET UNITYSDK_OFFSET(0xF1D82A0)
#define RPG_CLIENT_PROP_TELEPORTGATE_LGJLKGFPFKF_OFFSET UNITYSDK_OFFSET(0xF1D83A0)
#define RPG_CLIENT_PROP_TELEPORTGATE_GET_ISGATEACTIVE_OFFSET UNITYSDK_OFFSET(0xF1D84A0)
#define RPG_CLIENT_PROP_TELEPORTGATE_SET_ISGATEACTIVE_OFFSET UNITYSDK_OFFSET(0xF1D84B0)
#define RPG_CLIENT_PROP_TELEPORTGATE_GET_ISCONNECTED_OFFSET UNITYSDK_OFFSET(0xF1D84C0)
#define RPG_CLIENT_PROP_TELEPORTGATE_SET_ISCONNECTED_OFFSET UNITYSDK_OFFSET(0xF1D84D0)
#define RPG_CLIENT_PROP_TELEPORTGATE_GET_FODBIDAIMROTATION_OFFSET UNITYSDK_OFFSET(0xF1D84E0)

namespace RPG::Client::Prop {
namespace offsets {
struct TeleportGate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83564u;
    static constexpr ::std::size_t kSize = 0x118u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsGateActive_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsConnected_k_u_BackingField = 0x19u;
    static constexpr ::std::size_t kField_TeleportEndPositionObject = 0x20u;
    static constexpr ::std::size_t kField_FLHOEGBFPJB = 0x28u;
    static constexpr ::std::size_t kField_PAEPLKIIICL = 0x30u;
    static constexpr ::std::size_t kField_COAMCKILKPH = 0x38u;
    static constexpr ::std::size_t kField_NKILIBDMOMC = 0x40u;
    static constexpr ::std::size_t kField_OOJJEAJHBLG = 0x48u;
    static constexpr ::std::size_t kField_CMNJDMKPPIA = 0x50u;
    static constexpr ::std::size_t kField_DHDOBALIDKP = 0x58u;
    static constexpr ::std::size_t kField_BILIDIDJJDN = 0x60u;
    static constexpr ::std::size_t kField_MNBAPCPACFP = 0x68u;
    static constexpr ::std::size_t kField_FMBMOLLKDHK = 0x70u;
    static constexpr ::std::size_t kField_IJDFGKGOJKJ = 0x78u;
    static constexpr ::std::size_t kField_HKJNGDKDMNN = 0x80u;
    static constexpr ::std::size_t kField_GCBACPNDCCP = 0x88u;
    static constexpr ::std::size_t kField_MEKAIIEIDHC = 0x90u;
    static constexpr ::std::size_t kField_CBBNEJAMPDP = 0x91u;
    static constexpr ::std::size_t kField_EGNEMDJGBEM = 0x92u;
    static constexpr ::std::size_t kField_HGABOBEIIGE = 0x93u;
    static constexpr ::std::size_t kField_DNGJBKHIJHK = 0x94u;
    static constexpr ::std::size_t kField_BALCPGFDOFI = 0x98u;
    static constexpr ::std::size_t kField_LANIADMDJOD = 0xA0u;
    static constexpr ::std::size_t kField_BNBMIBGDDNE = 0xA8u;
    static constexpr ::std::size_t kField_EIAFFLBFMCL = 0xB0u;
    static constexpr ::std::size_t kField_APJNCPLNAMJ = 0xB8u;
    static constexpr ::std::size_t kField_BNPAPLGFBNH = 0xC0u;
    static constexpr ::std::size_t kField_DNOPAFEDOEI = 0xC8u;
    static constexpr ::std::size_t kField_IJCCHHGOCOF = 0xCCu;
    static constexpr ::std::size_t kField_CMILBEKNKPF = 0xD0u;
    static constexpr ::std::size_t kField_PJJLEJDPNHI = 0xD4u;
    static constexpr ::std::size_t kField_GNJNMKMFDPN = 0xD8u;
    static constexpr ::std::size_t kField_HOJMOGKJBCP = 0xE0u;
    static constexpr ::std::size_t kField_FNFJHLEFNDF = 0xE4u;
    static constexpr ::std::size_t kField_KLDPBIPCEEP = 0xE8u;
    static constexpr ::std::size_t kField_JLLAFDIKHLH = 0xF0u;
    static constexpr ::std::size_t kField_MICPOHNHJNL = 0xF8u;
    static constexpr ::std::size_t kField_EPGGMLJOAAA = 0x104u;
    static constexpr ::std::size_t kField_OCPFGIJAKPK = 0x114u;
    static constexpr ::std::uint32_t kStatic_RotateSoundEvent = 0x5BBA0u;
    static constexpr ::std::uint32_t kStatic_TeleportingSoundEvent = 0x5BBA8u;
    static constexpr ::std::uint32_t kStatic_StopTeleportingSoundEvent = 0x5BBB0u;
    static constexpr ::std::uint32_t kStatic_TeleportEndSoundEvent = 0x5BBB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1D84F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF1D8570u;
    static constexpr ::std::uintptr_t kRva_InitGate = 0xF1D5670u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF1D5FD0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF1D6890u;
    static constexpr ::std::uintptr_t kRva_SetGateIsolated = 0xF1D6940u;
    static constexpr ::std::uintptr_t kRva_DisableTrigger = 0xF1D6990u;
    static constexpr ::std::uintptr_t kRva_EnableTrigger = 0xF1D69F0u;
    static constexpr ::std::uintptr_t kRva_ActiveGate = 0xF1D6B90u;
    static constexpr ::std::uintptr_t kRva_SetGateConnected = 0xF1D6C10u;
    static constexpr ::std::uintptr_t kRva_DoRotate = 0xF1D6CA0u;
    static constexpr ::std::uintptr_t kRva_SetForbidAimRotation = 0xF1D6EA0u;
    static constexpr ::std::uintptr_t kRva_GetProp_ = 0xF1D6EF0u;
    static constexpr ::std::uintptr_t kRva_JADCIAHCPHE = 0xF1D6F30u;
    static constexpr ::std::uintptr_t kRva_EGMPJBFIAOF = 0xF1D5D80u;
    static constexpr ::std::uintptr_t kRva_CMNLKLJAPKH = 0xF1D6F80u;
    static constexpr ::std::uintptr_t kRva_LOEDNMMDDIK = 0xF1D73B0u;
    static constexpr ::std::uintptr_t kRva_MCAELMFPMNG = 0xF1D7850u;
    static constexpr ::std::uintptr_t kRva_CHKJEGOMFAC = 0xF1D5E60u;
    static constexpr ::std::uintptr_t kRva_FFOACLJOLJK = 0xF1D6B30u;
    static constexpr ::std::uintptr_t kRva_APPFPDHNPIN = 0xF1D6DF0u;
    static constexpr ::std::uintptr_t kRva_FDBHNPOPGML = 0xF1D78A0u;
    static constexpr ::std::uintptr_t kRva_FHAIFKOHCAH = 0xF1D7C50u;
    static constexpr ::std::uintptr_t kRva_DGFPGHDBHEO = 0xF1D7FF0u;
    static constexpr ::std::uintptr_t kRva_FJHEIEFJGGM = 0xF1D8040u;
    static constexpr ::std::uintptr_t kRva_ALGBFIAIMDJ = 0xF1D7F70u;
    static constexpr ::std::uintptr_t kRva_CMKFLMPBOBO = 0xF1D6530u;
    static constexpr ::std::uintptr_t kRva_LECJKBALDGA = 0xF1D7D10u;
    static constexpr ::std::uintptr_t kRva_CHJPKENLALE = 0xF1D82A0u;
    static constexpr ::std::uintptr_t kRva_LGJLKGFPFKF = 0xF1D83A0u;
    static constexpr ::std::uintptr_t kRva_get_IsGateActive = 0xF1D84A0u;
    static constexpr ::std::uintptr_t kRva_set_IsGateActive = 0xF1D84B0u;
    static constexpr ::std::uintptr_t kRva_get_IsConnected = 0xF1D84C0u;
    static constexpr ::std::uintptr_t kRva_set_IsConnected = 0xF1D84D0u;
    static constexpr ::std::uintptr_t kRva_get_FodbidAimRotation = 0xF1D84E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeleportGate_TypeDefinitionIndex = 83564u;
#pragma pack(push, 1)
class TeleportGate : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_BeginRotate_d_u_18 = ::RPG::Client::Prop::TeleportGate__u_u_BeginRotate_d_u_18;
    using u_u_DoMove_d_u_23 = ::RPG::Client::Prop::TeleportGate__u_u_DoMove_d_u_23;
    ::System::Boolean m_IsGateActive_k_u_BackingField; // 0x18
    ::System::Boolean m_IsConnected_k_u_BackingField; // 0x19
    ::std::uint8_t _pad_0x1A[0x6];
    ::UnityEngine::Transform* TeleportEndPositionObject; // 0x20
    ::System::Single FLHOEGBFPJB; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppArray<::System::Single>* PAEPLKIIICL; // 0x30
    ::RPG::Client::Prop::TeleportGatePuzzleBoard* COAMCKILKPH; // 0x38
    ::RPG::GameCore::PropComponent* NKILIBDMOMC; // 0x40
    ::System::Int32 OOJJEAJHBLG; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::GameCore::GameEntity* CMNJDMKPPIA; // 0x50
    ::UnityEngine::Transform* DHDOBALIDKP; // 0x58
    ::RPG::GameCore::CharacterVisibleComponent* BILIDIDJJDN; // 0x60
    ::RPG::GameCore::AdventureCharacterController* MNBAPCPACFP; // 0x68
    ::MKEPJNNPDNP* FMBMOLLKDHK; // 0x70
    ::MKEPJNNPDNP* IJDFGKGOJKJ; // 0x78
    ::AEHGMMGLPAB* HKJNGDKDMNN; // 0x80
    ::BansheeGz::BGSpline::Components::BGCcMath* GCBACPNDCCP; // 0x88
    ::System::Boolean MEKAIIEIDHC; // 0x90
    ::System::Boolean CBBNEJAMPDP; // 0x91
    ::System::Boolean EGNEMDJGBEM; // 0x92
    ::System::Boolean HGABOBEIIGE; // 0x93
    ::System::Boolean DNGJBKHIJHK; // 0x94
    ::std::uint8_t _pad_0x95[0x3];
    ::RPG::GameCore::TransformComponent* BALCPGFDOFI; // 0x98
    ::PKLHDDGKKOC* LANIADMDJOD; // 0xA0
    ::System::Boolean BNBMIBGDDNE; // 0xA8
    ::std::uint8_t _pad_0xA9[0x7];
    ::System::String* EIAFFLBFMCL; // 0xB0
    ::System::String* APJNCPLNAMJ; // 0xB8
    ::System::String* BNPAPLGFBNH; // 0xC0
    ::System::Int32 DNOPAFEDOEI; // 0xC8
    ::System::Int32 IJCCHHGOCOF; // 0xCC
    ::System::Boolean CMILBEKNKPF; // 0xD0
    ::std::uint8_t _pad_0xD1[0x3];
    ::System::Single PJJLEJDPNHI; // 0xD4
    ::DBMDNNBIOAI* GNJNMKMFDPN; // 0xD8
    ::System::Boolean HOJMOGKJBCP; // 0xE0
    ::std::uint8_t _pad_0xE1[0x3];
    ::System::Single FNFJHLEFNDF; // 0xE4
    ::UnityEngine::Coroutine* KLDPBIPCEEP; // 0xE8
    ::UnityEngine::Coroutine* JLLAFDIKHLH; // 0xF0
    ::UnityEngine::Vector3 MICPOHNHJNL; // 0xF8
    ::UnityEngine::Quaternion EPGGMLJOAAA; // 0x104
    ::System::Boolean OCPFGIJAKPK; // 0x114
    ::std::uint8_t _tail_pad_0x115[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_RotateSoundEvent() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(TeleportGate_TypeDefinitionIndex, 0x5BBA0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_TeleportingSoundEvent() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(TeleportGate_TypeDefinitionIndex, 0x5BBA8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_StopTeleportingSoundEvent() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(TeleportGate_TypeDefinitionIndex, 0x5BBB0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_TeleportEndSoundEvent() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(TeleportGate_TypeDefinitionIndex, 0x5BBB8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1D84F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF1D8570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitGate = ::System::Void (*)(void*, ::RPG::Client::Prop::TeleportGatePuzzleBoard*, ::RPG::GameCore::PropComponent*, ::System::Int32, ::RPG::Client::Prop::TeleportGateInfo, const ::MethodInfo*);
    struct Hook_InitGate { static constexpr ::std::uintptr_t rva = 0xF1D5670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitGate"; using Fn = Fn_InitGate; };
    ::System::Void InitGate(::RPG::Client::Prop::TeleportGatePuzzleBoard* a1, ::RPG::GameCore::PropComponent* a2, ::System::Int32 a3, ::RPG::Client::Prop::TeleportGateInfo a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_INITGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::TeleportGatePuzzleBoard*, ::RPG::GameCore::PropComponent*, ::System::Int32, ::RPG::Client::Prop::TeleportGateInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_INITGATE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF1D5FD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF1D6890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGateIsolated = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetGateIsolated { static constexpr ::std::uintptr_t rva = 0xF1D6940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGateIsolated"; using Fn = Fn_SetGateIsolated; };
    ::System::Void SetGateIsolated(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_SETGATEISOLATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_SETGATEISOLATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DisableTrigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableTrigger { static constexpr ::std::uintptr_t rva = 0xF1D6990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableTrigger"; using Fn = Fn_DisableTrigger; };
    ::System::Void DisableTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_DISABLETRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_DISABLETRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableTrigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnableTrigger { static constexpr ::std::uintptr_t rva = 0xF1D69F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableTrigger"; using Fn = Fn_EnableTrigger; };
    ::System::Void EnableTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_ENABLETRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_ENABLETRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ActiveGate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ActiveGate { static constexpr ::std::uintptr_t rva = 0xF1D6B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActiveGate"; using Fn = Fn_ActiveGate; };
    ::System::Void ActiveGate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_ACTIVEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_ACTIVEGATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetGateConnected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetGateConnected { static constexpr ::std::uintptr_t rva = 0xF1D6C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGateConnected"; using Fn = Fn_SetGateConnected; };
    ::System::Void SetGateConnected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_SETGATECONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_SETGATECONNECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoRotate = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DoRotate { static constexpr ::std::uintptr_t rva = 0xF1D6CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoRotate"; using Fn = Fn_DoRotate; };
    ::System::Void DoRotate(::System::Single a1, ::System::Single a2, ::UnityEngine::AnimationCurve* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_DOROTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_DOROTATE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetForbidAimRotation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetForbidAimRotation { static constexpr ::std::uintptr_t rva = 0xF1D6EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetForbidAimRotation"; using Fn = Fn_SetForbidAimRotation; };
    ::System::Void SetForbidAimRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_SETFORBIDAIMROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_SETFORBIDAIMROTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetProp_ = ::RPG::GameCore::PropComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_GetProp_ { static constexpr ::std::uintptr_t rva = 0xF1D6EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProp"; using Fn = Fn_GetProp_; };
    ::RPG::GameCore::PropComponent* GetProp_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_GETPROP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_GETPROP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JADCIAHCPHE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JADCIAHCPHE { static constexpr ::std::uintptr_t rva = 0xF1D6F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JADCIAHCPHE"; using Fn = Fn_JADCIAHCPHE; };
    ::System::Void JADCIAHCPHE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_JADCIAHCPHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_JADCIAHCPHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGMPJBFIAOF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EGMPJBFIAOF { static constexpr ::std::uintptr_t rva = 0xF1D5D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGMPJBFIAOF"; using Fn = Fn_EGMPJBFIAOF; };
    ::System::Void EGMPJBFIAOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_EGMPJBFIAOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_EGMPJBFIAOF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMNLKLJAPKH = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_CMNLKLJAPKH { static constexpr ::std::uintptr_t rva = 0xF1D6F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMNLKLJAPKH"; using Fn = Fn_CMNLKLJAPKH; };
    ::System::Void CMNLKLJAPKH(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_CMNLKLJAPKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_CMNLKLJAPKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOEDNMMDDIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LOEDNMMDDIK { static constexpr ::std::uintptr_t rva = 0xF1D73B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOEDNMMDDIK"; using Fn = Fn_LOEDNMMDDIK; };
    ::System::Void LOEDNMMDDIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_LOEDNMMDDIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_LOEDNMMDDIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MCAELMFPMNG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MCAELMFPMNG { static constexpr ::std::uintptr_t rva = 0xF1D7850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCAELMFPMNG"; using Fn = Fn_MCAELMFPMNG; };
    ::System::Void MCAELMFPMNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_MCAELMFPMNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_MCAELMFPMNG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHKJEGOMFAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHKJEGOMFAC { static constexpr ::std::uintptr_t rva = 0xF1D5E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHKJEGOMFAC"; using Fn = Fn_CHKJEGOMFAC; };
    ::System::Void CHKJEGOMFAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_CHKJEGOMFAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_CHKJEGOMFAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFOACLJOLJK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FFOACLJOLJK { static constexpr ::std::uintptr_t rva = 0xF1D6B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFOACLJOLJK"; using Fn = Fn_FFOACLJOLJK; };
    ::System::Boolean FFOACLJOLJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_FFOACLJOLJK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_FFOACLJOLJK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_APPFPDHNPIN = ::System::Collections::IEnumerator* (*)(void*, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_APPFPDHNPIN { static constexpr ::std::uintptr_t rva = 0xF1D6DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APPFPDHNPIN"; using Fn = Fn_APPFPDHNPIN; };
    ::System::Collections::IEnumerator* APPFPDHNPIN(::System::Single a1, ::System::Single a2, ::UnityEngine::AnimationCurve* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_APPFPDHNPIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_APPFPDHNPIN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FDBHNPOPGML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FDBHNPOPGML { static constexpr ::std::uintptr_t rva = 0xF1D78A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDBHNPOPGML"; using Fn = Fn_FDBHNPOPGML; };
    ::System::Void FDBHNPOPGML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_FDBHNPOPGML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_FDBHNPOPGML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHAIFKOHCAH = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_FHAIFKOHCAH { static constexpr ::std::uintptr_t rva = 0xF1D7C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHAIFKOHCAH"; using Fn = Fn_FHAIFKOHCAH; };
    ::System::Void FHAIFKOHCAH(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_FHAIFKOHCAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_FHAIFKOHCAH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGFPGHDBHEO = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DGFPGHDBHEO { static constexpr ::std::uintptr_t rva = 0xF1D7FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGFPGHDBHEO"; using Fn = Fn_DGFPGHDBHEO; };
    ::System::Single DGFPGHDBHEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_DGFPGHDBHEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_DGFPGHDBHEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FJHEIEFJGGM = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*);
    struct Hook_FJHEIEFJGGM { static constexpr ::std::uintptr_t rva = 0xF1D8040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJHEIEFJGGM"; using Fn = Fn_FJHEIEFJGGM; };
    ::System::Void FJHEIEFJGGM(::UnityEngine::Transform* a1, ::UnityEngine::Quaternion a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_FJHEIEFJGGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_FJHEIEFJGGM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ALGBFIAIMDJ = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_ALGBFIAIMDJ { static constexpr ::std::uintptr_t rva = 0xF1D7F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALGBFIAIMDJ"; using Fn = Fn_ALGBFIAIMDJ; };
    ::System::Collections::IEnumerator* ALGBFIAIMDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_ALGBFIAIMDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_ALGBFIAIMDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CMKFLMPBOBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMKFLMPBOBO { static constexpr ::std::uintptr_t rva = 0xF1D6530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMKFLMPBOBO"; using Fn = Fn_CMKFLMPBOBO; };
    ::System::Void CMKFLMPBOBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_CMKFLMPBOBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_CMKFLMPBOBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LECJKBALDGA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LECJKBALDGA { static constexpr ::std::uintptr_t rva = 0xF1D7D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LECJKBALDGA"; using Fn = Fn_LECJKBALDGA; };
    ::System::Void LECJKBALDGA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_LECJKBALDGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_LECJKBALDGA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHJPKENLALE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHJPKENLALE { static constexpr ::std::uintptr_t rva = 0xF1D82A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHJPKENLALE"; using Fn = Fn_CHJPKENLALE; };
    ::System::Void CHJPKENLALE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_CHJPKENLALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_CHJPKENLALE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LGJLKGFPFKF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGJLKGFPFKF { static constexpr ::std::uintptr_t rva = 0xF1D83A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGJLKGFPFKF"; using Fn = Fn_LGJLKGFPFKF; };
    ::System::Void LGJLKGFPFKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_LGJLKGFPFKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_LGJLKGFPFKF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsGateActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGateActive { static constexpr ::std::uintptr_t rva = 0xF1D84A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGateActive"; using Fn = Fn_get_IsGateActive; };
    ::System::Boolean get_IsGateActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_GET_ISGATEACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_GET_ISGATEACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsGateActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsGateActive { static constexpr ::std::uintptr_t rva = 0xF1D84B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsGateActive"; using Fn = Fn_set_IsGateActive; };
    ::System::Void set_IsGateActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_SET_ISGATEACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_SET_ISGATEACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsConnected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsConnected { static constexpr ::std::uintptr_t rva = 0xF1D84C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsConnected"; using Fn = Fn_get_IsConnected; };
    ::System::Boolean get_IsConnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_GET_ISCONNECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_GET_ISCONNECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsConnected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsConnected { static constexpr ::std::uintptr_t rva = 0xF1D84D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsConnected"; using Fn = Fn_set_IsConnected; };
    ::System::Void set_IsConnected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_SET_ISCONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_SET_ISCONNECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FodbidAimRotation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_FodbidAimRotation { static constexpr ::std::uintptr_t rva = 0xF1D84E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FodbidAimRotation"; using Fn = Fn_get_FodbidAimRotation; };
    ::System::Boolean get_FodbidAimRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_GET_FODBIDAIMROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_GET_FODBIDAIMROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeleportGate) == 0x118, "TeleportGate size mismatch");
static_assert(offsetof(TeleportGate, m_IsGateActive_k_u_BackingField) == 0x18, "TeleportGate.m_IsGateActive_k_u_BackingField offset mismatch");
static_assert(offsetof(TeleportGate, m_IsConnected_k_u_BackingField) == 0x19, "TeleportGate.m_IsConnected_k_u_BackingField offset mismatch");
static_assert(offsetof(TeleportGate, TeleportEndPositionObject) == 0x20, "TeleportGate.TeleportEndPositionObject offset mismatch");
static_assert(offsetof(TeleportGate, FLHOEGBFPJB) == 0x28, "TeleportGate.FLHOEGBFPJB offset mismatch");
static_assert(offsetof(TeleportGate, PAEPLKIIICL) == 0x30, "TeleportGate.PAEPLKIIICL offset mismatch");
static_assert(offsetof(TeleportGate, COAMCKILKPH) == 0x38, "TeleportGate.COAMCKILKPH offset mismatch");
static_assert(offsetof(TeleportGate, NKILIBDMOMC) == 0x40, "TeleportGate.NKILIBDMOMC offset mismatch");
static_assert(offsetof(TeleportGate, OOJJEAJHBLG) == 0x48, "TeleportGate.OOJJEAJHBLG offset mismatch");
static_assert(offsetof(TeleportGate, CMNJDMKPPIA) == 0x50, "TeleportGate.CMNJDMKPPIA offset mismatch");
static_assert(offsetof(TeleportGate, DHDOBALIDKP) == 0x58, "TeleportGate.DHDOBALIDKP offset mismatch");
static_assert(offsetof(TeleportGate, BILIDIDJJDN) == 0x60, "TeleportGate.BILIDIDJJDN offset mismatch");
static_assert(offsetof(TeleportGate, MNBAPCPACFP) == 0x68, "TeleportGate.MNBAPCPACFP offset mismatch");
static_assert(offsetof(TeleportGate, FMBMOLLKDHK) == 0x70, "TeleportGate.FMBMOLLKDHK offset mismatch");
static_assert(offsetof(TeleportGate, IJDFGKGOJKJ) == 0x78, "TeleportGate.IJDFGKGOJKJ offset mismatch");
static_assert(offsetof(TeleportGate, HKJNGDKDMNN) == 0x80, "TeleportGate.HKJNGDKDMNN offset mismatch");
static_assert(offsetof(TeleportGate, GCBACPNDCCP) == 0x88, "TeleportGate.GCBACPNDCCP offset mismatch");
static_assert(offsetof(TeleportGate, MEKAIIEIDHC) == 0x90, "TeleportGate.MEKAIIEIDHC offset mismatch");
static_assert(offsetof(TeleportGate, CBBNEJAMPDP) == 0x91, "TeleportGate.CBBNEJAMPDP offset mismatch");
static_assert(offsetof(TeleportGate, EGNEMDJGBEM) == 0x92, "TeleportGate.EGNEMDJGBEM offset mismatch");
static_assert(offsetof(TeleportGate, HGABOBEIIGE) == 0x93, "TeleportGate.HGABOBEIIGE offset mismatch");
static_assert(offsetof(TeleportGate, DNGJBKHIJHK) == 0x94, "TeleportGate.DNGJBKHIJHK offset mismatch");
static_assert(offsetof(TeleportGate, BALCPGFDOFI) == 0x98, "TeleportGate.BALCPGFDOFI offset mismatch");
static_assert(offsetof(TeleportGate, LANIADMDJOD) == 0xA0, "TeleportGate.LANIADMDJOD offset mismatch");
static_assert(offsetof(TeleportGate, BNBMIBGDDNE) == 0xA8, "TeleportGate.BNBMIBGDDNE offset mismatch");
static_assert(offsetof(TeleportGate, EIAFFLBFMCL) == 0xB0, "TeleportGate.EIAFFLBFMCL offset mismatch");
static_assert(offsetof(TeleportGate, APJNCPLNAMJ) == 0xB8, "TeleportGate.APJNCPLNAMJ offset mismatch");
static_assert(offsetof(TeleportGate, BNPAPLGFBNH) == 0xC0, "TeleportGate.BNPAPLGFBNH offset mismatch");
static_assert(offsetof(TeleportGate, DNOPAFEDOEI) == 0xC8, "TeleportGate.DNOPAFEDOEI offset mismatch");
static_assert(offsetof(TeleportGate, IJCCHHGOCOF) == 0xCC, "TeleportGate.IJCCHHGOCOF offset mismatch");
static_assert(offsetof(TeleportGate, CMILBEKNKPF) == 0xD0, "TeleportGate.CMILBEKNKPF offset mismatch");
static_assert(offsetof(TeleportGate, PJJLEJDPNHI) == 0xD4, "TeleportGate.PJJLEJDPNHI offset mismatch");
static_assert(offsetof(TeleportGate, GNJNMKMFDPN) == 0xD8, "TeleportGate.GNJNMKMFDPN offset mismatch");
static_assert(offsetof(TeleportGate, HOJMOGKJBCP) == 0xE0, "TeleportGate.HOJMOGKJBCP offset mismatch");
static_assert(offsetof(TeleportGate, FNFJHLEFNDF) == 0xE4, "TeleportGate.FNFJHLEFNDF offset mismatch");
static_assert(offsetof(TeleportGate, KLDPBIPCEEP) == 0xE8, "TeleportGate.KLDPBIPCEEP offset mismatch");
static_assert(offsetof(TeleportGate, JLLAFDIKHLH) == 0xF0, "TeleportGate.JLLAFDIKHLH offset mismatch");
static_assert(offsetof(TeleportGate, MICPOHNHJNL) == 0xF8, "TeleportGate.MICPOHNHJNL offset mismatch");
static_assert(offsetof(TeleportGate, EPGGMLJOAAA) == 0x104, "TeleportGate.EPGGMLJOAAA offset mismatch");
static_assert(offsetof(TeleportGate, OCPFGIJAKPK) == 0x114, "TeleportGate.OCPFGIJAKPK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
