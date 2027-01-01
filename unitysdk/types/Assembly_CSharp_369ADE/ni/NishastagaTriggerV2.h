#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ni/NishastagaTriggerV2__GameState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_CTOR_OFFSET UNITYSDK_OFFSET(0xF147330)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_CCTOR_OFFSET UNITYSDK_OFFSET(0xF1473C0)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_SPAWNED_OFFSET UNITYSDK_OFFSET(0xF144060)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xF144230)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF1444E0)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF1468F0)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_RESET_OFFSET UNITYSDK_OFFSET(0xF1440B0)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF144280)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_SETITEMATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xF146BE0)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_RESETITEMATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xF146CD0)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_BNGBLAHKGGD_OFFSET UNITYSDK_OFFSET(0xF145AC0)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_BHLOCAIENGI_OFFSET UNITYSDK_OFFSET(0xF146480)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_FLHNLFFPHBE_OFFSET UNITYSDK_OFFSET(0xF1456A0)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_OJLAMMLLBHN_OFFSET UNITYSDK_OFFSET(0xF146D20)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_HGFLGGAHAKJ_OFFSET UNITYSDK_OFFSET(0xF145060)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_MOGJDBIAHBM_OFFSET UNITYSDK_OFFSET(0xF1468A0)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_IAHCFAPEIAK_OFFSET UNITYSDK_OFFSET(0xF1464E0)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_AONFDEMLFAC_OFFSET UNITYSDK_OFFSET(0xF146F20)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_FLGNDHEALIH_OFFSET UNITYSDK_OFFSET(0xF1470F0)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_HMKMFCBCMAC_OFFSET UNITYSDK_OFFSET(0xF146590)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_AMEJADBOFOE_OFFSET UNITYSDK_OFFSET(0xF146980)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_GET_OWNENTITY_OFFSET UNITYSDK_OFFSET(0xF144E80)

