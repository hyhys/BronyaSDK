#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dr/DronesPuzzleAreaConfig.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"

#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF0F2220)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_ISPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF0ED380)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF0ED3C0)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_STARTPUZZLE_OFFSET UNITYSDK_OFFSET(0xF0EDDA0)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF0EED30)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_RESETPUZZLE_OFFSET UNITYSDK_OFFSET(0xF0EF450)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_STARTCONTROL_OFFSET UNITYSDK_OFFSET(0xF0EE290)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_STOPCONTROL_OFFSET UNITYSDK_OFFSET(0xF0EEFE0)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_RESETDRONESPOSITION_OFFSET UNITYSDK_OFFSET(0xF0EF4A0)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_TICKPUZZLE_OFFSET UNITYSDK_OFFSET(0xF0EFF00)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_ONMOVEMENTEND_OFFSET UNITYSDK_OFFSET(0xF0F0410)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_MNODHADJPPF_OFFSET UNITYSDK_OFFSET(0xF0EF690)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_MOCPCLHLAHK_OFFSET UNITYSDK_OFFSET(0xF0F0560)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_LMNLHMBBMMD_OFFSET UNITYSDK_OFFSET(0xF0F1940)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_GCKEIPEIPCA_OFFSET UNITYSDK_OFFSET(0xF0ED9D0)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_JDCIBPBFJPI_OFFSET UNITYSDK_OFFSET(0xF0EDDF0)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_JGEOBLFJMKE_OFFSET UNITYSDK_OFFSET(0xF0F1A00)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_GGLOFLPDALA_OFFSET UNITYSDK_OFFSET(0xF0EF860)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_DCLJCJCENOP_OFFSET UNITYSDK_OFFSET(0xF0EFD10)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_ALFJOCKJJNM_OFFSET UNITYSDK_OFFSET(0xF0F1880)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_LBFPCAFLCOH_OFFSET UNITYSDK_OFFSET(0xF0F18E0)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_JJLIBHAPICC_OFFSET UNITYSDK_OFFSET(0xF0F1A80)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_LBNBHHFKAEF_OFFSET UNITYSDK_OFFSET(0xF0F1CE0)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_PBMIDAAGIGN_OFFSET UNITYSDK_OFFSET(0xF0F1D60)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_NOPABKJMHEF_OFFSET UNITYSDK_OFFSET(0xF0F1DE0)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_BDBHCAIIHOA_OFFSET UNITYSDK_OFFSET(0xF0F1EA0)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_DAGAGAONAMH_OFFSET UNITYSDK_OFFSET(0xF0EF8E0)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_OBKLJKIDDKB_OFFSET UNITYSDK_OFFSET(0xF0EFD60)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_BNMAPPFJMIB_OFFSET UNITYSDK_OFFSET(0xF0F20B0)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0xF0F2110)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_GET_ISFORBIDPLAYERINPUT_OFFSET UNITYSDK_OFFSET(0xF0F1870)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_GET_NOTIFYADVENTUREFUNCBTNENABLEEFFECTSHOWSTATE_OFFSET UNITYSDK_OFFSET(0xF0F2120)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_SET_NOTIFYADVENTUREFUNCBTNENABLEEFFECTSHOWSTATE_OFFSET UNITYSDK_OFFSET(0xF0F0390)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_GEHAHKOOLNJ_OFFSET UNITYSDK_OFFSET(0xF0F2130)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_PBNPJICNAKL_OFFSET UNITYSDK_OFFSET(0xF0EF400)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_GET_ISOVERRIDEDRONEFUNCBTN_OFFSET UNITYSDK_OFFSET(0xF0F1C80)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_INITPUZZLE_B_2_0_OFFSET UNITYSDK_OFFSET(0xF0F2320)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_INITPUZZLE_B_2_1_OFFSET UNITYSDK_OFFSET(0xF0F23B0)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_BUILDACHIEVEMENTAREAS_B_14_0_OFFSET UNITYSDK_OFFSET(0xF0F2440)

