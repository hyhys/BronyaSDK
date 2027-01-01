#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/PadsCameraStatus.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/PadsStatus.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF174570)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_CCTOR_OFFSET UNITYSDK_OFFSET(0xF1746F0)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF16F300)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_STARTPUZZLE_OFFSET UNITYSDK_OFFSET(0xF16F5C0)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_CANPUZZLEUNLOAD_OFFSET UNITYSDK_OFFSET(0xF16FC00)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_PUZZLESETTLE_OFFSET UNITYSDK_OFFSET(0xF16FC40)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_PUZZLESUCCEED_OFFSET UNITYSDK_OFFSET(0xF1701C0)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_PUZZLERESET_OFFSET UNITYSDK_OFFSET(0xF170300)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_PUZZLERESETTELEPORT_OFFSET UNITYSDK_OFFSET(0xF170470)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_PUZZLERESETTELEPORTINSTANT_OFFSET UNITYSDK_OFFSET(0xF170760)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_REGISTERCOLLIDER_OFFSET UNITYSDK_OFFSET(0xF170890)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_ONTRANSPORT_OFFSET UNITYSDK_OFFSET(0xF170950)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_ONTRANSPORTCALLBACK_OFFSET UNITYSDK_OFFSET(0xF170A10)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_SDKREPORT_OFFSET UNITYSDK_OFFSET(0xF170DE0)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_ISPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF171120)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF171170)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_UPDATE_OFFSET UNITYSDK_OFFSET(0xF171860)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_ONIAEMIOPFH_OFFSET UNITYSDK_OFFSET(0xF170AB0)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_ONIAEMIOPFH_OFFSET_2 UNITYSDK_OFFSET(0xF173270)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_CCIACIMIGBH_OFFSET UNITYSDK_OFFSET(0xF173500)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_CCIACIMIGBH_OFFSET_2 UNITYSDK_OFFSET(0xF1705A0)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_BOOHNKLDILL_OFFSET UNITYSDK_OFFSET(0xF172BE0)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_DDOKIKDHJLK_OFFSET UNITYSDK_OFFSET(0xF173080)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_FEIHGKFLMGL_OFFSET UNITYSDK_OFFSET(0xF173700)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_DDGDNBALMHP_OFFSET UNITYSDK_OFFSET(0xF173860)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_ONCHARACTERSTEPONCOLLIDERCHANGE_OFFSET UNITYSDK_OFFSET(0xF173AC0)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_ONCHARACTERSTEPOUTCOLLIDERCHANGE_OFFSET UNITYSDK_OFFSET(0xF173F00)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_IHCCLGAJLON_OFFSET UNITYSDK_OFFSET(0xF172A10)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_BPBEDFCGPBN_OFFSET UNITYSDK_OFFSET(0xF172660)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_GLNPHBHJMNJ_OFFSET UNITYSDK_OFFSET(0xF1710A0)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_IMHPNPGFKBM_OFFSET UNITYSDK_OFFSET(0xF172230)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_DMCIDGBIEOB_OFFSET UNITYSDK_OFFSET(0xF1740C0)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_DEFAKBNJHCM_OFFSET UNITYSDK_OFFSET(0xF174320)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_PKGLLCODHEP_OFFSET UNITYSDK_OFFSET(0xF16FD20)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_GLJNGMHJMKD_OFFSET UNITYSDK_OFFSET(0xF16FF20)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_ANIKINIPPGI_OFFSET UNITYSDK_OFFSET(0xF170100)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_DHOJJBHLEHK_OFFSET UNITYSDK_OFFSET(0xF170000)
#define RPG_CLIENT_PROP_PADSPUZZLEBOARD_GET_PADSCAMERASTATUS_OFFSET UNITYSDK_OFFSET(0xF174560)