namespace RPG::Client::Prop {
namespace offsets {
struct NishastagaTriggerV2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83642u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CamDistanceRangeX = 0x18u;
    static constexpr ::std::size_t kField_CamDistanceRangeY = 0x1Cu;
    static constexpr ::std::size_t kField_CamDistanceRangeZ = 0x20u;
    static constexpr ::std::size_t kField_TriggerThresold = 0x24u;
    static constexpr ::std::size_t kField_TriggerItemAlignAngleThresold = 0x28u;
    static constexpr ::std::size_t kField_IsInMatched = 0x2Cu;
    static constexpr ::std::size_t kField_IsGameFinished = 0x2Du;
    static constexpr ::std::size_t kField_PuzzleGameItemPaths = 0x30u;
    static constexpr ::std::size_t kField_PuzzleGameModelArtNodePath = 0x38u;
    static constexpr ::std::size_t kField_PuzzleGameItems = 0x40u;
    static constexpr ::std::size_t kField_PuzzleGameItemAttachPoints = 0x48u;
    static constexpr ::std::size_t kField_CameraTarget = 0x50u;
    static constexpr ::std::size_t kField_TargetCamTrans = 0x58u;
    static constexpr ::std::size_t kField_MainColorScaleMin = 0x60u;
    static constexpr ::std::size_t kField_MainColorScaleMax = 0x64u;
    static constexpr ::std::size_t kField_IsAutoAdsorbOn = 0x68u;
    static constexpr ::std::size_t kField_ShowDebug = 0x69u;
    static constexpr ::std::size_t kField_ScreenDiffDistanceX = 0x6Cu;
    static constexpr ::std::size_t kField_ScreenDiffDistanceY = 0x70u;
    static constexpr ::std::size_t kField_DJOLCDONJKD = 0x74u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x78u;
    static constexpr ::std::size_t kField_OOEJMINCGFH = 0x7Cu;
    static constexpr ::std::size_t kField_NFBAKOALGPD = 0x80u;
    static constexpr ::std::size_t kField_IKDMMJBKOGH = 0x84u;
    static constexpr ::std::size_t kField_JLPEGDKANKL = 0x88u;
    static constexpr ::std::size_t kField_m_Intensity = 0x8Cu;
    static constexpr ::std::size_t kField_EBOCGAJBGPG = 0x90u;
    static constexpr ::std::size_t kField_KMJJAHOHANH = 0x98u;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0xA0u;
    static constexpr ::std::size_t kField_BDFONEMFCHJ = 0xA8u;
    static constexpr ::std::size_t kField_MNDDDCAFBIO = 0xB0u;
    static constexpr ::std::size_t kField_JOIPPIKNILC = 0xB8u;
    static constexpr ::std::size_t kField_CLGHBANCIDF = 0xC0u;
    static constexpr ::std::size_t kField_ECINNPDDDCO = 0xC8u;
    static constexpr ::std::size_t kField_BNIFMDJJPHM = 0xCCu;
    static constexpr ::std::size_t kField_AMMGGCGKHLM = 0xD0u;
    static constexpr ::std::size_t kField_NACAGOIKLFA = 0xD4u;
    static constexpr ::std::size_t kField_EGIFKCLEFKK = 0xD5u;
    static constexpr ::std::uint32_t kStatic_GEFAMCGHHKH = 0x52530u;
    static constexpr ::std::uint32_t kStatic_IFGMPPHODED = 0x52538u;
    static constexpr ::std::uint32_t kStatic_EDBHFLBEFNC = 0x52540u;
    static constexpr ::std::uint32_t kStatic_IJBDFEHKOEE = 0x52548u;
    static constexpr ::std::uint32_t kStatic_LBAGIMBMALC = 0x52550u;
    static constexpr ::std::uint32_t kStatic_CMJDEJDJKBO = 0x126A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF147330u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF1473C0u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xF144060u;
    static constexpr int kSlot_Spawned = 4;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xF144230u;
    static constexpr int kSlot_Despawned = 5;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF1444E0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF1468F0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xF1440B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF144280u;
    static constexpr ::std::uintptr_t kRva_SetItemAttachPoint = 0xF146BE0u;
    static constexpr ::std::uintptr_t kRva_ResetItemAttachPoint = 0xF146CD0u;
    static constexpr ::std::uintptr_t kRva_BNGBLAHKGGD = 0xF145AC0u;
    static constexpr ::std::uintptr_t kRva_BHLOCAIENGI = 0xF146480u;
    static constexpr ::std::uintptr_t kRva_FLHNLFFPHBE = 0xF1456A0u;
    static constexpr ::std::uintptr_t kRva_OJLAMMLLBHN = 0xF146D20u;
    static constexpr ::std::uintptr_t kRva_HGFLGGAHAKJ = 0xF145060u;
    static constexpr ::std::uintptr_t kRva_MOGJDBIAHBM = 0xF1468A0u;
    static constexpr ::std::uintptr_t kRva_IAHCFAPEIAK = 0xF1464E0u;
    static constexpr ::std::uintptr_t kRva_AONFDEMLFAC = 0xF146F20u;
    static constexpr ::std::uintptr_t kRva_FLGNDHEALIH = 0xF1470F0u;
    static constexpr ::std::uintptr_t kRva_HMKMFCBCMAC = 0xF146590u;
    static constexpr ::std::uintptr_t kRva_AMEJADBOFOE = 0xF146980u;
    static constexpr ::std::uintptr_t kRva_get_OwnEntity = 0xF144E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NishastagaTriggerV2_TypeDefinitionIndex = 83642u;
#pragma pack(push, 1)
class NishastagaTriggerV2 : public ::UnityEngine::MonoBehaviour {
public:
    using GameState = ::RPG::Client::Prop::NishastagaTriggerV2__GameState;
    using FBOPGOCEPNA = ::RPG::Client::Prop::NishastagaTriggerV2__FBOPGOCEPNA;
    ::System::Single CamDistanceRangeX; // 0x18
    ::System::Single CamDistanceRangeY; // 0x1C
    ::System::Single CamDistanceRangeZ; // 0x20
    ::System::Single TriggerThresold; // 0x24
    ::System::Single TriggerItemAlignAngleThresold; // 0x28
    ::System::Boolean IsInMatched; // 0x2C
    ::System::Boolean IsGameFinished; // 0x2D
    ::std::uint8_t _pad_0x2E[0x2];
    ::Il2CppList<::System::String*>* PuzzleGameItemPaths; // 0x30
    ::System::String* PuzzleGameModelArtNodePath; // 0x38
    ::Il2CppList<::UnityEngine::Transform*>* PuzzleGameItems; // 0x40
    ::Il2CppArray<::RPG::Client::Prop::NishastagaTriggerV2__FBOPGOCEPNA>* PuzzleGameItemAttachPoints; // 0x48
    ::UnityEngine::Transform* CameraTarget; // 0x50
    ::UnityEngine::Transform* TargetCamTrans; // 0x58
    ::System::Single MainColorScaleMin; // 0x60
    ::System::Single MainColorScaleMax; // 0x64
    ::System::Boolean IsAutoAdsorbOn; // 0x68
    ::System::Boolean ShowDebug; // 0x69
    ::std::uint8_t _pad_0x6A[0x2];
    ::System::Single ScreenDiffDistanceX; // 0x6C
    ::System::Single ScreenDiffDistanceY; // 0x70
    ::System::Single DJOLCDONJKD; // 0x74
    ::RPG::Client::Prop::NishastagaTriggerV2__GameState DLNIGFGLPLJ; // 0x78
    ::System::Single OOEJMINCGFH; // 0x7C
    ::System::Single NFBAKOALGPD; // 0x80
    ::System::Single IKDMMJBKOGH; // 0x84
    ::System::Single JLPEGDKANKL; // 0x88
    ::System::Single m_Intensity; // 0x8C
    ::RPG::GameCore::EventManager* EBOCGAJBGPG; // 0x90
    ::RPG::Client::PipelineCameraEngine* KMJJAHOHANH; // 0x98
    ::UnityEngine::Animator* APPGGMLEPLN; // 0xA0
    ::Il2CppList<::UnityEngine::Vector2>* BDFONEMFCHJ; // 0xA8
    ::RPG::GameCore::GameEntity* MNDDDCAFBIO; // 0xB0
    ::RPG::GameCore::GameEntity* JOIPPIKNILC; // 0xB8
    ::RPG::GameCore::PropComponent* CLGHBANCIDF; // 0xC0
    ::System::UInt32 ECINNPDDDCO; // 0xC8
    ::System::UInt32 BNIFMDJJPHM; // 0xCC
    ::System::UInt32 AMMGGCGKHLM; // 0xD0
    ::System::Boolean NACAGOIKLFA; // 0xD4
    ::System::Boolean EGIFKCLEFKK; // 0xD5
    ::std::uint8_t _tail_pad_0xD6[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_GEFAMCGHHKH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(NishastagaTriggerV2_TypeDefinitionIndex, 0x52530u));
    }
    [[nodiscard]] static ::System::String** StaticGet_IFGMPPHODED() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(NishastagaTriggerV2_TypeDefinitionIndex, 0x52538u));
    }
    [[nodiscard]] static ::System::String** StaticGet_EDBHFLBEFNC() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(NishastagaTriggerV2_TypeDefinitionIndex, 0x52540u));
    }
    [[nodiscard]] static ::System::String** StaticGet_IJBDFEHKOEE() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(NishastagaTriggerV2_TypeDefinitionIndex, 0x52548u));
    }
    [[nodiscard]] static ::System::String** StaticGet_LBAGIMBMALC() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(NishastagaTriggerV2_TypeDefinitionIndex, 0x52550u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CMJDEJDJKBO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(NishastagaTriggerV2_TypeDefinitionIndex, 0x126A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF147330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF1473C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xF144060u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xF144230u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF1444E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF1468F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xF1440B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF144280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetItemAttachPoint = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::PropComponent*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetItemAttachPoint { static constexpr ::std::uintptr_t rva = 0xF146BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetItemAttachPoint"; using Fn = Fn_SetItemAttachPoint; };
    ::System::Void SetItemAttachPoint(::System::Int32 a1, ::RPG::GameCore::PropComponent* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_SETITEMATTACHPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::PropComponent*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_SETITEMATTACHPOINT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ResetItemAttachPoint = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ResetItemAttachPoint { static constexpr ::std::uintptr_t rva = 0xF146CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetItemAttachPoint"; using Fn = Fn_ResetItemAttachPoint; };
    ::System::Void ResetItemAttachPoint(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_RESETITEMATTACHPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_RESETITEMATTACHPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNGBLAHKGGD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_BNGBLAHKGGD { static constexpr ::std::uintptr_t rva = 0xF145AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNGBLAHKGGD"; using Fn = Fn_BNGBLAHKGGD; };
    ::System::Single BNGBLAHKGGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_BNGBLAHKGGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_BNGBLAHKGGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BHLOCAIENGI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BHLOCAIENGI { static constexpr ::std::uintptr_t rva = 0xF146480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHLOCAIENGI"; using Fn = Fn_BHLOCAIENGI; };
    ::System::Boolean BHLOCAIENGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_BHLOCAIENGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_BHLOCAIENGI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FLHNLFFPHBE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FLHNLFFPHBE { static constexpr ::std::uintptr_t rva = 0xF1456A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLHNLFFPHBE"; using Fn = Fn_FLHNLFFPHBE; };
    ::System::Boolean FLHNLFFPHBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_FLHNLFFPHBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_FLHNLFFPHBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OJLAMMLLBHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OJLAMMLLBHN { static constexpr ::std::uintptr_t rva = 0xF146D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJLAMMLLBHN"; using Fn = Fn_OJLAMMLLBHN; };
    ::System::Void OJLAMMLLBHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_OJLAMMLLBHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_OJLAMMLLBHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HGFLGGAHAKJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HGFLGGAHAKJ { static constexpr ::std::uintptr_t rva = 0xF145060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGFLGGAHAKJ"; using Fn = Fn_HGFLGGAHAKJ; };
    ::System::Boolean HGFLGGAHAKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_HGFLGGAHAKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_HGFLGGAHAKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MOGJDBIAHBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOGJDBIAHBM { static constexpr ::std::uintptr_t rva = 0xF1468A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOGJDBIAHBM"; using Fn = Fn_MOGJDBIAHBM; };
    ::System::Void MOGJDBIAHBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_MOGJDBIAHBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_MOGJDBIAHBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAHCFAPEIAK = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IAHCFAPEIAK { static constexpr ::std::uintptr_t rva = 0xF1464E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAHCFAPEIAK"; using Fn = Fn_IAHCFAPEIAK; };
    ::System::Void IAHCFAPEIAK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_IAHCFAPEIAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_IAHCFAPEIAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AONFDEMLFAC = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_AONFDEMLFAC { static constexpr ::std::uintptr_t rva = 0xF146F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AONFDEMLFAC"; using Fn = Fn_AONFDEMLFAC; };
    ::System::Void AONFDEMLFAC(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_AONFDEMLFAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_AONFDEMLFAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FLGNDHEALIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FLGNDHEALIH { static constexpr ::std::uintptr_t rva = 0xF1470F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLGNDHEALIH"; using Fn = Fn_FLGNDHEALIH; };
    ::System::Void FLGNDHEALIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_FLGNDHEALIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_FLGNDHEALIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HMKMFCBCMAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HMKMFCBCMAC { static constexpr ::std::uintptr_t rva = 0xF146590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMKMFCBCMAC"; using Fn = Fn_HMKMFCBCMAC; };
    ::System::Void HMKMFCBCMAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_HMKMFCBCMAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_HMKMFCBCMAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AMEJADBOFOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AMEJADBOFOE { static constexpr ::std::uintptr_t rva = 0xF146980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMEJADBOFOE"; using Fn = Fn_AMEJADBOFOE; };
    ::System::Void AMEJADBOFOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_AMEJADBOFOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_AMEJADBOFOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnEntity { static constexpr ::std::uintptr_t rva = 0xF144E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnEntity"; using Fn = Fn_get_OwnEntity; };
    ::RPG::GameCore::GameEntity* get_OwnEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_GET_OWNENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGERV2_GET_OWNENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NishastagaTriggerV2) == 0xD8, "NishastagaTriggerV2 size mismatch");
static_assert(offsetof(NishastagaTriggerV2, CamDistanceRangeX) == 0x18, "NishastagaTriggerV2.CamDistanceRangeX offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, CamDistanceRangeY) == 0x1C, "NishastagaTriggerV2.CamDistanceRangeY offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, CamDistanceRangeZ) == 0x20, "NishastagaTriggerV2.CamDistanceRangeZ offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, TriggerThresold) == 0x24, "NishastagaTriggerV2.TriggerThresold offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, TriggerItemAlignAngleThresold) == 0x28, "NishastagaTriggerV2.TriggerItemAlignAngleThresold offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, IsInMatched) == 0x2C, "NishastagaTriggerV2.IsInMatched offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, IsGameFinished) == 0x2D, "NishastagaTriggerV2.IsGameFinished offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, PuzzleGameItemPaths) == 0x30, "NishastagaTriggerV2.PuzzleGameItemPaths offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, PuzzleGameModelArtNodePath) == 0x38, "NishastagaTriggerV2.PuzzleGameModelArtNodePath offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, PuzzleGameItems) == 0x40, "NishastagaTriggerV2.PuzzleGameItems offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, PuzzleGameItemAttachPoints) == 0x48, "NishastagaTriggerV2.PuzzleGameItemAttachPoints offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, CameraTarget) == 0x50, "NishastagaTriggerV2.CameraTarget offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, TargetCamTrans) == 0x58, "NishastagaTriggerV2.TargetCamTrans offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, MainColorScaleMin) == 0x60, "NishastagaTriggerV2.MainColorScaleMin offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, MainColorScaleMax) == 0x64, "NishastagaTriggerV2.MainColorScaleMax offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, IsAutoAdsorbOn) == 0x68, "NishastagaTriggerV2.IsAutoAdsorbOn offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, ShowDebug) == 0x69, "NishastagaTriggerV2.ShowDebug offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, ScreenDiffDistanceX) == 0x6C, "NishastagaTriggerV2.ScreenDiffDistanceX offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, ScreenDiffDistanceY) == 0x70, "NishastagaTriggerV2.ScreenDiffDistanceY offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, DJOLCDONJKD) == 0x74, "NishastagaTriggerV2.DJOLCDONJKD offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, DLNIGFGLPLJ) == 0x78, "NishastagaTriggerV2.DLNIGFGLPLJ offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, OOEJMINCGFH) == 0x7C, "NishastagaTriggerV2.OOEJMINCGFH offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, NFBAKOALGPD) == 0x80, "NishastagaTriggerV2.NFBAKOALGPD offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, IKDMMJBKOGH) == 0x84, "NishastagaTriggerV2.IKDMMJBKOGH offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, JLPEGDKANKL) == 0x88, "NishastagaTriggerV2.JLPEGDKANKL offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, m_Intensity) == 0x8C, "NishastagaTriggerV2.m_Intensity offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, EBOCGAJBGPG) == 0x90, "NishastagaTriggerV2.EBOCGAJBGPG offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, KMJJAHOHANH) == 0x98, "NishastagaTriggerV2.KMJJAHOHANH offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, APPGGMLEPLN) == 0xA0, "NishastagaTriggerV2.APPGGMLEPLN offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, BDFONEMFCHJ) == 0xA8, "NishastagaTriggerV2.BDFONEMFCHJ offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, MNDDDCAFBIO) == 0xB0, "NishastagaTriggerV2.MNDDDCAFBIO offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, JOIPPIKNILC) == 0xB8, "NishastagaTriggerV2.JOIPPIKNILC offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, CLGHBANCIDF) == 0xC0, "NishastagaTriggerV2.CLGHBANCIDF offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, ECINNPDDDCO) == 0xC8, "NishastagaTriggerV2.ECINNPDDDCO offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, BNIFMDJJPHM) == 0xCC, "NishastagaTriggerV2.BNIFMDJJPHM offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, AMMGGCGKHLM) == 0xD0, "NishastagaTriggerV2.AMMGGCGKHLM offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, NACAGOIKLFA) == 0xD4, "NishastagaTriggerV2.NACAGOIKLFA offset mismatch");
static_assert(offsetof(NishastagaTriggerV2, EGIFKCLEFKK) == 0xD5, "NishastagaTriggerV2.EGIFKCLEFKK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
