#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bo/BoxmanCoord.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sc/ScenePuzzleBoardBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF085120)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_CCTOR_OFFSET UNITYSDK_OFFSET(0xF0852C0)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_ISPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF07F380)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_INITITEMS_OFFSET UNITYSDK_OFFSET(0xF07F3D0)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_RECOVERFROMPUZZLESTATE_OFFSET UNITYSDK_OFFSET(0xF080770)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_OCJOBCPOFJM_OFFSET UNITYSDK_OFFSET(0xF080690)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_NMAJLKNBOGO_OFFSET UNITYSDK_OFFSET(0xF080700)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_INITOPTIONS_OFFSET UNITYSDK_OFFSET(0xF081010)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_NDBCIBOAGIA_OFFSET UNITYSDK_OFFSET(0xF081190)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_MJCLAPOEEPB_OFFSET UNITYSDK_OFFSET(0xF081270)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF0812F0)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_APECGAKCCGE_OFFSET UNITYSDK_OFFSET(0xF081620)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_EEJDPEDCFBE_OFFSET UNITYSDK_OFFSET(0xF081780)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_JPGMDHIEFFB_OFFSET UNITYSDK_OFFSET(0xF081860)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_UPDATE_OFFSET UNITYSDK_OFFSET(0xF081A50)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_BKCPMPMKLFI_OFFSET UNITYSDK_OFFSET(0xF082AA0)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_MDOHBJFJJIC_OFFSET UNITYSDK_OFFSET(0xF082530)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_OLKIACHPJED_OFFSET UNITYSDK_OFFSET(0xF0825D0)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_ITEM2BOARDLOCAL_OFFSET UNITYSDK_OFFSET(0xF0837A0)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_WORLDPOSITION2COORD_OFFSET UNITYSDK_OFFSET(0xF081930)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_WORLDFORWARDRIGHT2DIR_OFFSET UNITYSDK_OFFSET(0xF082660)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_DIFFBYDIR_OFFSET UNITYSDK_OFFSET(0xF080550)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_GETITEM_OFFSET UNITYSDK_OFFSET(0xF0805F0)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_GETITEM_OFFSET_2 UNITYSDK_OFFSET(0xF083860)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_GETTARGETS_OFFSET UNITYSDK_OFFSET(0xF083900)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_MARKDIRTY_OFFSET UNITYSDK_OFFSET(0xF083940)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_KCADAIOKBBK_OFFSET UNITYSDK_OFFSET(0xF083980)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_JJLGKGLFOCI_OFFSET UNITYSDK_OFFSET(0xF083A40)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_CCGJOCAIJAC_OFFSET UNITYSDK_OFFSET(0xF083B80)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_DBCDDELBHNH_OFFSET UNITYSDK_OFFSET(0xF0823B0)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_MGJLINFADJK_OFFSET UNITYSDK_OFFSET(0xF083CA0)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_ONITEMMOVE_OFFSET UNITYSDK_OFFSET(0xF083000)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_AGOEDECCNNA_OFFSET UNITYSDK_OFFSET(0xF080D90)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_MHBFJCBHDBN_OFFSET UNITYSDK_OFFSET(0xF082A20)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_ONITEMMOVEFINISH_OFFSET UNITYSDK_OFFSET(0xF0843B0)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_CANITEMMOVE_OFFSET UNITYSDK_OFFSET(0xF082860)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_RESETPUZZLE_OFFSET UNITYSDK_OFFSET(0xF084420)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF084DF0)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_GET_STARTTIME_OFFSET UNITYSDK_OFFSET(0xF0850D0)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_GET_ISPLAYERINBOARD_OFFSET UNITYSDK_OFFSET(0xF0850E0)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_SET_ISPLAYERINBOARD_OFFSET UNITYSDK_OFFSET(0xF0850F0)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_GET_ISINITFINISH_OFFSET UNITYSDK_OFFSET(0xF085100)
#define RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_SET_ISINITFINISH_OFFSET UNITYSDK_OFFSET(0xF085110)