namespace RPG::Client::Prop {
namespace offsets {
struct PadsPuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83392u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FailAnchor = 0x48u;
    static constexpr ::std::size_t kField_StartPad = 0x50u;
    static constexpr ::std::size_t kField_status = 0x58u;
    static constexpr ::std::size_t kField_OBJGBJBNDNG = 0x60u;
    static constexpr ::std::size_t kField_LNONPPFBGMB = 0x68u;
    static constexpr ::std::size_t kField_PCLEJIICLBH = 0x70u;
    static constexpr ::std::size_t kField_CAOIHMBPCHA = 0x78u;
    static constexpr ::std::size_t kField_JJHLJEAKHJL = 0x80u;
    static constexpr ::std::size_t kField_HLBHLCLAKLB = 0x88u;
    static constexpr ::std::size_t kField_NLNILKDMABL = 0x90u;
    static constexpr ::std::size_t kField_FPILJLGACHP = 0x98u;
    static constexpr ::std::size_t kField_GIJLPKMOAGJ = 0xA0u;
    static constexpr ::std::size_t kField_ANKMPFKEDIJ = 0xA8u;
    static constexpr ::std::size_t kField_IDFDIEPFHML = 0xB0u;
    static constexpr ::std::size_t kField_HDLANOKEMBL = 0xB4u;
    static constexpr ::std::size_t kField_KNDKNLLAJLB = 0xB8u;
    static constexpr ::std::size_t kField_GFEECMGFNLB = 0xBCu;
    static constexpr ::std::size_t kField_FJLHEAHNKMO = 0xBDu;
    static constexpr ::std::size_t kField_HGAHFGMDDKC = 0xC0u;
    static constexpr ::std::uint32_t kStatic_CJDIFCBFIAB = 0x56580u;
    static constexpr ::std::uint32_t kStatic_PCBDDHALGNA = 0x12A30u;
    static constexpr ::std::uint32_t kStatic_HDCAOKHGOMC = 0x12A34u;
    static constexpr ::std::uint32_t kStatic_PLPLDKPNNBP = 0x12A38u;
    static constexpr ::std::uint32_t kStatic_ADADCANABMK = 0x12A3Cu;
    static constexpr ::std::uint32_t kStatic_OKPEGNGLACH = 0x12A40u;
    static constexpr ::std::uint32_t kStatic_IIIHFJFMPIH = 0x12A44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF174570u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF1746F0u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF16F300u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_StartPuzzle = 0xF16F5C0u;
    static constexpr int kSlot_StartPuzzle = 7;
    static constexpr ::std::uintptr_t kRva_CanPuzzleUnload = 0xF16FC00u;
    static constexpr int kSlot_CanPuzzleUnload = 11;
    static constexpr ::std::uintptr_t kRva_PuzzleSettle = 0xF16FC40u;
    static constexpr ::std::uintptr_t kRva_PuzzleSucceed = 0xF1701C0u;
    static constexpr ::std::uintptr_t kRva_PuzzleReset = 0xF170300u;
    static constexpr ::std::uintptr_t kRva_PuzzleResetTeleport = 0xF170470u;
    static constexpr ::std::uintptr_t kRva_PuzzleResetTeleportInstant = 0xF170760u;
    static constexpr ::std::uintptr_t kRva_RegisterCollider = 0xF170890u;
    static constexpr ::std::uintptr_t kRva_OnTransport = 0xF170950u;
    static constexpr ::std::uintptr_t kRva_OnTransportCallback = 0xF170A10u;
    static constexpr ::std::uintptr_t kRva_SDKReport = 0xF170DE0u;
    static constexpr ::std::uintptr_t kRva_IsPuzzleFinish = 0xF171120u;
    static constexpr int kSlot_IsPuzzleFinish = 13;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF171170u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_Update = 0xF171860u;
    static constexpr ::std::uintptr_t kRva_ONIAEMIOPFH = 0xF170AB0u;
    static constexpr ::std::uintptr_t kRva_ONIAEMIOPFH_2 = 0xF173270u;
    static constexpr ::std::uintptr_t kRva_CCIACIMIGBH = 0xF173500u;
    static constexpr ::std::uintptr_t kRva_CCIACIMIGBH_2 = 0xF1705A0u;
    static constexpr ::std::uintptr_t kRva_BOOHNKLDILL = 0xF172BE0u;
    static constexpr ::std::uintptr_t kRva_DDOKIKDHJLK = 0xF173080u;
    static constexpr ::std::uintptr_t kRva_FEIHGKFLMGL = 0xF173700u;
    static constexpr ::std::uintptr_t kRva_DDGDNBALMHP = 0xF173860u;
    static constexpr ::std::uintptr_t kRva_OnCharacterStepOnColliderChange = 0xF173AC0u;
    static constexpr ::std::uintptr_t kRva_OnCharacterStepOutColliderChange = 0xF173F00u;
    static constexpr ::std::uintptr_t kRva_IHCCLGAJLON = 0xF172A10u;
    static constexpr ::std::uintptr_t kRva_BPBEDFCGPBN = 0xF172660u;
    static constexpr ::std::uintptr_t kRva_GLNPHBHJMNJ = 0xF1710A0u;
    static constexpr ::std::uintptr_t kRva_IMHPNPGFKBM = 0xF172230u;
    static constexpr ::std::uintptr_t kRva_DMCIDGBIEOB = 0xF1740C0u;
    static constexpr ::std::uintptr_t kRva_DEFAKBNJHCM = 0xF174320u;
    static constexpr ::std::uintptr_t kRva_PKGLLCODHEP = 0xF16FD20u;
    static constexpr ::std::uintptr_t kRva_GLJNGMHJMKD = 0xF16FF20u;
    static constexpr ::std::uintptr_t kRva_ANIKINIPPGI = 0xF170100u;
    static constexpr ::std::uintptr_t kRva_DHOJJBHLEHK = 0xF170000u;
    static constexpr ::std::uintptr_t kRva_get_PadsCameraStatus = 0xF174560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PadsPuzzleBoard_TypeDefinitionIndex = 83392u;
#pragma pack(push, 1)
class PadsPuzzleBoard : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    ::UnityEngine::Transform* FailAnchor; // 0x48
    ::UnityEngine::Transform* StartPad; // 0x50
    ::RPG::Client::Prop::PadsStatus status; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::Il2CppArray<::RPG::Client::Prop::PadsPuzzlePadBase*>* OBJGBJBNDNG; // 0x60
    ::Il2CppList<::RPG::Client::Prop::PadsPuzzleTriggerPad*>* LNONPPFBGMB; // 0x68
    ::Il2CppDictionary<::UnityEngine::Collider*, ::RPG::Client::Prop::PadsPuzzleTriggerPad*>* PCLEJIICLBH; // 0x70
    ::Cinemachine::CinemachineVirtualCamera* CAOIHMBPCHA; // 0x78
    ::Cinemachine::CinemachineFreeLook* JJHLJEAKHJL; // 0x80
    ::Cinemachine::CinemachineBrain* HLBHLCLAKLB; // 0x88
    ::RPG::Client::PipelineCameraEngine* NLNILKDMABL; // 0x90
    ::RPG::Client::AdventurePhase* FPILJLGACHP; // 0x98
    ::RPG::Client::Prop::PadsPuzzleTransportPad* GIJLPKMOAGJ; // 0xA0
    ::Il2CppList<::RPG::Client::Prop::PadsPuzzleTriggerPad*>* ANKMPFKEDIJ; // 0xA8
    ::RPG::Client::Prop::PadsCameraStatus IDFDIEPFHML; // 0xB0
    ::System::Int32 HDLANOKEMBL; // 0xB4
    ::System::Single KNDKNLLAJLB; // 0xB8
    ::System::Boolean GFEECMGFNLB; // 0xBC
    ::System::Boolean FJLHEAHNKMO; // 0xBD
    ::std::uint8_t _pad_0xBE[0x2];
    ::System::Int32 HGAHFGMDDKC; // 0xC0
    ::std::uint8_t _tail_pad_0xC4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_CJDIFCBFIAB() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PadsPuzzleBoard_TypeDefinitionIndex, 0x56580u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_PCBDDHALGNA() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(PadsPuzzleBoard_TypeDefinitionIndex, 0x12A30u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_HDCAOKHGOMC() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(PadsPuzzleBoard_TypeDefinitionIndex, 0x12A34u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_PLPLDKPNNBP() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(PadsPuzzleBoard_TypeDefinitionIndex, 0x12A38u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ADADCANABMK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PadsPuzzleBoard_TypeDefinitionIndex, 0x12A3Cu));
    }
    [[nodiscard]] static ::System::Single* StaticGet_OKPEGNGLACH() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(PadsPuzzleBoard_TypeDefinitionIndex, 0x12A40u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_IIIHFJFMPIH() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PadsPuzzleBoard_TypeDefinitionIndex, 0x12A44u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF174570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF1746F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF16F300u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_StartPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPuzzle { static constexpr ::std::uintptr_t rva = 0xF16F5C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "StartPuzzle"; using Fn = Fn_StartPuzzle; };
    ::System::Void StartPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_STARTPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_STARTPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CanPuzzleUnload = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanPuzzleUnload { static constexpr ::std::uintptr_t rva = 0xF16FC00u; static constexpr int slot = 11; static constexpr ::std::string_view name = "CanPuzzleUnload"; using Fn = Fn_CanPuzzleUnload; };
    ::System::Boolean CanPuzzleUnload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_CANPUZZLEUNLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_CANPUZZLEUNLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanPuzzleUnload() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_PuzzleSettle = ::System::Void (*)(void*, ::RPG::Client::Prop::PadsPuzzleSettleType, const ::MethodInfo*);
    struct Hook_PuzzleSettle { static constexpr ::std::uintptr_t rva = 0xF16FC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PuzzleSettle"; using Fn = Fn_PuzzleSettle; };
    ::System::Void PuzzleSettle(::RPG::Client::Prop::PadsPuzzleSettleType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_PUZZLESETTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PadsPuzzleSettleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_PUZZLESETTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PuzzleSucceed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PuzzleSucceed { static constexpr ::std::uintptr_t rva = 0xF1701C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PuzzleSucceed"; using Fn = Fn_PuzzleSucceed; };
    ::System::Void PuzzleSucceed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_PUZZLESUCCEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_PUZZLESUCCEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PuzzleReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PuzzleReset { static constexpr ::std::uintptr_t rva = 0xF170300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PuzzleReset"; using Fn = Fn_PuzzleReset; };
    ::System::Void PuzzleReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_PUZZLERESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_PUZZLERESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PuzzleResetTeleport = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PuzzleResetTeleport { static constexpr ::std::uintptr_t rva = 0xF170470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PuzzleResetTeleport"; using Fn = Fn_PuzzleResetTeleport; };
    ::System::Void PuzzleResetTeleport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_PUZZLERESETTELEPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_PUZZLERESETTELEPORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PuzzleResetTeleportInstant = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PuzzleResetTeleportInstant { static constexpr ::std::uintptr_t rva = 0xF170760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PuzzleResetTeleportInstant"; using Fn = Fn_PuzzleResetTeleportInstant; };
    ::System::Void PuzzleResetTeleportInstant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_PUZZLERESETTELEPORTINSTANT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_PUZZLERESETTELEPORTINSTANT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterCollider = ::System::Void (*)(void*, ::UnityEngine::Collider*, ::RPG::Client::Prop::PadsPuzzleTriggerPad*, const ::MethodInfo*);
    struct Hook_RegisterCollider { static constexpr ::std::uintptr_t rva = 0xF170890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterCollider"; using Fn = Fn_RegisterCollider; };
    ::System::Void RegisterCollider(::UnityEngine::Collider* a1, ::RPG::Client::Prop::PadsPuzzleTriggerPad* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_REGISTERCOLLIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, ::RPG::Client::Prop::PadsPuzzleTriggerPad*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_REGISTERCOLLIDER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTransport = ::System::Void (*)(void*, ::RPG::Client::Prop::PadsPuzzleTransportPad*, const ::MethodInfo*);
    struct Hook_OnTransport { static constexpr ::std::uintptr_t rva = 0xF170950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTransport"; using Fn = Fn_OnTransport; };
    ::System::Void OnTransport(::RPG::Client::Prop::PadsPuzzleTransportPad* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_ONTRANSPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PadsPuzzleTransportPad*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_ONTRANSPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTransportCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransportCallback { static constexpr ::std::uintptr_t rva = 0xF170A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTransportCallback"; using Fn = Fn_OnTransportCallback; };
    ::System::Void OnTransportCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_ONTRANSPORTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_ONTRANSPORTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SDKReport = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::Prop::PadType, const ::MethodInfo*);
    struct Hook_SDKReport { static constexpr ::std::uintptr_t rva = 0xF170DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SDKReport"; using Fn = Fn_SDKReport; };
    ::System::Void SDKReport(::System::Int32 a1, ::RPG::Client::Prop::PadType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_SDKREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::Prop::PadType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_SDKREPORT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsPuzzleFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF171120u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsPuzzleFinish"; using Fn = Fn_IsPuzzleFinish; };
    ::System::Boolean IsPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_ISPUZZLEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_ISPUZZLEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF171170u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF171860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONIAEMIOPFH = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ONIAEMIOPFH { static constexpr ::std::uintptr_t rva = 0xF170AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONIAEMIOPFH"; using Fn = Fn_ONIAEMIOPFH; };
    ::System::Void ONIAEMIOPFH(::UnityEngine::Vector3 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_ONIAEMIOPFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_ONIAEMIOPFH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ONIAEMIOPFH_2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ONIAEMIOPFH_2 { static constexpr ::std::uintptr_t rva = 0xF173270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONIAEMIOPFH"; using Fn = Fn_ONIAEMIOPFH_2; };
    ::System::Void ONIAEMIOPFH_2(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_ONIAEMIOPFH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_ONIAEMIOPFH_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CCIACIMIGBH = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CCIACIMIGBH { static constexpr ::std::uintptr_t rva = 0xF173500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCIACIMIGBH"; using Fn = Fn_CCIACIMIGBH; };
    ::System::Void CCIACIMIGBH(::UnityEngine::Vector3 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_CCIACIMIGBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_CCIACIMIGBH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CCIACIMIGBH_2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CCIACIMIGBH_2 { static constexpr ::std::uintptr_t rva = 0xF1705A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCIACIMIGBH"; using Fn = Fn_CCIACIMIGBH_2; };
    ::System::Void CCIACIMIGBH_2(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_CCIACIMIGBH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_CCIACIMIGBH_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BOOHNKLDILL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOOHNKLDILL { static constexpr ::std::uintptr_t rva = 0xF172BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOOHNKLDILL"; using Fn = Fn_BOOHNKLDILL; };
    ::System::Void BOOHNKLDILL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_BOOHNKLDILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_BOOHNKLDILL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DDOKIKDHJLK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DDOKIKDHJLK { static constexpr ::std::uintptr_t rva = 0xF173080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDOKIKDHJLK"; using Fn = Fn_DDOKIKDHJLK; };
    ::System::Void DDOKIKDHJLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_DDOKIKDHJLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_DDOKIKDHJLK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FEIHGKFLMGL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FEIHGKFLMGL { static constexpr ::std::uintptr_t rva = 0xF173700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIHGKFLMGL"; using Fn = Fn_FEIHGKFLMGL; };
    ::System::Void FEIHGKFLMGL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_FEIHGKFLMGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_FEIHGKFLMGL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DDGDNBALMHP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DDGDNBALMHP { static constexpr ::std::uintptr_t rva = 0xF173860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDGDNBALMHP"; using Fn = Fn_DDGDNBALMHP; };
    ::System::Void DDGDNBALMHP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_DDGDNBALMHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_DDGDNBALMHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCharacterStepOnColliderChange = ::System::Void (*)(void*, ::RPG::Client::Prop::PadsPuzzleTriggerPad*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnCharacterStepOnColliderChange { static constexpr ::std::uintptr_t rva = 0xF173AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCharacterStepOnColliderChange"; using Fn = Fn_OnCharacterStepOnColliderChange; };
    ::System::Void OnCharacterStepOnColliderChange(::RPG::Client::Prop::PadsPuzzleTriggerPad* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_ONCHARACTERSTEPONCOLLIDERCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PadsPuzzleTriggerPad*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_ONCHARACTERSTEPONCOLLIDERCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnCharacterStepOutColliderChange = ::System::Void (*)(void*, ::RPG::Client::Prop::PadsPuzzleTriggerPad*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnCharacterStepOutColliderChange { static constexpr ::std::uintptr_t rva = 0xF173F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCharacterStepOutColliderChange"; using Fn = Fn_OnCharacterStepOutColliderChange; };
    ::System::Void OnCharacterStepOutColliderChange(::RPG::Client::Prop::PadsPuzzleTriggerPad* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_ONCHARACTERSTEPOUTCOLLIDERCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PadsPuzzleTriggerPad*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_ONCHARACTERSTEPOUTCOLLIDERCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IHCCLGAJLON = ::System::Void (*)(void*, ::RPG::Client::Prop::PadsCameraStatus, const ::MethodInfo*);
    struct Hook_IHCCLGAJLON { static constexpr ::std::uintptr_t rva = 0xF172A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHCCLGAJLON"; using Fn = Fn_IHCCLGAJLON; };
    ::System::Void IHCCLGAJLON(::RPG::Client::Prop::PadsCameraStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_IHCCLGAJLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PadsCameraStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_IHCCLGAJLON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPBEDFCGPBN = ::RPG::Client::Prop::PadsPuzzleSettleType (*)(void*, const ::MethodInfo*);
    struct Hook_BPBEDFCGPBN { static constexpr ::std::uintptr_t rva = 0xF172660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPBEDFCGPBN"; using Fn = Fn_BPBEDFCGPBN; };
    ::RPG::Client::Prop::PadsPuzzleSettleType BPBEDFCGPBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_BPBEDFCGPBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::PadsPuzzleSettleType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_BPBEDFCGPBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GLNPHBHJMNJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GLNPHBHJMNJ { static constexpr ::std::uintptr_t rva = 0xF1710A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLNPHBHJMNJ"; using Fn = Fn_GLNPHBHJMNJ; };
    ::System::UInt32 GLNPHBHJMNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_GLNPHBHJMNJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_GLNPHBHJMNJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IMHPNPGFKBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IMHPNPGFKBM { static constexpr ::std::uintptr_t rva = 0xF172230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMHPNPGFKBM"; using Fn = Fn_IMHPNPGFKBM; };
    ::System::Void IMHPNPGFKBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_IMHPNPGFKBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_IMHPNPGFKBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMCIDGBIEOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMCIDGBIEOB { static constexpr ::std::uintptr_t rva = 0xF1740C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMCIDGBIEOB"; using Fn = Fn_DMCIDGBIEOB; };
    ::System::Void DMCIDGBIEOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_DMCIDGBIEOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_DMCIDGBIEOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DEFAKBNJHCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DEFAKBNJHCM { static constexpr ::std::uintptr_t rva = 0xF174320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEFAKBNJHCM"; using Fn = Fn_DEFAKBNJHCM; };
    ::System::Void DEFAKBNJHCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_DEFAKBNJHCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_DEFAKBNJHCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKGLLCODHEP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PKGLLCODHEP { static constexpr ::std::uintptr_t rva = 0xF16FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKGLLCODHEP"; using Fn = Fn_PKGLLCODHEP; };
    ::System::Void PKGLLCODHEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_PKGLLCODHEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_PKGLLCODHEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GLJNGMHJMKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GLJNGMHJMKD { static constexpr ::std::uintptr_t rva = 0xF16FF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLJNGMHJMKD"; using Fn = Fn_GLJNGMHJMKD; };
    ::System::Void GLJNGMHJMKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_GLJNGMHJMKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_GLJNGMHJMKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ANIKINIPPGI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ANIKINIPPGI { static constexpr ::std::uintptr_t rva = 0xF170100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANIKINIPPGI"; using Fn = Fn_ANIKINIPPGI; };
    ::System::Void ANIKINIPPGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_ANIKINIPPGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_ANIKINIPPGI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DHOJJBHLEHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHOJJBHLEHK { static constexpr ::std::uintptr_t rva = 0xF170000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHOJJBHLEHK"; using Fn = Fn_DHOJJBHLEHK; };
    ::System::Void DHOJJBHLEHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_DHOJJBHLEHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_DHOJJBHLEHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PadsCameraStatus = ::RPG::Client::Prop::PadsCameraStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_PadsCameraStatus { static constexpr ::std::uintptr_t rva = 0xF174560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PadsCameraStatus"; using Fn = Fn_get_PadsCameraStatus; };
    ::RPG::Client::Prop::PadsCameraStatus get_PadsCameraStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PADSPUZZLEBOARD_GET_PADSCAMERASTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::PadsCameraStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PADSPUZZLEBOARD_GET_PADSCAMERASTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PadsPuzzleBoard) == 0xC8, "PadsPuzzleBoard size mismatch");
static_assert(offsetof(PadsPuzzleBoard, FailAnchor) == 0x48, "PadsPuzzleBoard.FailAnchor offset mismatch");
static_assert(offsetof(PadsPuzzleBoard, StartPad) == 0x50, "PadsPuzzleBoard.StartPad offset mismatch");
static_assert(offsetof(PadsPuzzleBoard, status) == 0x58, "PadsPuzzleBoard.status offset mismatch");
static_assert(offsetof(PadsPuzzleBoard, OBJGBJBNDNG) == 0x60, "PadsPuzzleBoard.OBJGBJBNDNG offset mismatch");
static_assert(offsetof(PadsPuzzleBoard, LNONPPFBGMB) == 0x68, "PadsPuzzleBoard.LNONPPFBGMB offset mismatch");
static_assert(offsetof(PadsPuzzleBoard, PCLEJIICLBH) == 0x70, "PadsPuzzleBoard.PCLEJIICLBH offset mismatch");
static_assert(offsetof(PadsPuzzleBoard, CAOIHMBPCHA) == 0x78, "PadsPuzzleBoard.CAOIHMBPCHA offset mismatch");
static_assert(offsetof(PadsPuzzleBoard, JJHLJEAKHJL) == 0x80, "PadsPuzzleBoard.JJHLJEAKHJL offset mismatch");
static_assert(offsetof(PadsPuzzleBoard, HLBHLCLAKLB) == 0x88, "PadsPuzzleBoard.HLBHLCLAKLB offset mismatch");
static_assert(offsetof(PadsPuzzleBoard, NLNILKDMABL) == 0x90, "PadsPuzzleBoard.NLNILKDMABL offset mismatch");
static_assert(offsetof(PadsPuzzleBoard, FPILJLGACHP) == 0x98, "PadsPuzzleBoard.FPILJLGACHP offset mismatch");
static_assert(offsetof(PadsPuzzleBoard, GIJLPKMOAGJ) == 0xA0, "PadsPuzzleBoard.GIJLPKMOAGJ offset mismatch");
static_assert(offsetof(PadsPuzzleBoard, ANKMPFKEDIJ) == 0xA8, "PadsPuzzleBoard.ANKMPFKEDIJ offset mismatch");
static_assert(offsetof(PadsPuzzleBoard, IDFDIEPFHML) == 0xB0, "PadsPuzzleBoard.IDFDIEPFHML offset mismatch");
static_assert(offsetof(PadsPuzzleBoard, HDLANOKEMBL) == 0xB4, "PadsPuzzleBoard.HDLANOKEMBL offset mismatch");
static_assert(offsetof(PadsPuzzleBoard, KNDKNLLAJLB) == 0xB8, "PadsPuzzleBoard.KNDKNLLAJLB offset mismatch");
static_assert(offsetof(PadsPuzzleBoard, GFEECMGFNLB) == 0xBC, "PadsPuzzleBoard.GFEECMGFNLB offset mismatch");
static_assert(offsetof(PadsPuzzleBoard, FJLHEAHNKMO) == 0xBD, "PadsPuzzleBoard.FJLHEAHNKMO offset mismatch");
static_assert(offsetof(PadsPuzzleBoard, HGAHFGMDDKC) == 0xC0, "PadsPuzzleBoard.HGAHFGMDDKC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