namespace RPG::Client::Prop {
namespace offsets {
struct DronesPuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83205u;
    static constexpr ::std::size_t kSize = 0x168u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UseSpeciallyRaycast = 0x48u;
    static constexpr ::std::size_t kField_ShowBackBtn = 0x49u;
    static constexpr ::std::size_t kField_SpecialNPCID = 0x4Cu;
    static constexpr ::std::size_t kField_LeavePlayerStubInplace = 0x50u;
    static constexpr ::std::size_t kField_DronesInitAnchor = 0x58u;
    static constexpr ::std::size_t kField_SafeAreaConfig = 0x60u;
    static constexpr ::std::size_t kField_MoveAreaConfig = 0x80u;
    static constexpr ::std::size_t kField_OutMoveAreaQuestID = 0xA0u;
    static constexpr ::std::size_t kField_AchieveAreaConfigs = 0xA8u;
    static constexpr ::std::size_t kField_GlobalVisionParams = 0xB0u;
    static constexpr ::std::size_t kField_DefaultGlobalVisionParams = 0xB8u;
    static constexpr ::std::size_t kField_FKFKFEEKEOJ = 0xC0u;
    static constexpr ::std::size_t kField_HKDAGBONAAE = 0xC4u;
    static constexpr ::std::size_t kField_BKEECMJHLDH = 0xC8u;
    static constexpr ::std::size_t kField_GLJPKIPOLMA = 0xCCu;
    static constexpr ::std::size_t kField_AHGOEDFCODF = 0xD0u;
    static constexpr ::std::size_t kField_DCIFKDHLOFK = 0xD4u;
    static constexpr ::std::size_t kField_AirwallControl = 0xD8u;
    static constexpr ::std::size_t kField_AirwallRoot = 0xE0u;
    static constexpr ::std::size_t kField_AirwallRootPCOnly = 0xE8u;
    static constexpr ::std::size_t kField_PIPIBEFCCHA = 0xF0u;
    static constexpr ::std::size_t kField_PJJLEJDPNHI = 0xF8u;
    static constexpr ::std::size_t kField_HDJOGGDMCIO = 0xFCu;
    static constexpr ::std::size_t kField_FFFGBNENMDH = 0xFDu;
    static constexpr ::std::size_t kField_LACJAACNDCC = 0x100u;
    static constexpr ::std::size_t kField_KNHDDFPJIJH = 0x108u;
    static constexpr ::std::size_t kField_IFHPOLAPFCD = 0x110u;
    static constexpr ::std::size_t kField_JOAAJHBNBPP = 0x118u;
    static constexpr ::std::size_t kField_KMPIAHHLBCD = 0x11Cu;
    static constexpr ::std::size_t kField_PIGBBDEPCCG = 0x120u;
    static constexpr ::std::size_t kField_PKKHOGEDENI = 0x124u;
    static constexpr ::std::size_t kField_PNJHDMHAEEE = 0x128u;
    static constexpr ::std::size_t kField_KOCAHLPCIDB = 0x130u;
    static constexpr ::std::size_t kField_MIAPJCGFOGM = 0x138u;
    static constexpr ::std::size_t kField_MEHHMKFBLIE = 0x13Cu;
    static constexpr ::std::size_t kField_PCHLBHOKHGB = 0x140u;
    static constexpr ::std::size_t kField_CDHFGIOJHKI = 0x148u;
    static constexpr ::std::size_t kField_OLDAHDINLCN = 0x150u;
    static constexpr ::std::size_t kField_OHGCKDKMNFK = 0x158u;
    static constexpr ::std::size_t kField_OLAMJJFPPBP = 0x160u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0F2220u;
    static constexpr ::std::uintptr_t kRva_IsPuzzleFinish = 0xF0ED380u;
    static constexpr int kSlot_IsPuzzleFinish = 13;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF0ED3C0u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_StartPuzzle = 0xF0EDDA0u;
    static constexpr int kSlot_StartPuzzle = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF0EED30u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_ResetPuzzle = 0xF0EF450u;
    static constexpr int kSlot_ResetPuzzle = 8;
    static constexpr ::std::uintptr_t kRva_StartControl = 0xF0EE290u;
    static constexpr ::std::uintptr_t kRva_StopControl = 0xF0EEFE0u;
    static constexpr ::std::uintptr_t kRva_ResetDronesPosition = 0xF0EF4A0u;
    static constexpr ::std::uintptr_t kRva_TickPuzzle = 0xF0EFF00u;
    static constexpr int kSlot_TickPuzzle = 9;
    static constexpr ::std::uintptr_t kRva_OnMovementEnd = 0xF0F0410u;
    static constexpr ::std::uintptr_t kRva_MNODHADJPPF = 0xF0EF690u;
    static constexpr ::std::uintptr_t kRva_MOCPCLHLAHK = 0xF0F0560u;
    static constexpr ::std::uintptr_t kRva_LMNLHMBBMMD = 0xF0F1940u;
    static constexpr ::std::uintptr_t kRva_GCKEIPEIPCA = 0xF0ED9D0u;
    static constexpr ::std::uintptr_t kRva_JDCIBPBFJPI = 0xF0EDDF0u;
    static constexpr ::std::uintptr_t kRva_JGEOBLFJMKE = 0xF0F1A00u;
    static constexpr ::std::uintptr_t kRva_GGLOFLPDALA = 0xF0EF860u;
    static constexpr ::std::uintptr_t kRva_DCLJCJCENOP = 0xF0EFD10u;
    static constexpr ::std::uintptr_t kRva_ALFJOCKJJNM = 0xF0F1880u;
    static constexpr ::std::uintptr_t kRva_LBFPCAFLCOH = 0xF0F18E0u;
    static constexpr ::std::uintptr_t kRva_JJLIBHAPICC = 0xF0F1A80u;
    static constexpr ::std::uintptr_t kRva_LBNBHHFKAEF = 0xF0F1CE0u;
    static constexpr ::std::uintptr_t kRva_PBMIDAAGIGN = 0xF0F1D60u;
    static constexpr ::std::uintptr_t kRva_NOPABKJMHEF = 0xF0F1DE0u;
    static constexpr ::std::uintptr_t kRva_BDBHCAIIHOA = 0xF0F1EA0u;
    static constexpr ::std::uintptr_t kRva_DAGAGAONAMH = 0xF0EF8E0u;
    static constexpr ::std::uintptr_t kRva_OBKLJKIDDKB = 0xF0EFD60u;
    static constexpr ::std::uintptr_t kRva_BNMAPPFJMIB = 0xF0F20B0u;
    static constexpr ::std::uintptr_t kRva_get_Entity = 0xF0F2110u;
    static constexpr ::std::uintptr_t kRva_get_IsForbidPlayerInput = 0xF0F1870u;
    static constexpr ::std::uintptr_t kRva_get_NotifyAdventureFuncBtnEnableEffectShowState = 0xF0F2120u;
    static constexpr ::std::uintptr_t kRva_set_NotifyAdventureFuncBtnEnableEffectShowState = 0xF0F0390u;
    static constexpr ::std::uintptr_t kRva_GEHAHKOOLNJ = 0xF0F2130u;
    static constexpr ::std::uintptr_t kRva_PBNPJICNAKL = 0xF0EF400u;
    static constexpr ::std::uintptr_t kRva_get_IsOverrideDroneFuncBtn = 0xF0F1C80u;
    static constexpr ::std::uintptr_t kRva_m_InitPuzzle_b_u_2_0 = 0xF0F2320u;
    static constexpr ::std::uintptr_t kRva_m_InitPuzzle_b_u_2_1 = 0xF0F23B0u;
    static constexpr ::std::uintptr_t kRva_m_BuildAchievementAreas_b_u_14_0 = 0xF0F2440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DronesPuzzleBoard_TypeDefinitionIndex = 83205u;
#pragma pack(push, 1)
class DronesPuzzleBoard : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    using EActionType = ::RPG::Client::Prop::DronesPuzzleBoard__EActionType;
    using AirwallConfig = ::RPG::Client::Prop::DronesPuzzleBoard__AirwallConfig;
    using u_u_c_u_DisplayClass14_0 = ::RPG::Client::Prop::DronesPuzzleBoard__u_u_c_u_DisplayClass14_0;
    ::System::Boolean UseSpeciallyRaycast; // 0x48
    ::System::Boolean ShowBackBtn; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::System::UInt32 SpecialNPCID; // 0x4C
    ::System::Boolean LeavePlayerStubInplace; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::UnityEngine::Transform* DronesInitAnchor; // 0x58
    ::RPG::Client::Prop::DronesPuzzleAreaConfig SafeAreaConfig; // 0x60
    ::RPG::Client::Prop::DronesPuzzleAreaConfig MoveAreaConfig; // 0x80
    ::System::UInt32 OutMoveAreaQuestID; // 0xA0
    ::std::uint8_t _pad_0xA4[0x4];
    ::Il2CppArray<::RPG::Client::Prop::DronesPuzzleAchieveAreaConfig>* AchieveAreaConfigs; // 0xA8
    ::RPG::GameCore::ModifyGlobalVisionParams* GlobalVisionParams; // 0xB0
    ::RPG::GameCore::ModifyGlobalVisionParams* DefaultGlobalVisionParams; // 0xB8
    ::System::Single FKFKFEEKEOJ; // 0xC0
    ::System::Single HKDAGBONAAE; // 0xC4
    ::System::Single BKEECMJHLDH; // 0xC8
    ::System::Single GLJPKIPOLMA; // 0xCC
    ::System::Single AHGOEDFCODF; // 0xD0
    ::System::Single DCIFKDHLOFK; // 0xD4
    ::RPG::Client::MonoDroneAirwallControl* AirwallControl; // 0xD8
    ::UnityEngine::GameObject* AirwallRoot; // 0xE0
    ::UnityEngine::GameObject* AirwallRootPCOnly; // 0xE8
    ::RPG::GameCore::GameEntity* PIPIBEFCCHA; // 0xF0
    ::System::Single PJJLEJDPNHI; // 0xF8
    ::System::Boolean HDJOGGDMCIO; // 0xFC
    ::System::Boolean FFFGBNENMDH; // 0xFD
    ::std::uint8_t _pad_0xFE[0x2];
    ::OCAMFPAJPDH* LACJAACNDCC; // 0x100
    ::OCAMFPAJPDH* KNHDDFPJIJH; // 0x108
    ::Il2CppList<::OGEFODDPPOF*>* IFHPOLAPFCD; // 0x110
    ::System::Single JOAAJHBNBPP; // 0x118
    ::System::Int32 KMPIAHHLBCD; // 0x11C
    ::System::Int32 PIGBBDEPCCG; // 0x120
    ::System::Single PKKHOGEDENI; // 0x124
    ::System::Boolean PNJHDMHAEEE; // 0x128
    ::std::uint8_t _pad_0x129[0x7];
    ::LBGNELKODEM* KOCAHLPCIDB; // 0x130
    ::System::Single MIAPJCGFOGM; // 0x138
    ::System::Single MEHHMKFBLIE; // 0x13C
    ::UnityEngine::LineRenderer* PCHLBHOKHGB; // 0x140
    ::Il2CppArray<::System::Boolean>* CDHFGIOJHKI; // 0x148
    ::RPG::GameCore::NotifyShowFuncBtnParam* OLDAHDINLCN; // 0x150
    ::System::UInt32 OHGCKDKMNFK; // 0x158
    ::std::uint8_t _pad_0x15C[0x4];
    ::RPG::GameCore::OverrideCustomDroneFuncBtn* OLAMJJFPPBP; // 0x160
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0F2220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPuzzleFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF0ED380u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsPuzzleFinish"; using Fn = Fn_IsPuzzleFinish; };
    ::System::Boolean IsPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_ISPUZZLEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_ISPUZZLEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF0ED3C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_StartPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPuzzle { static constexpr ::std::uintptr_t rva = 0xF0EDDA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "StartPuzzle"; using Fn = Fn_StartPuzzle; };
    ::System::Void StartPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_STARTPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_STARTPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF0EED30u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_ResetPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPuzzle { static constexpr ::std::uintptr_t rva = 0xF0EF450u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ResetPuzzle"; using Fn = Fn_ResetPuzzle; };
    ::System::Void ResetPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_RESETPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_RESETPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_StartControl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartControl { static constexpr ::std::uintptr_t rva = 0xF0EE290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartControl"; using Fn = Fn_StartControl; };
    ::System::Void StartControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_STARTCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_STARTCONTROL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopControl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopControl { static constexpr ::std::uintptr_t rva = 0xF0EEFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopControl"; using Fn = Fn_StopControl; };
    ::System::Void StopControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_STOPCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_STOPCONTROL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetDronesPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetDronesPosition { static constexpr ::std::uintptr_t rva = 0xF0EF4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetDronesPosition"; using Fn = Fn_ResetDronesPosition; };
    ::System::Void ResetDronesPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_RESETDRONESPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_RESETDRONESPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TickPuzzle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickPuzzle { static constexpr ::std::uintptr_t rva = 0xF0EFF00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "TickPuzzle"; using Fn = Fn_TickPuzzle; };
    ::System::Void TickPuzzle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_TICKPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_TICKPUZZLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickPuzzle(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OnMovementEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnMovementEnd { static constexpr ::std::uintptr_t rva = 0xF0F0410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMovementEnd"; using Fn = Fn_OnMovementEnd; };
    ::System::Void OnMovementEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_ONMOVEMENTEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_ONMOVEMENTEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNODHADJPPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MNODHADJPPF { static constexpr ::std::uintptr_t rva = 0xF0EF690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNODHADJPPF"; using Fn = Fn_MNODHADJPPF; };
    ::System::Void MNODHADJPPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_MNODHADJPPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_MNODHADJPPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MOCPCLHLAHK = ::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, ::System::Single, const ::MethodInfo*);
    struct Hook_MOCPCLHLAHK { static constexpr ::std::uintptr_t rva = 0xF0F0560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOCPCLHLAHK"; using Fn = Fn_MOCPCLHLAHK; };
    ::System::Void MOCPCLHLAHK(::RPG::GameCore::CharacterInputData* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_MOCPCLHLAHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_MOCPCLHLAHK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LMNLHMBBMMD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMNLHMBBMMD { static constexpr ::std::uintptr_t rva = 0xF0F1940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMNLHMBBMMD"; using Fn = Fn_LMNLHMBBMMD; };
    ::System::Void LMNLHMBBMMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_LMNLHMBBMMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_LMNLHMBBMMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GCKEIPEIPCA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GCKEIPEIPCA { static constexpr ::std::uintptr_t rva = 0xF0ED9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCKEIPEIPCA"; using Fn = Fn_GCKEIPEIPCA; };
    ::System::Void GCKEIPEIPCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_GCKEIPEIPCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_GCKEIPEIPCA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDCIBPBFJPI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JDCIBPBFJPI { static constexpr ::std::uintptr_t rva = 0xF0EDDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDCIBPBFJPI"; using Fn = Fn_JDCIBPBFJPI; };
    ::System::Void JDCIBPBFJPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_JDCIBPBFJPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_JDCIBPBFJPI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JGEOBLFJMKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JGEOBLFJMKE { static constexpr ::std::uintptr_t rva = 0xF0F1A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGEOBLFJMKE"; using Fn = Fn_JGEOBLFJMKE; };
    ::System::Void JGEOBLFJMKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_JGEOBLFJMKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_JGEOBLFJMKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGLOFLPDALA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGLOFLPDALA { static constexpr ::std::uintptr_t rva = 0xF0EF860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGLOFLPDALA"; using Fn = Fn_GGLOFLPDALA; };
    ::System::Void GGLOFLPDALA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_GGLOFLPDALA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_GGLOFLPDALA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DCLJCJCENOP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DCLJCJCENOP { static constexpr ::std::uintptr_t rva = 0xF0EFD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCLJCJCENOP"; using Fn = Fn_DCLJCJCENOP; };
    ::System::Void DCLJCJCENOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_DCLJCJCENOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_DCLJCJCENOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALFJOCKJJNM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ALFJOCKJJNM { static constexpr ::std::uintptr_t rva = 0xF0F1880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALFJOCKJJNM"; using Fn = Fn_ALFJOCKJJNM; };
    ::System::Void ALFJOCKJJNM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_ALFJOCKJJNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_ALFJOCKJJNM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBFPCAFLCOH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LBFPCAFLCOH { static constexpr ::std::uintptr_t rva = 0xF0F18E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBFPCAFLCOH"; using Fn = Fn_LBFPCAFLCOH; };
    ::System::Void LBFPCAFLCOH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_LBFPCAFLCOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_LBFPCAFLCOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJLIBHAPICC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JJLIBHAPICC { static constexpr ::std::uintptr_t rva = 0xF0F1A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJLIBHAPICC"; using Fn = Fn_JJLIBHAPICC; };
    ::System::Void JJLIBHAPICC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_JJLIBHAPICC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_JJLIBHAPICC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBNBHHFKAEF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LBNBHHFKAEF { static constexpr ::std::uintptr_t rva = 0xF0F1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBNBHHFKAEF"; using Fn = Fn_LBNBHHFKAEF; };
    ::System::Void LBNBHHFKAEF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_LBNBHHFKAEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_LBNBHHFKAEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBMIDAAGIGN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PBMIDAAGIGN { static constexpr ::std::uintptr_t rva = 0xF0F1D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBMIDAAGIGN"; using Fn = Fn_PBMIDAAGIGN; };
    ::System::Void PBMIDAAGIGN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_PBMIDAAGIGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_PBMIDAAGIGN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NOPABKJMHEF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NOPABKJMHEF { static constexpr ::std::uintptr_t rva = 0xF0F1DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOPABKJMHEF"; using Fn = Fn_NOPABKJMHEF; };
    ::System::Void NOPABKJMHEF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_NOPABKJMHEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_NOPABKJMHEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDBHCAIIHOA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BDBHCAIIHOA { static constexpr ::std::uintptr_t rva = 0xF0F1EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDBHCAIIHOA"; using Fn = Fn_BDBHCAIIHOA; };
    ::System::Void BDBHCAIIHOA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_BDBHCAIIHOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_BDBHCAIIHOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DAGAGAONAMH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DAGAGAONAMH { static constexpr ::std::uintptr_t rva = 0xF0EF8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAGAGAONAMH"; using Fn = Fn_DAGAGAONAMH; };
    ::System::Void DAGAGAONAMH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_DAGAGAONAMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_DAGAGAONAMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBKLJKIDDKB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OBKLJKIDDKB { static constexpr ::std::uintptr_t rva = 0xF0EFD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBKLJKIDDKB"; using Fn = Fn_OBKLJKIDDKB; };
    ::System::Void OBKLJKIDDKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_OBKLJKIDDKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_OBKLJKIDDKB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BNMAPPFJMIB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BNMAPPFJMIB { static constexpr ::std::uintptr_t rva = 0xF0F20B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNMAPPFJMIB"; using Fn = Fn_BNMAPPFJMIB; };
    ::System::Void BNMAPPFJMIB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_BNMAPPFJMIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_BNMAPPFJMIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Entity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entity { static constexpr ::std::uintptr_t rva = 0xF0F2110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Entity"; using Fn = Fn_get_Entity; };
    ::RPG::GameCore::GameEntity* get_Entity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_GET_ENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_GET_ENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsForbidPlayerInput = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsForbidPlayerInput { static constexpr ::std::uintptr_t rva = 0xF0F1870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsForbidPlayerInput"; using Fn = Fn_get_IsForbidPlayerInput; };
    ::System::Boolean get_IsForbidPlayerInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_GET_ISFORBIDPLAYERINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_GET_ISFORBIDPLAYERINPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NotifyAdventureFuncBtnEnableEffectShowState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NotifyAdventureFuncBtnEnableEffectShowState { static constexpr ::std::uintptr_t rva = 0xF0F2120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NotifyAdventureFuncBtnEnableEffectShowState"; using Fn = Fn_get_NotifyAdventureFuncBtnEnableEffectShowState; };
    ::System::Boolean get_NotifyAdventureFuncBtnEnableEffectShowState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_GET_NOTIFYADVENTUREFUNCBTNENABLEEFFECTSHOWSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_GET_NOTIFYADVENTUREFUNCBTNENABLEEFFECTSHOWSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NotifyAdventureFuncBtnEnableEffectShowState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NotifyAdventureFuncBtnEnableEffectShowState { static constexpr ::std::uintptr_t rva = 0xF0F0390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NotifyAdventureFuncBtnEnableEffectShowState"; using Fn = Fn_set_NotifyAdventureFuncBtnEnableEffectShowState; };
    ::System::Void set_NotifyAdventureFuncBtnEnableEffectShowState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_SET_NOTIFYADVENTUREFUNCBTNENABLEEFFECTSHOWSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_SET_NOTIFYADVENTUREFUNCBTNENABLEEFFECTSHOWSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEHAHKOOLNJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GEHAHKOOLNJ { static constexpr ::std::uintptr_t rva = 0xF0F2130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEHAHKOOLNJ"; using Fn = Fn_GEHAHKOOLNJ; };
    ::System::Void GEHAHKOOLNJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_GEHAHKOOLNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_GEHAHKOOLNJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBNPJICNAKL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PBNPJICNAKL { static constexpr ::std::uintptr_t rva = 0xF0EF400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBNPJICNAKL"; using Fn = Fn_PBNPJICNAKL; };
    ::System::Void PBNPJICNAKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_PBNPJICNAKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_PBNPJICNAKL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOverrideDroneFuncBtn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOverrideDroneFuncBtn { static constexpr ::std::uintptr_t rva = 0xF0F1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOverrideDroneFuncBtn"; using Fn = Fn_get_IsOverrideDroneFuncBtn; };
    ::System::Boolean get_IsOverrideDroneFuncBtn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_GET_ISOVERRIDEDRONEFUNCBTN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_GET_ISOVERRIDEDRONEFUNCBTN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitPuzzle_b_u_2_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPuzzle_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xF0F2320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitPuzzle>b__2_0"; using Fn = Fn_m_InitPuzzle_b_u_2_0; };
    ::System::Void m_InitPuzzle_b_u_2_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_INITPUZZLE_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_INITPUZZLE_B_2_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitPuzzle_b_u_2_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPuzzle_b_u_2_1 { static constexpr ::std::uintptr_t rva = 0xF0F23B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitPuzzle>b__2_1"; using Fn = Fn_m_InitPuzzle_b_u_2_1; };
    ::System::Void m_InitPuzzle_b_u_2_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_INITPUZZLE_B_2_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_INITPUZZLE_B_2_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildAchievementAreas_b_u_14_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildAchievementAreas_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xF0F2440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildAchievementAreas>b__14_0"; using Fn = Fn_m_BuildAchievementAreas_b_u_14_0; };
    ::System::Void m_BuildAchievementAreas_b_u_14_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_BUILDACHIEVEMENTAREAS_B_14_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_BUILDACHIEVEMENTAREAS_B_14_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DronesPuzzleBoard) == 0x168, "DronesPuzzleBoard size mismatch");
static_assert(offsetof(DronesPuzzleBoard, UseSpeciallyRaycast) == 0x48, "DronesPuzzleBoard.UseSpeciallyRaycast offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, ShowBackBtn) == 0x49, "DronesPuzzleBoard.ShowBackBtn offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, SpecialNPCID) == 0x4C, "DronesPuzzleBoard.SpecialNPCID offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, LeavePlayerStubInplace) == 0x50, "DronesPuzzleBoard.LeavePlayerStubInplace offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, DronesInitAnchor) == 0x58, "DronesPuzzleBoard.DronesInitAnchor offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, SafeAreaConfig) == 0x60, "DronesPuzzleBoard.SafeAreaConfig offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, MoveAreaConfig) == 0x80, "DronesPuzzleBoard.MoveAreaConfig offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, OutMoveAreaQuestID) == 0xA0, "DronesPuzzleBoard.OutMoveAreaQuestID offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, AchieveAreaConfigs) == 0xA8, "DronesPuzzleBoard.AchieveAreaConfigs offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, GlobalVisionParams) == 0xB0, "DronesPuzzleBoard.GlobalVisionParams offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, DefaultGlobalVisionParams) == 0xB8, "DronesPuzzleBoard.DefaultGlobalVisionParams offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, FKFKFEEKEOJ) == 0xC0, "DronesPuzzleBoard.FKFKFEEKEOJ offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, HKDAGBONAAE) == 0xC4, "DronesPuzzleBoard.HKDAGBONAAE offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, BKEECMJHLDH) == 0xC8, "DronesPuzzleBoard.BKEECMJHLDH offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, GLJPKIPOLMA) == 0xCC, "DronesPuzzleBoard.GLJPKIPOLMA offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, AHGOEDFCODF) == 0xD0, "DronesPuzzleBoard.AHGOEDFCODF offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, DCIFKDHLOFK) == 0xD4, "DronesPuzzleBoard.DCIFKDHLOFK offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, AirwallControl) == 0xD8, "DronesPuzzleBoard.AirwallControl offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, AirwallRoot) == 0xE0, "DronesPuzzleBoard.AirwallRoot offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, AirwallRootPCOnly) == 0xE8, "DronesPuzzleBoard.AirwallRootPCOnly offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, PIPIBEFCCHA) == 0xF0, "DronesPuzzleBoard.PIPIBEFCCHA offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, PJJLEJDPNHI) == 0xF8, "DronesPuzzleBoard.PJJLEJDPNHI offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, HDJOGGDMCIO) == 0xFC, "DronesPuzzleBoard.HDJOGGDMCIO offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, FFFGBNENMDH) == 0xFD, "DronesPuzzleBoard.FFFGBNENMDH offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, LACJAACNDCC) == 0x100, "DronesPuzzleBoard.LACJAACNDCC offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, KNHDDFPJIJH) == 0x108, "DronesPuzzleBoard.KNHDDFPJIJH offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, IFHPOLAPFCD) == 0x110, "DronesPuzzleBoard.IFHPOLAPFCD offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, JOAAJHBNBPP) == 0x118, "DronesPuzzleBoard.JOAAJHBNBPP offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, KMPIAHHLBCD) == 0x11C, "DronesPuzzleBoard.KMPIAHHLBCD offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, PIGBBDEPCCG) == 0x120, "DronesPuzzleBoard.PIGBBDEPCCG offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, PKKHOGEDENI) == 0x124, "DronesPuzzleBoard.PKKHOGEDENI offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, PNJHDMHAEEE) == 0x128, "DronesPuzzleBoard.PNJHDMHAEEE offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, KOCAHLPCIDB) == 0x130, "DronesPuzzleBoard.KOCAHLPCIDB offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, MIAPJCGFOGM) == 0x138, "DronesPuzzleBoard.MIAPJCGFOGM offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, MEHHMKFBLIE) == 0x13C, "DronesPuzzleBoard.MEHHMKFBLIE offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, PCHLBHOKHGB) == 0x140, "DronesPuzzleBoard.PCHLBHOKHGB offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, CDHFGIOJHKI) == 0x148, "DronesPuzzleBoard.CDHFGIOJHKI offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, OLDAHDINLCN) == 0x150, "DronesPuzzleBoard.OLDAHDINLCN offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, OHGCKDKMNFK) == 0x158, "DronesPuzzleBoard.OHGCKDKMNFK offset mismatch");
static_assert(offsetof(DronesPuzzleBoard, OLAMJJFPPBP) == 0x160, "DronesPuzzleBoard.OLAMJJFPPBP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