namespace RPG::Client::Prop {
namespace offsets {
struct BoxmanPuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83521u;
    static constexpr ::std::size_t kSize = 0x130u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DJHIOIJFCOF = 0x50u;
    static constexpr ::std::size_t kField_OOFAMMJEKLC = 0x54u;
    static constexpr ::std::size_t kField_DALKJPIGDNO = 0x55u;
    static constexpr ::std::size_t kField_PJDCBCDLLFN = 0x58u;
    static constexpr ::std::size_t kField_NCALLJIMKMA = 0x60u;
    static constexpr ::std::size_t kField_PGHEGHLPIDH = 0x70u;
    static constexpr ::std::size_t kField_KPJHIOKBJEI = 0x78u;
    static constexpr ::std::size_t kField_Origin = 0x80u;
    static constexpr ::std::size_t kField_Forward = 0x8Cu;
    static constexpr ::std::size_t kField_Right = 0x98u;
    static constexpr ::std::size_t kField_GridSize = 0xA4u;
    static constexpr ::std::size_t kField_MaxRow = 0xA8u;
    static constexpr ::std::size_t kField_MaxCol = 0xACu;
    static constexpr ::std::size_t kField_BoxStartMoveSoundName = 0xB0u;
    static constexpr ::std::size_t kField_BoxArriveTargetSoundName = 0xB8u;
    static constexpr ::std::size_t kField_PuzzleFinish = 0xC0u;
    static constexpr ::std::size_t kField_LOCGLGJOKLG = 0xC8u;
    static constexpr ::std::size_t kField_LMJOFGDAFFH = 0xD0u;
    static constexpr ::std::size_t kField_EDNNMHBJOBK = 0xD8u;
    static constexpr ::std::size_t kField_NJJEFAFJGBK = 0xE0u;
    static constexpr ::std::size_t kField_BALCECDAEJD = 0xE8u;
    static constexpr ::std::size_t kField_ACELEFOBNON = 0xF0u;
    static constexpr ::std::size_t kField_OBIIFLPGAFB = 0xF8u;
    static constexpr ::std::size_t kField_APBGNCMEGEO = 0x100u;
    static constexpr ::std::size_t kField_CEKKMDBDCBP = 0x108u;
    static constexpr ::std::size_t kField_m_IsPlayerInBoard_k_u_BackingField = 0x110u;
    static constexpr ::std::size_t kField_m_IsInitFinish_k_u_BackingField = 0x111u;
    static constexpr ::std::size_t kField_DHNPPPEBHDC = 0x112u;
    static constexpr ::std::size_t kField_PDBOBILIFLF = 0x118u;
    static constexpr ::std::size_t kField_LACGNAOCENP = 0x120u;
    static constexpr ::std::size_t kField_ACIIEAHODKI = 0x128u;
    static constexpr ::std::uint32_t kStatic_FIEKDOEEMCP = 0x10650u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF085120u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF0852C0u;
    static constexpr ::std::uintptr_t kRva_IsPuzzleFinish = 0xF07F380u;
    static constexpr int kSlot_IsPuzzleFinish = 13;
    static constexpr ::std::uintptr_t kRva_InitItems = 0xF07F3D0u;
    static constexpr int kSlot_InitItems = 20;
    static constexpr ::std::uintptr_t kRva_RecoverFromPuzzleState = 0xF080770u;
    static constexpr int kSlot_RecoverFromPuzzleState = 12;
    static constexpr ::std::uintptr_t kRva_OCJOBCPOFJM = 0xF080690u;
    static constexpr ::std::uintptr_t kRva_NMAJLKNBOGO = 0xF080700u;
    static constexpr ::std::uintptr_t kRva_InitOptions = 0xF081010u;
    static constexpr int kSlot_InitOptions = 21;
    static constexpr ::std::uintptr_t kRva_NDBCIBOAGIA = 0xF081190u;
    static constexpr ::std::uintptr_t kRva_MJCLAPOEEPB = 0xF081270u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF0812F0u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_APECGAKCCGE = 0xF081620u;
    static constexpr ::std::uintptr_t kRva_EEJDPEDCFBE = 0xF081780u;
    static constexpr ::std::uintptr_t kRva_JPGMDHIEFFB = 0xF081860u;
    static constexpr int kSlot_JPGMDHIEFFB = 22;
    static constexpr ::std::uintptr_t kRva_Update = 0xF081A50u;
    static constexpr int kSlot_Update = 19;
    static constexpr ::std::uintptr_t kRva_BKCPMPMKLFI = 0xF082AA0u;
    static constexpr ::std::uintptr_t kRva_MDOHBJFJJIC = 0xF082530u;
    static constexpr ::std::uintptr_t kRva_OLKIACHPJED = 0xF0825D0u;
    static constexpr ::std::uintptr_t kRva_Item2BoardLocal = 0xF0837A0u;
    static constexpr ::std::uintptr_t kRva_WorldPosition2Coord = 0xF081930u;
    static constexpr ::std::uintptr_t kRva_WorldForwardRight2Dir = 0xF082660u;
    static constexpr ::std::uintptr_t kRva_DiffByDir = 0xF080550u;
    static constexpr ::std::uintptr_t kRva_GetItem = 0xF0805F0u;
    static constexpr ::std::uintptr_t kRva_GetItem_2 = 0xF083860u;
    static constexpr ::std::uintptr_t kRva_GetTargets = 0xF083900u;
    static constexpr ::std::uintptr_t kRva_MarkDirty = 0xF083940u;
    static constexpr ::std::uintptr_t kRva_KCADAIOKBBK = 0xF083980u;
    static constexpr ::std::uintptr_t kRva_JJLGKGLFOCI = 0xF083A40u;
    static constexpr ::std::uintptr_t kRva_CCGJOCAIJAC = 0xF083B80u;
    static constexpr ::std::uintptr_t kRva_DBCDDELBHNH = 0xF0823B0u;
    static constexpr ::std::uintptr_t kRva_MGJLINFADJK = 0xF083CA0u;
    static constexpr ::std::uintptr_t kRva_OnItemMove = 0xF083000u;
    static constexpr ::std::uintptr_t kRva_AGOEDECCNNA = 0xF080D90u;
    static constexpr ::std::uintptr_t kRva_MHBFJCBHDBN = 0xF082A20u;
    static constexpr ::std::uintptr_t kRva_OnItemMoveFinish = 0xF0843B0u;
    static constexpr int kSlot_OnItemMoveFinish = 23;
    static constexpr ::std::uintptr_t kRva_CanItemMove = 0xF082860u;
    static constexpr ::std::uintptr_t kRva_ResetPuzzle = 0xF084420u;
    static constexpr int kSlot_ResetPuzzle = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF084DF0u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_get_StartTime = 0xF0850D0u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayerInBoard = 0xF0850E0u;
    static constexpr ::std::uintptr_t kRva_set_IsPlayerInBoard = 0xF0850F0u;
    static constexpr ::std::uintptr_t kRva_get_IsInitFinish = 0xF085100u;
    static constexpr ::std::uintptr_t kRva_set_IsInitFinish = 0xF085110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoxmanPuzzleBoard_TypeDefinitionIndex = 83521u;
#pragma pack(push, 1)
class BoxmanPuzzleBoard : public ::RPG::Client::Prop::ScenePuzzleBoardBase {
public:
    ::System::Int32 DJHIOIJFCOF; // 0x50
    ::System::Boolean OOFAMMJEKLC; // 0x54
    ::System::Boolean DALKJPIGDNO; // 0x55
    ::std::uint8_t _pad_0x56[0x2];
    ::RPG::Client::Prop::BoxmanCoord PJDCBCDLLFN; // 0x58
    ::UnityEngine::Vector3 NCALLJIMKMA; // 0x60
    ::std::uint8_t _pad_0x6C[0x4];
    ::Il2CppArray<::RPG::Client::Prop::BoxmanPuzzleItem*>* PGHEGHLPIDH; // 0x70
    ::Il2CppList<::RPG::Client::Prop::BoxmanPuzzleItem*>* KPJHIOKBJEI; // 0x78
    ::UnityEngine::Vector3 Origin; // 0x80
    ::UnityEngine::Vector3 Forward; // 0x8C
    ::UnityEngine::Vector3 Right; // 0x98
    ::System::Single GridSize; // 0xA4
    ::System::Int32 MaxRow; // 0xA8
    ::System::Int32 MaxCol; // 0xAC
    ::System::String* BoxStartMoveSoundName; // 0xB0
    ::System::String* BoxArriveTargetSoundName; // 0xB8
    ::System::Boolean PuzzleFinish; // 0xC0
    ::std::uint8_t _pad_0xC1[0x7];
    ::Il2CppArray<::System::Boolean>* LOCGLGJOKLG; // 0xC8
    ::Il2CppArray<::System::Boolean>* LMJOFGDAFFH; // 0xD0
    ::RPG::GameCore::PropOptionTrigger__ButtonParam* EDNNMHBJOBK; // 0xD8
    ::Il2CppList<::RPG::GameCore::OptionTriggerInfo*>* NJJEFAFJGBK; // 0xE0
    ::Il2CppList<::RPG::GameCore::OptionTriggerInfo*>* BALCECDAEJD; // 0xE8
    ::RPG::GameCore::OptionTriggerInfo* ACELEFOBNON; // 0xF0
    ::RPG::GameCore::OptionTriggerInfo* OBIIFLPGAFB; // 0xF8
    ::RPG::GameCore::OptionTriggerInfo* APBGNCMEGEO; // 0x100
    ::RPG::GameCore::OptionTriggerInfo* CEKKMDBDCBP; // 0x108
    ::System::Boolean m_IsPlayerInBoard_k_u_BackingField; // 0x110
    ::System::Boolean m_IsInitFinish_k_u_BackingField; // 0x111
    ::System::Boolean DHNPPPEBHDC; // 0x112
    ::std::uint8_t _pad_0x113[0x5];
    ::Il2CppArray<::RPG::Client::Prop::BoxmanPuzzlePlayerInBoardState>* PDBOBILIFLF; // 0x118
    ::RPG::Client::Prop::BoxmanPuzzleItem* LACGNAOCENP; // 0x120
    ::System::Boolean ACIIEAHODKI; // 0x128
    ::std::uint8_t _tail_pad_0x129[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_FIEKDOEEMCP() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(BoxmanPuzzleBoard_TypeDefinitionIndex, 0x10650u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF085120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF0852C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsPuzzleFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF07F380u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsPuzzleFinish"; using Fn = Fn_IsPuzzleFinish; };
    ::System::Boolean IsPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_ISPUZZLEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_ISPUZZLEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_InitItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitItems { static constexpr ::std::uintptr_t rva = 0xF07F3D0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "InitItems"; using Fn = Fn_InitItems; };
    ::System::Void InitItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_INITITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_INITITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitItems() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_RecoverFromPuzzleState = ::System::Void (*)(void*, ::ENLNFBCDEIO*, const ::MethodInfo*);
    struct Hook_RecoverFromPuzzleState { static constexpr ::std::uintptr_t rva = 0xF080770u; static constexpr int slot = 12; static constexpr ::std::string_view name = "RecoverFromPuzzleState"; using Fn = Fn_RecoverFromPuzzleState; };
    ::System::Void RecoverFromPuzzleState(::ENLNFBCDEIO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_RECOVERFROMPUZZLESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENLNFBCDEIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_RECOVERFROMPUZZLESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RecoverFromPuzzleState(::ENLNFBCDEIO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_OCJOBCPOFJM = ::System::Boolean (*)(void*, ::RPG::Client::Prop::BoxmanCoord, const ::MethodInfo*);
    struct Hook_OCJOBCPOFJM { static constexpr ::std::uintptr_t rva = 0xF080690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCJOBCPOFJM"; using Fn = Fn_OCJOBCPOFJM; };
    ::System::Boolean OCJOBCPOFJM(::RPG::Client::Prop::BoxmanCoord a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_OCJOBCPOFJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::BoxmanCoord, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_OCJOBCPOFJM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMAJLKNBOGO = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NMAJLKNBOGO { static constexpr ::std::uintptr_t rva = 0xF080700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMAJLKNBOGO"; using Fn = Fn_NMAJLKNBOGO; };
    ::System::Boolean NMAJLKNBOGO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_NMAJLKNBOGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_NMAJLKNBOGO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitOptions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitOptions { static constexpr ::std::uintptr_t rva = 0xF081010u; static constexpr int slot = 21; static constexpr ::std::string_view name = "InitOptions"; using Fn = Fn_InitOptions; };
    ::System::Void InitOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_INITOPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_INITOPTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitOptions() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_NDBCIBOAGIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NDBCIBOAGIA { static constexpr ::std::uintptr_t rva = 0xF081190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDBCIBOAGIA"; using Fn = Fn_NDBCIBOAGIA; };
    ::System::Void NDBCIBOAGIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_NDBCIBOAGIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_NDBCIBOAGIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJCLAPOEEPB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MJCLAPOEEPB { static constexpr ::std::uintptr_t rva = 0xF081270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJCLAPOEEPB"; using Fn = Fn_MJCLAPOEEPB; };
    ::System::UInt32 MJCLAPOEEPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_MJCLAPOEEPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_MJCLAPOEEPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF0812F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_APECGAKCCGE = ::RPG::GameCore::OptionTriggerInfo* (*)(void*, ::RPG::Client::Prop::BoxmanPuzzleItem*, ::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*);
    struct Hook_APECGAKCCGE { static constexpr ::std::uintptr_t rva = 0xF081620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APECGAKCCGE"; using Fn = Fn_APECGAKCCGE; };
    ::RPG::GameCore::OptionTriggerInfo* APECGAKCCGE(::RPG::Client::Prop::BoxmanPuzzleItem* a1, ::RPG::Client::Prop::BoxmanDir a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_APECGAKCCGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::OptionTriggerInfo* (*)(void*, ::RPG::Client::Prop::BoxmanPuzzleItem*, ::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_APECGAKCCGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EEJDPEDCFBE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EEJDPEDCFBE { static constexpr ::std::uintptr_t rva = 0xF081780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEJDPEDCFBE"; using Fn = Fn_EEJDPEDCFBE; };
    ::System::Void EEJDPEDCFBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_EEJDPEDCFBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_EEJDPEDCFBE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JPGMDHIEFFB = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JPGMDHIEFFB { static constexpr ::std::uintptr_t rva = 0xF081860u; static constexpr int slot = 22; static constexpr ::std::string_view name = "JPGMDHIEFFB"; using Fn = Fn_JPGMDHIEFFB; };
    ::System::Boolean JPGMDHIEFFB(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_JPGMDHIEFFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_JPGMDHIEFFB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JPGMDHIEFFB(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF081A50u; static constexpr int slot = 19; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_BKCPMPMKLFI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BKCPMPMKLFI { static constexpr ::std::uintptr_t rva = 0xF082AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKCPMPMKLFI"; using Fn = Fn_BKCPMPMKLFI; };
    ::System::Void BKCPMPMKLFI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_BKCPMPMKLFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_BKCPMPMKLFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDOHBJFJJIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MDOHBJFJJIC { static constexpr ::std::uintptr_t rva = 0xF082530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDOHBJFJJIC"; using Fn = Fn_MDOHBJFJJIC; };
    ::System::Void MDOHBJFJJIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_MDOHBJFJJIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_MDOHBJFJJIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OLKIACHPJED = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OLKIACHPJED { static constexpr ::std::uintptr_t rva = 0xF0825D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLKIACHPJED"; using Fn = Fn_OLKIACHPJED; };
    ::System::Void OLKIACHPJED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_OLKIACHPJED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_OLKIACHPJED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Item2BoardLocal = ::UnityEngine::Vector3 (*)(void*, ::RPG::Client::Prop::BoxmanPuzzleItem*, const ::MethodInfo*);
    struct Hook_Item2BoardLocal { static constexpr ::std::uintptr_t rva = 0xF0837A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Item2BoardLocal"; using Fn = Fn_Item2BoardLocal; };
    ::UnityEngine::Vector3 Item2BoardLocal(::RPG::Client::Prop::BoxmanPuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_ITEM2BOARDLOCAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::Client::Prop::BoxmanPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_ITEM2BOARDLOCAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WorldPosition2Coord = ::RPG::Client::Prop::BoxmanCoord (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_WorldPosition2Coord { static constexpr ::std::uintptr_t rva = 0xF081930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WorldPosition2Coord"; using Fn = Fn_WorldPosition2Coord; };
    ::RPG::Client::Prop::BoxmanCoord WorldPosition2Coord(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_WORLDPOSITION2COORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::BoxmanCoord (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_WORLDPOSITION2COORD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WorldForwardRight2Dir = ::RPG::Client::Prop::BoxmanDir (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_WorldForwardRight2Dir { static constexpr ::std::uintptr_t rva = 0xF082660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WorldForwardRight2Dir"; using Fn = Fn_WorldForwardRight2Dir; };
    ::RPG::Client::Prop::BoxmanDir WorldForwardRight2Dir(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_WORLDFORWARDRIGHT2DIR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::BoxmanDir (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_WORLDFORWARDRIGHT2DIR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DiffByDir = ::RPG::Client::Prop::BoxmanCoord (*)(::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*);
    struct Hook_DiffByDir { static constexpr ::std::uintptr_t rva = 0xF080550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DiffByDir"; using Fn = Fn_DiffByDir; };
    static ::RPG::Client::Prop::BoxmanCoord DiffByDir(::RPG::Client::Prop::BoxmanDir a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_DIFFBYDIR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::BoxmanCoord (*)(::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_DIFFBYDIR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetItem = ::RPG::Client::Prop::BoxmanPuzzleItem* (*)(void*, ::RPG::Client::Prop::BoxmanCoord, const ::MethodInfo*);
    struct Hook_GetItem { static constexpr ::std::uintptr_t rva = 0xF0805F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItem"; using Fn = Fn_GetItem; };
    ::RPG::Client::Prop::BoxmanPuzzleItem* GetItem(::RPG::Client::Prop::BoxmanCoord a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_GETITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::BoxmanPuzzleItem* (*)(void*, ::RPG::Client::Prop::BoxmanCoord, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_GETITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetItem_2 = ::RPG::Client::Prop::BoxmanPuzzleItem* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetItem_2 { static constexpr ::std::uintptr_t rva = 0xF083860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItem"; using Fn = Fn_GetItem_2; };
    ::RPG::Client::Prop::BoxmanPuzzleItem* GetItem_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_GETITEM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::BoxmanPuzzleItem* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_GETITEM_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTargets = ::Il2CppList<::RPG::Client::Prop::BoxmanPuzzleItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTargets { static constexpr ::std::uintptr_t rva = 0xF083900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargets"; using Fn = Fn_GetTargets; };
    ::Il2CppList<::RPG::Client::Prop::BoxmanPuzzleItem*>* GetTargets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_GETTARGETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::Prop::BoxmanPuzzleItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_GETTARGETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkDirty { static constexpr ::std::uintptr_t rva = 0xF083940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkDirty"; using Fn = Fn_MarkDirty; };
    ::System::Void MarkDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_MARKDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_MARKDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCADAIOKBBK = ::System::Boolean (*)(void*, ::RPG::Client::Prop::BoxmanPuzzleItem*, const ::MethodInfo*);
    struct Hook_KCADAIOKBBK { static constexpr ::std::uintptr_t rva = 0xF083980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCADAIOKBBK"; using Fn = Fn_KCADAIOKBBK; };
    ::System::Boolean KCADAIOKBBK(::RPG::Client::Prop::BoxmanPuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_KCADAIOKBBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::BoxmanPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_KCADAIOKBBK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJLGKGLFOCI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JJLGKGLFOCI { static constexpr ::std::uintptr_t rva = 0xF083A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJLGKGLFOCI"; using Fn = Fn_JJLGKGLFOCI; };
    ::System::Boolean JJLGKGLFOCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_JJLGKGLFOCI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_JJLGKGLFOCI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CCGJOCAIJAC = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CCGJOCAIJAC { static constexpr ::std::uintptr_t rva = 0xF083B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCGJOCAIJAC"; using Fn = Fn_CCGJOCAIJAC; };
    ::System::Int32 CCGJOCAIJAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_CCGJOCAIJAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_CCGJOCAIJAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DBCDDELBHNH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DBCDDELBHNH { static constexpr ::std::uintptr_t rva = 0xF0823B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBCDDELBHNH"; using Fn = Fn_DBCDDELBHNH; };
    ::System::Boolean DBCDDELBHNH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_DBCDDELBHNH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_DBCDDELBHNH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MGJLINFADJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGJLINFADJK { static constexpr ::std::uintptr_t rva = 0xF083CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGJLINFADJK"; using Fn = Fn_MGJLINFADJK; };
    ::System::Void MGJLINFADJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_MGJLINFADJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_MGJLINFADJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnItemMove = ::System::Void (*)(void*, ::RPG::Client::Prop::BoxmanPuzzleItem*, ::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*);
    struct Hook_OnItemMove { static constexpr ::std::uintptr_t rva = 0xF083000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnItemMove"; using Fn = Fn_OnItemMove; };
    ::System::Void OnItemMove(::RPG::Client::Prop::BoxmanPuzzleItem* a1, ::RPG::Client::Prop::BoxmanDir a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_ONITEMMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::BoxmanPuzzleItem*, ::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_ONITEMMOVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AGOEDECCNNA = ::System::Void (*)(void*, ::RPG::Client::Prop::BoxmanPuzzleItem*, const ::MethodInfo*);
    struct Hook_AGOEDECCNNA { static constexpr ::std::uintptr_t rva = 0xF080D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGOEDECCNNA"; using Fn = Fn_AGOEDECCNNA; };
    ::System::Void AGOEDECCNNA(::RPG::Client::Prop::BoxmanPuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_AGOEDECCNNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::BoxmanPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_AGOEDECCNNA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHBFJCBHDBN = ::System::Void (*)(void*, ::RPG::Client::Prop::BoxmanPuzzleItem*, const ::MethodInfo*);
    struct Hook_MHBFJCBHDBN { static constexpr ::std::uintptr_t rva = 0xF082A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHBFJCBHDBN"; using Fn = Fn_MHBFJCBHDBN; };
    ::System::Void MHBFJCBHDBN(::RPG::Client::Prop::BoxmanPuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_MHBFJCBHDBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::BoxmanPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_MHBFJCBHDBN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnItemMoveFinish = ::System::Void (*)(void*, ::RPG::Client::Prop::BoxmanPuzzleItem*, const ::MethodInfo*);
    struct Hook_OnItemMoveFinish { static constexpr ::std::uintptr_t rva = 0xF0843B0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnItemMoveFinish"; using Fn = Fn_OnItemMoveFinish; };
    ::System::Void OnItemMoveFinish(::RPG::Client::Prop::BoxmanPuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_ONITEMMOVEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::BoxmanPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_ONITEMMOVEFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnItemMoveFinish(::RPG::Client::Prop::BoxmanPuzzleItem* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_CanItemMove = ::System::Boolean (*)(void*, ::RPG::Client::Prop::BoxmanPuzzleItem*, ::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*);
    struct Hook_CanItemMove { static constexpr ::std::uintptr_t rva = 0xF082860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanItemMove"; using Fn = Fn_CanItemMove; };
    ::System::Boolean CanItemMove(::RPG::Client::Prop::BoxmanPuzzleItem* a1, ::RPG::Client::Prop::BoxmanDir a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_CANITEMMOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::BoxmanPuzzleItem*, ::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_CANITEMMOVE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPuzzle { static constexpr ::std::uintptr_t rva = 0xF084420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ResetPuzzle"; using Fn = Fn_ResetPuzzle; };
    ::System::Void ResetPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_RESETPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_RESETPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF084DF0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_StartTime = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartTime { static constexpr ::std::uintptr_t rva = 0xF0850D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartTime"; using Fn = Fn_get_StartTime; };
    ::System::Int32 get_StartTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_GET_STARTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_GET_STARTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPlayerInBoard = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayerInBoard { static constexpr ::std::uintptr_t rva = 0xF0850E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayerInBoard"; using Fn = Fn_get_IsPlayerInBoard; };
    ::System::Boolean get_IsPlayerInBoard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_GET_ISPLAYERINBOARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_GET_ISPLAYERINBOARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPlayerInBoard = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPlayerInBoard { static constexpr ::std::uintptr_t rva = 0xF0850F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPlayerInBoard"; using Fn = Fn_set_IsPlayerInBoard; };
    ::System::Void set_IsPlayerInBoard(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_SET_ISPLAYERINBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_SET_ISPLAYERINBOARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInitFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInitFinish { static constexpr ::std::uintptr_t rva = 0xF085100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInitFinish"; using Fn = Fn_get_IsInitFinish; };
    ::System::Boolean get_IsInitFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_GET_ISINITFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_GET_ISINITFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInitFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInitFinish { static constexpr ::std::uintptr_t rva = 0xF085110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInitFinish"; using Fn = Fn_set_IsInitFinish; };
    ::System::Void set_IsInitFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_SET_ISINITFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEBOARD_SET_ISINITFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoxmanPuzzleBoard) == 0x130, "BoxmanPuzzleBoard size mismatch");
static_assert(offsetof(BoxmanPuzzleBoard, DJHIOIJFCOF) == 0x50, "BoxmanPuzzleBoard.DJHIOIJFCOF offset mismatch");
static_assert(offsetof(BoxmanPuzzleBoard, OOFAMMJEKLC) == 0x54, "BoxmanPuzzleBoard.OOFAMMJEKLC offset mismatch");
static_assert(offsetof(BoxmanPuzzleBoard, DALKJPIGDNO) == 0x55, "BoxmanPuzzleBoard.DALKJPIGDNO offset mismatch");
static_assert(offsetof(BoxmanPuzzleBoard, PJDCBCDLLFN) == 0x58, "BoxmanPuzzleBoard.PJDCBCDLLFN offset mismatch");
static_assert(offsetof(BoxmanPuzzleBoard, NCALLJIMKMA) == 0x60, "BoxmanPuzzleBoard.NCALLJIMKMA offset mismatch");
static_assert(offsetof(BoxmanPuzzleBoard, PGHEGHLPIDH) == 0x70, "BoxmanPuzzleBoard.PGHEGHLPIDH offset mismatch");
static_assert(offsetof(BoxmanPuzzleBoard, KPJHIOKBJEI) == 0x78, "BoxmanPuzzleBoard.KPJHIOKBJEI offset mismatch");
static_assert(offsetof(BoxmanPuzzleBoard, Origin) == 0x80, "BoxmanPuzzleBoard.Origin offset mismatch");
static_assert(offsetof(BoxmanPuzzleBoard, Forward) == 0x8C, "BoxmanPuzzleBoard.Forward offset mismatch");
static_assert(offsetof(BoxmanPuzzleBoard, Right) == 0x98, "BoxmanPuzzleBoard.Right offset mismatch");
static_assert(offsetof(BoxmanPuzzleBoard, GridSize) == 0xA4, "BoxmanPuzzleBoard.GridSize offset mismatch");
static_assert(offsetof(BoxmanPuzzleBoard, MaxRow) == 0xA8, "BoxmanPuzzleBoard.MaxRow offset mismatch");
static_assert(offsetof(BoxmanPuzzleBoard, MaxCol) == 0xAC, "BoxmanPuzzleBoard.MaxCol offset mismatch");
static_assert(offsetof(BoxmanPuzzleBoard, BoxStartMoveSoundName) == 0xB0, "BoxmanPuzzleBoard.BoxStartMoveSoundName offset mismatch");
static_assert(offsetof(BoxmanPuzzleBoard, BoxArriveTargetSoundName) == 0xB8, "BoxmanPuzzleBoard.BoxArriveTargetSoundName offset mismatch");
static_assert(offsetof(BoxmanPuzzleBoard, PuzzleFinish) == 0xC0, "BoxmanPuzzleBoard.PuzzleFinish offset mismatch");
static_assert(offsetof(BoxmanPuzzleBoard, LOCGLGJOKLG) == 0xC8, "BoxmanPuzzleBoard.LOCGLGJOKLG offset mismatch");
static_assert(offsetof(BoxmanPuzzleBoard, LMJOFGDAFFH) == 0xD0, "BoxmanPuzzleBoard.LMJOFGDAFFH offset mismatch");
static_assert(offsetof(BoxmanPuzzleBoard, EDNNMHBJOBK) == 0xD8, "BoxmanPuzzleBoard.EDNNMHBJOBK offset mismatch");
static_assert(offsetof(BoxmanPuzzleBoard, NJJEFAFJGBK) == 0xE0, "BoxmanPuzzleBoard.NJJEFAFJGBK offset mismatch");
static_assert(offsetof(BoxmanPuzzleBoard, BALCECDAEJD) == 0xE8, "BoxmanPuzzleBoard.BALCECDAEJD offset mismatch");
static_assert(offsetof(BoxmanPuzzleBoard, ACELEFOBNON) == 0xF0, "BoxmanPuzzleBoard.ACELEFOBNON offset mismatch");
static_assert(offsetof(BoxmanPuzzleBoard, OBIIFLPGAFB) == 0xF8, "BoxmanPuzzleBoard.OBIIFLPGAFB offset mismatch");
static_assert(offsetof(BoxmanPuzzleBoard, APBGNCMEGEO) == 0x100, "BoxmanPuzzleBoard.APBGNCMEGEO offset mismatch");
static_assert(offsetof(BoxmanPuzzleBoard, CEKKMDBDCBP) == 0x108, "BoxmanPuzzleBoard.CEKKMDBDCBP offset mismatch");
static_assert(offsetof(BoxmanPuzzleBoard, m_IsPlayerInBoard_k_u_BackingField) == 0x110, "BoxmanPuzzleBoard.m_IsPlayerInBoard_k_u_BackingField offset mismatch");
static_assert(offsetof(BoxmanPuzzleBoard, m_IsInitFinish_k_u_BackingField) == 0x111, "BoxmanPuzzleBoard.m_IsInitFinish_k_u_BackingField offset mismatch");
static_assert(offsetof(BoxmanPuzzleBoard, DHNPPPEBHDC) == 0x112, "BoxmanPuzzleBoard.DHNPPPEBHDC offset mismatch");
static_assert(offsetof(BoxmanPuzzleBoard, PDBOBILIFLF) == 0x118, "BoxmanPuzzleBoard.PDBOBILIFLF offset mismatch");
static_assert(offsetof(BoxmanPuzzleBoard, LACGNAOCENP) == 0x120, "BoxmanPuzzleBoard.LACGNAOCENP offset mismatch");
static_assert(offsetof(BoxmanPuzzleBoard, ACIIEAHODKI) == 0x128, "BoxmanPuzzleBoard.ACIIEAHODKI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
