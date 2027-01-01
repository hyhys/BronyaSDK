#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_NISHASTAGATRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF143F10)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xF143FF0)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGER_SPAWNED_OFFSET UNITYSDK_OFFSET(0xF140D10)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGER_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xF140EE0)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF141170)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF1434F0)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGER_RESET_OFFSET UNITYSDK_OFFSET(0xF140D60)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF140F30)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGER_SETITEMATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xF1437E0)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGER_RESETITEMATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xF1438D0)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGER_BNGBLAHKGGD_OFFSET UNITYSDK_OFFSET(0xF142760)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGER_BHLOCAIENGI_OFFSET UNITYSDK_OFFSET(0xF143130)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGER_FLHNLFFPHBE_OFFSET UNITYSDK_OFFSET(0xF142340)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGER_OJLAMMLLBHN_OFFSET UNITYSDK_OFFSET(0xF143920)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGER_HGFLGGAHAKJ_OFFSET UNITYSDK_OFFSET(0xF141CA0)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGER_MOGJDBIAHBM_OFFSET UNITYSDK_OFFSET(0xF1434A0)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGER_KIGKKADGFCC_OFFSET UNITYSDK_OFFSET(0xF143B20)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGER_FLGNDHEALIH_OFFSET UNITYSDK_OFFSET(0xF143CD0)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGER_HMKMFCBCMAC_OFFSET UNITYSDK_OFFSET(0xF143190)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGER_AMEJADBOFOE_OFFSET UNITYSDK_OFFSET(0xF143580)
#define RPG_CLIENT_PROP_NISHASTAGATRIGGER_GET_OWNENTITY_OFFSET UNITYSDK_OFFSET(0xF141BF0)

namespace RPG::Client::Prop {
namespace offsets {
struct NishastagaTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83640u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CamDistanceRangeX = 0x18u;
    static constexpr ::std::size_t kField_CamDistanceRangeY = 0x1Cu;
    static constexpr ::std::size_t kField_CamDistanceRangeZ = 0x20u;
    static constexpr ::std::size_t kField_TriggerThresold = 0x24u;
    static constexpr ::std::size_t kField_TriggerItemAlignAngleThresold = 0x28u;
    static constexpr ::std::size_t kField_IsInMatched = 0x2Cu;
    static constexpr ::std::size_t kField_SuccessTriggerCustomString = 0x30u;
    static constexpr ::std::size_t kField_MatchedTriggerCustomString = 0x38u;
    static constexpr ::std::size_t kField_UnMatchedTriggerCustomString = 0x40u;
    static constexpr ::std::size_t kField_IsGameFinished = 0x48u;
    static constexpr ::std::size_t kField_PuzzleGameItemPaths = 0x50u;
    static constexpr ::std::size_t kField_PuzzleGameModelArtNodePath = 0x58u;
    static constexpr ::std::size_t kField_PuzzleGameItems = 0x60u;
    static constexpr ::std::size_t kField_PuzzleGameItemAttachPoints = 0x68u;
    static constexpr ::std::size_t kField_CameraTarget = 0x70u;
    static constexpr ::std::size_t kField_TargetCamTrans = 0x78u;
    static constexpr ::std::size_t kField_MainColorScaleMin = 0x80u;
    static constexpr ::std::size_t kField_MainColorScaleMax = 0x84u;
    static constexpr ::std::size_t kField_IsAutoAdsorbOn = 0x88u;
    static constexpr ::std::size_t kField_ShowDebug = 0x89u;
    static constexpr ::std::size_t kField_ScreenDiffDistanceX = 0x8Cu;
    static constexpr ::std::size_t kField_ScreenDiffDistanceY = 0x90u;
    static constexpr ::std::size_t kField_DJOLCDONJKD = 0x94u;
    static constexpr ::std::size_t kField_OOEJMINCGFH = 0x98u;
    static constexpr ::std::size_t kField_NFBAKOALGPD = 0x9Cu;
    static constexpr ::std::size_t kField_IKDMMJBKOGH = 0xA0u;
    static constexpr ::std::size_t kField_JLPEGDKANKL = 0xA4u;
    static constexpr ::std::size_t kField_CBGKGGJPOEJ = 0xA8u;
    static constexpr ::std::size_t kField_m_Intensity = 0xACu;
    static constexpr ::std::size_t kField_m_IsGameStart = 0xB0u;
    static constexpr ::std::size_t kField_KMJJAHOHANH = 0xB8u;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0xC0u;
    static constexpr ::std::size_t kField_BDFONEMFCHJ = 0xC8u;
    static constexpr ::std::size_t kField_JOIPPIKNILC = 0xD0u;
    static constexpr ::std::size_t kField_CLGHBANCIDF = 0xD8u;
    static constexpr ::std::size_t kField_BNIFMDJJPHM = 0xE0u;
    static constexpr ::std::size_t kField_AMMGGCGKHLM = 0xE4u;
    static constexpr ::std::size_t kField_NACAGOIKLFA = 0xE8u;
    static constexpr ::std::size_t kField_EGIFKCLEFKK = 0xE9u;
    static constexpr ::std::uint32_t kStatic_EDBHFLBEFNC = 0x52220u;
    static constexpr ::std::uint32_t kStatic_CMJDEJDJKBO = 0x125C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF143F10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF143FF0u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xF140D10u;
    static constexpr int kSlot_Spawned = 4;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xF140EE0u;
    static constexpr int kSlot_Despawned = 5;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF141170u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF1434F0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xF140D60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF140F30u;
    static constexpr ::std::uintptr_t kRva_SetItemAttachPoint = 0xF1437E0u;
    static constexpr ::std::uintptr_t kRva_ResetItemAttachPoint = 0xF1438D0u;
    static constexpr ::std::uintptr_t kRva_BNGBLAHKGGD = 0xF142760u;
    static constexpr ::std::uintptr_t kRva_BHLOCAIENGI = 0xF143130u;
    static constexpr ::std::uintptr_t kRva_FLHNLFFPHBE = 0xF142340u;
    static constexpr ::std::uintptr_t kRva_OJLAMMLLBHN = 0xF143920u;
    static constexpr ::std::uintptr_t kRva_HGFLGGAHAKJ = 0xF141CA0u;
    static constexpr ::std::uintptr_t kRva_MOGJDBIAHBM = 0xF1434A0u;
    static constexpr ::std::uintptr_t kRva_KIGKKADGFCC = 0xF143B20u;
    static constexpr ::std::uintptr_t kRva_FLGNDHEALIH = 0xF143CD0u;
    static constexpr ::std::uintptr_t kRva_HMKMFCBCMAC = 0xF143190u;
    static constexpr ::std::uintptr_t kRva_AMEJADBOFOE = 0xF143580u;
    static constexpr ::std::uintptr_t kRva_get_OwnEntity = 0xF141BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NishastagaTrigger_TypeDefinitionIndex = 83640u;
#pragma pack(push, 1)
class NishastagaTrigger : public ::UnityEngine::MonoBehaviour {
public:
    using DMMKFIIJDNI = ::RPG::Client::Prop::NishastagaTrigger__DMMKFIIJDNI;
    ::System::Single CamDistanceRangeX; // 0x18
    ::System::Single CamDistanceRangeY; // 0x1C
    ::System::Single CamDistanceRangeZ; // 0x20
    ::System::Single TriggerThresold; // 0x24
    ::System::Single TriggerItemAlignAngleThresold; // 0x28
    ::System::Boolean IsInMatched; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::String* SuccessTriggerCustomString; // 0x30
    ::System::String* MatchedTriggerCustomString; // 0x38
    ::System::String* UnMatchedTriggerCustomString; // 0x40
    ::System::Boolean IsGameFinished; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::Il2CppList<::System::String*>* PuzzleGameItemPaths; // 0x50
    ::System::String* PuzzleGameModelArtNodePath; // 0x58
    ::Il2CppList<::UnityEngine::Transform*>* PuzzleGameItems; // 0x60
    ::Il2CppArray<::RPG::Client::Prop::NishastagaTrigger__DMMKFIIJDNI>* PuzzleGameItemAttachPoints; // 0x68
    ::UnityEngine::Transform* CameraTarget; // 0x70
    ::UnityEngine::Transform* TargetCamTrans; // 0x78
    ::System::Single MainColorScaleMin; // 0x80
    ::System::Single MainColorScaleMax; // 0x84
    ::System::Boolean IsAutoAdsorbOn; // 0x88
    ::System::Boolean ShowDebug; // 0x89
    ::std::uint8_t _pad_0x8A[0x2];
    ::System::Single ScreenDiffDistanceX; // 0x8C
    ::System::Single ScreenDiffDistanceY; // 0x90
    ::System::Single DJOLCDONJKD; // 0x94
    ::System::Single OOEJMINCGFH; // 0x98
    ::System::Single NFBAKOALGPD; // 0x9C
    ::System::Single IKDMMJBKOGH; // 0xA0
    ::System::Single JLPEGDKANKL; // 0xA4
    ::System::Boolean CBGKGGJPOEJ; // 0xA8
    ::std::uint8_t _pad_0xA9[0x3];
    ::System::Single m_Intensity; // 0xAC
    ::System::Boolean m_IsGameStart; // 0xB0
    ::std::uint8_t _pad_0xB1[0x7];
    ::RPG::Client::PipelineCameraEngine* KMJJAHOHANH; // 0xB8
    ::UnityEngine::Animator* APPGGMLEPLN; // 0xC0
    ::Il2CppList<::UnityEngine::Vector2>* BDFONEMFCHJ; // 0xC8
    ::RPG::GameCore::GameEntity* JOIPPIKNILC; // 0xD0
    ::RPG::GameCore::PropComponent* CLGHBANCIDF; // 0xD8
    ::System::UInt32 BNIFMDJJPHM; // 0xE0
    ::System::UInt32 AMMGGCGKHLM; // 0xE4
    ::System::Boolean NACAGOIKLFA; // 0xE8
    ::System::Boolean EGIFKCLEFKK; // 0xE9
    ::std::uint8_t _tail_pad_0xEA[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_EDBHFLBEFNC() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(NishastagaTrigger_TypeDefinitionIndex, 0x52220u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CMJDEJDJKBO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(NishastagaTrigger_TypeDefinitionIndex, 0x125C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF143F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF143FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xF140D10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGER_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGER_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xF140EE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGER_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGER_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF141170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF1434F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xF140D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF140F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetItemAttachPoint = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::PropComponent*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetItemAttachPoint { static constexpr ::std::uintptr_t rva = 0xF1437E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetItemAttachPoint"; using Fn = Fn_SetItemAttachPoint; };
    ::System::Void SetItemAttachPoint(::System::Int32 a1, ::RPG::GameCore::PropComponent* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGER_SETITEMATTACHPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::PropComponent*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGER_SETITEMATTACHPOINT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ResetItemAttachPoint = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ResetItemAttachPoint { static constexpr ::std::uintptr_t rva = 0xF1438D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetItemAttachPoint"; using Fn = Fn_ResetItemAttachPoint; };
    ::System::Void ResetItemAttachPoint(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGER_RESETITEMATTACHPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGER_RESETITEMATTACHPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNGBLAHKGGD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_BNGBLAHKGGD { static constexpr ::std::uintptr_t rva = 0xF142760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNGBLAHKGGD"; using Fn = Fn_BNGBLAHKGGD; };
    ::System::Single BNGBLAHKGGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGER_BNGBLAHKGGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGER_BNGBLAHKGGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BHLOCAIENGI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BHLOCAIENGI { static constexpr ::std::uintptr_t rva = 0xF143130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHLOCAIENGI"; using Fn = Fn_BHLOCAIENGI; };
    ::System::Boolean BHLOCAIENGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGER_BHLOCAIENGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGER_BHLOCAIENGI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FLHNLFFPHBE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FLHNLFFPHBE { static constexpr ::std::uintptr_t rva = 0xF142340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLHNLFFPHBE"; using Fn = Fn_FLHNLFFPHBE; };
    ::System::Boolean FLHNLFFPHBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGER_FLHNLFFPHBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGER_FLHNLFFPHBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OJLAMMLLBHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OJLAMMLLBHN { static constexpr ::std::uintptr_t rva = 0xF143920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJLAMMLLBHN"; using Fn = Fn_OJLAMMLLBHN; };
    ::System::Void OJLAMMLLBHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGER_OJLAMMLLBHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGER_OJLAMMLLBHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HGFLGGAHAKJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HGFLGGAHAKJ { static constexpr ::std::uintptr_t rva = 0xF141CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGFLGGAHAKJ"; using Fn = Fn_HGFLGGAHAKJ; };
    ::System::Boolean HGFLGGAHAKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGER_HGFLGGAHAKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGER_HGFLGGAHAKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MOGJDBIAHBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOGJDBIAHBM { static constexpr ::std::uintptr_t rva = 0xF1434A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOGJDBIAHBM"; using Fn = Fn_MOGJDBIAHBM; };
    ::System::Void MOGJDBIAHBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGER_MOGJDBIAHBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGER_MOGJDBIAHBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KIGKKADGFCC = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_KIGKKADGFCC { static constexpr ::std::uintptr_t rva = 0xF143B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIGKKADGFCC"; using Fn = Fn_KIGKKADGFCC; };
    ::System::Void KIGKKADGFCC(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGER_KIGKKADGFCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGER_KIGKKADGFCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FLGNDHEALIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FLGNDHEALIH { static constexpr ::std::uintptr_t rva = 0xF143CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLGNDHEALIH"; using Fn = Fn_FLGNDHEALIH; };
    ::System::Void FLGNDHEALIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGER_FLGNDHEALIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGER_FLGNDHEALIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HMKMFCBCMAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HMKMFCBCMAC { static constexpr ::std::uintptr_t rva = 0xF143190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMKMFCBCMAC"; using Fn = Fn_HMKMFCBCMAC; };
    ::System::Void HMKMFCBCMAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGER_HMKMFCBCMAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGER_HMKMFCBCMAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AMEJADBOFOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AMEJADBOFOE { static constexpr ::std::uintptr_t rva = 0xF143580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMEJADBOFOE"; using Fn = Fn_AMEJADBOFOE; };
    ::System::Void AMEJADBOFOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGER_AMEJADBOFOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGER_AMEJADBOFOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnEntity { static constexpr ::std::uintptr_t rva = 0xF141BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnEntity"; using Fn = Fn_get_OwnEntity; };
    ::RPG::GameCore::GameEntity* get_OwnEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_NISHASTAGATRIGGER_GET_OWNENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_NISHASTAGATRIGGER_GET_OWNENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NishastagaTrigger) == 0xF0, "NishastagaTrigger size mismatch");
static_assert(offsetof(NishastagaTrigger, CamDistanceRangeX) == 0x18, "NishastagaTrigger.CamDistanceRangeX offset mismatch");
static_assert(offsetof(NishastagaTrigger, CamDistanceRangeY) == 0x1C, "NishastagaTrigger.CamDistanceRangeY offset mismatch");
static_assert(offsetof(NishastagaTrigger, CamDistanceRangeZ) == 0x20, "NishastagaTrigger.CamDistanceRangeZ offset mismatch");
static_assert(offsetof(NishastagaTrigger, TriggerThresold) == 0x24, "NishastagaTrigger.TriggerThresold offset mismatch");
static_assert(offsetof(NishastagaTrigger, TriggerItemAlignAngleThresold) == 0x28, "NishastagaTrigger.TriggerItemAlignAngleThresold offset mismatch");
static_assert(offsetof(NishastagaTrigger, IsInMatched) == 0x2C, "NishastagaTrigger.IsInMatched offset mismatch");
static_assert(offsetof(NishastagaTrigger, SuccessTriggerCustomString) == 0x30, "NishastagaTrigger.SuccessTriggerCustomString offset mismatch");
static_assert(offsetof(NishastagaTrigger, MatchedTriggerCustomString) == 0x38, "NishastagaTrigger.MatchedTriggerCustomString offset mismatch");
static_assert(offsetof(NishastagaTrigger, UnMatchedTriggerCustomString) == 0x40, "NishastagaTrigger.UnMatchedTriggerCustomString offset mismatch");
static_assert(offsetof(NishastagaTrigger, IsGameFinished) == 0x48, "NishastagaTrigger.IsGameFinished offset mismatch");
static_assert(offsetof(NishastagaTrigger, PuzzleGameItemPaths) == 0x50, "NishastagaTrigger.PuzzleGameItemPaths offset mismatch");
static_assert(offsetof(NishastagaTrigger, PuzzleGameModelArtNodePath) == 0x58, "NishastagaTrigger.PuzzleGameModelArtNodePath offset mismatch");
static_assert(offsetof(NishastagaTrigger, PuzzleGameItems) == 0x60, "NishastagaTrigger.PuzzleGameItems offset mismatch");
static_assert(offsetof(NishastagaTrigger, PuzzleGameItemAttachPoints) == 0x68, "NishastagaTrigger.PuzzleGameItemAttachPoints offset mismatch");
static_assert(offsetof(NishastagaTrigger, CameraTarget) == 0x70, "NishastagaTrigger.CameraTarget offset mismatch");
static_assert(offsetof(NishastagaTrigger, TargetCamTrans) == 0x78, "NishastagaTrigger.TargetCamTrans offset mismatch");
static_assert(offsetof(NishastagaTrigger, MainColorScaleMin) == 0x80, "NishastagaTrigger.MainColorScaleMin offset mismatch");
static_assert(offsetof(NishastagaTrigger, MainColorScaleMax) == 0x84, "NishastagaTrigger.MainColorScaleMax offset mismatch");
static_assert(offsetof(NishastagaTrigger, IsAutoAdsorbOn) == 0x88, "NishastagaTrigger.IsAutoAdsorbOn offset mismatch");
static_assert(offsetof(NishastagaTrigger, ShowDebug) == 0x89, "NishastagaTrigger.ShowDebug offset mismatch");
static_assert(offsetof(NishastagaTrigger, ScreenDiffDistanceX) == 0x8C, "NishastagaTrigger.ScreenDiffDistanceX offset mismatch");
static_assert(offsetof(NishastagaTrigger, ScreenDiffDistanceY) == 0x90, "NishastagaTrigger.ScreenDiffDistanceY offset mismatch");
static_assert(offsetof(NishastagaTrigger, DJOLCDONJKD) == 0x94, "NishastagaTrigger.DJOLCDONJKD offset mismatch");
static_assert(offsetof(NishastagaTrigger, OOEJMINCGFH) == 0x98, "NishastagaTrigger.OOEJMINCGFH offset mismatch");
static_assert(offsetof(NishastagaTrigger, NFBAKOALGPD) == 0x9C, "NishastagaTrigger.NFBAKOALGPD offset mismatch");
static_assert(offsetof(NishastagaTrigger, IKDMMJBKOGH) == 0xA0, "NishastagaTrigger.IKDMMJBKOGH offset mismatch");
static_assert(offsetof(NishastagaTrigger, JLPEGDKANKL) == 0xA4, "NishastagaTrigger.JLPEGDKANKL offset mismatch");
static_assert(offsetof(NishastagaTrigger, CBGKGGJPOEJ) == 0xA8, "NishastagaTrigger.CBGKGGJPOEJ offset mismatch");
static_assert(offsetof(NishastagaTrigger, m_Intensity) == 0xAC, "NishastagaTrigger.m_Intensity offset mismatch");
static_assert(offsetof(NishastagaTrigger, m_IsGameStart) == 0xB0, "NishastagaTrigger.m_IsGameStart offset mismatch");
static_assert(offsetof(NishastagaTrigger, KMJJAHOHANH) == 0xB8, "NishastagaTrigger.KMJJAHOHANH offset mismatch");
static_assert(offsetof(NishastagaTrigger, APPGGMLEPLN) == 0xC0, "NishastagaTrigger.APPGGMLEPLN offset mismatch");
static_assert(offsetof(NishastagaTrigger, BDFONEMFCHJ) == 0xC8, "NishastagaTrigger.BDFONEMFCHJ offset mismatch");
static_assert(offsetof(NishastagaTrigger, JOIPPIKNILC) == 0xD0, "NishastagaTrigger.JOIPPIKNILC offset mismatch");
static_assert(offsetof(NishastagaTrigger, CLGHBANCIDF) == 0xD8, "NishastagaTrigger.CLGHBANCIDF offset mismatch");
static_assert(offsetof(NishastagaTrigger, BNIFMDJJPHM) == 0xE0, "NishastagaTrigger.BNIFMDJJPHM offset mismatch");
static_assert(offsetof(NishastagaTrigger, AMMGGCGKHLM) == 0xE4, "NishastagaTrigger.AMMGGCGKHLM offset mismatch");
static_assert(offsetof(NishastagaTrigger, NACAGOIKLFA) == 0xE8, "NishastagaTrigger.NACAGOIKLFA offset mismatch");
static_assert(offsetof(NishastagaTrigger, EGIFKCLEFKK) == 0xE9, "NishastagaTrigger.EGIFKCLEFKK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
