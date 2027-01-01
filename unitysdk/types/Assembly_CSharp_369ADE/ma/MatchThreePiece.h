#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define RPG_CLIENT_MATCHTHREEPIECE_CTOR_OFFSET UNITYSDK_OFFSET(0xE9BC5A0)
#define RPG_CLIENT_MATCHTHREEPIECE_GET_POSINDEX_OFFSET UNITYSDK_OFFSET(0xE9948E0)
#define RPG_CLIENT_MATCHTHREEPIECE_SET_POSINDEX_OFFSET UNITYSDK_OFFSET(0xE99DDA0)
#define RPG_CLIENT_MATCHTHREEPIECE_GET_PIECEDATA_OFFSET UNITYSDK_OFFSET(0xE9BA7A0)
#define RPG_CLIENT_MATCHTHREEPIECE_SET_PIECEDATA_OFFSET UNITYSDK_OFFSET(0xE9BA7B0)
#define RPG_CLIENT_MATCHTHREEPIECE_INIT_OFFSET UNITYSDK_OFFSET(0xE9BA7C0)
#define RPG_CLIENT_MATCHTHREEPIECE_SETBOARD_OFFSET UNITYSDK_OFFSET(0xE9BABC0)
#define RPG_CLIENT_MATCHTHREEPIECE_SETSIZE_OFFSET UNITYSDK_OFFSET(0xE9BAC10)
#define RPG_CLIENT_MATCHTHREEPIECE_SETINTERACTABLE_OFFSET UNITYSDK_OFFSET(0xE996A60)
#define RPG_CLIENT_MATCHTHREEPIECE_SETHOVERED_OFFSET UNITYSDK_OFFSET(0xE99EFC0)
#define RPG_CLIENT_MATCHTHREEPIECE_SETSELECTED_OFFSET UNITYSDK_OFFSET(0xE99EE80)
#define RPG_CLIENT_MATCHTHREEPIECE_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xE997750)
#define RPG_CLIENT_MATCHTHREEPIECE_SETUPPIECEDATA_OFFSET UNITYSDK_OFFSET(0xE9978E0)
#define RPG_CLIENT_MATCHTHREEPIECE_PLAYFADEINANIM_OFFSET UNITYSDK_OFFSET(0xE996400)
#define RPG_CLIENT_MATCHTHREEPIECE_PLAYBOMBLOOPANIM_OFFSET UNITYSDK_OFFSET(0xE997890)
#define RPG_CLIENT_MATCHTHREEPIECE_MOVEIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xE994030)
#define RPG_CLIENT_MATCHTHREEPIECE_MOVEPATH_OFFSET UNITYSDK_OFFSET(0xE99E170)
#define RPG_CLIENT_MATCHTHREEPIECE_MATCHED_OFFSET UNITYSDK_OFFSET(0xE9983E0)
#define RPG_CLIENT_MATCHTHREEPIECE_SHAKE_OFFSET UNITYSDK_OFFSET(0xE998730)
#define RPG_CLIENT_MATCHTHREEPIECE_STOPSHAKE_OFFSET UNITYSDK_OFFSET(0xE998880)
#define RPG_CLIENT_MATCHTHREEPIECE_SPAWNED_OFFSET UNITYSDK_OFFSET(0xE9BBD00)
#define RPG_CLIENT_MATCHTHREEPIECE_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xE9BBE70)
#define RPG_CLIENT_MATCHTHREEPIECE_ONCREATE_OFFSET UNITYSDK_OFFSET(0xE9A3FD0)
#define RPG_CLIENT_MATCHTHREEPIECE_ONDRAG_OFFSET UNITYSDK_OFFSET(0xE9BC0D0)
#define RPG_CLIENT_MATCHTHREEPIECE_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xE9BC130)
#define RPG_CLIENT_MATCHTHREEPIECE_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xE9BC190)
#define RPG_CLIENT_MATCHTHREEPIECE_ONPOINTERENTER_OFFSET UNITYSDK_OFFSET(0xE9BC1F0)
#define RPG_CLIENT_MATCHTHREEPIECE_ONPOINTEREXIT_OFFSET UNITYSDK_OFFSET(0xE9BC2B0)
#define RPG_CLIENT_MATCHTHREEPIECE_SWITCHTO_OFFSET UNITYSDK_OFFSET(0xE998E20)
#define RPG_CLIENT_MATCHTHREEPIECE_NEBGEBBIJAD_OFFSET UNITYSDK_OFFSET(0xE9BB3D0)
#define RPG_CLIENT_MATCHTHREEPIECE_BFKKEECJJAK_OFFSET UNITYSDK_OFFSET(0xE9BBB90)
#define RPG_CLIENT_MATCHTHREEPIECE_MCHBCDCEDCM_OFFSET UNITYSDK_OFFSET(0xE9BBAE0)
#define RPG_CLIENT_MATCHTHREEPIECE_CDMNGEGKKDK_OFFSET UNITYSDK_OFFSET(0xE9BADC0)
#define RPG_CLIENT_MATCHTHREEPIECE_FBGMOKEMCPG_OFFSET UNITYSDK_OFFSET(0xE9BB760)
#define RPG_CLIENT_MATCHTHREEPIECE_HODBMFHDEIG_OFFSET UNITYSDK_OFFSET(0xE9BB4E0)
#define RPG_CLIENT_MATCHTHREEPIECE_HKCKAEICPBE_OFFSET UNITYSDK_OFFSET(0xE9BB240)
#define RPG_CLIENT_MATCHTHREEPIECE_EMOGHDHGHDH_OFFSET UNITYSDK_OFFSET(0xE9BB930)
#define RPG_CLIENT_MATCHTHREEPIECE_MANLJLCPHIA_OFFSET UNITYSDK_OFFSET(0xE9BC370)
#define RPG_CLIENT_MATCHTHREEPIECE_OIGKAPKPJKE_OFFSET UNITYSDK_OFFSET(0xE9BB2C0)
#define RPG_CLIENT_MATCHTHREEPIECE_PPCNACEIHLM_OFFSET UNITYSDK_OFFSET(0xE9BC470)
#define RPG_CLIENT_MATCHTHREEPIECE_JPEFEOAKLCO_OFFSET UNITYSDK_OFFSET(0xE9BC500)
#define RPG_CLIENT_MATCHTHREEPIECE_PENNHJNNPFJ_OFFSET UNITYSDK_OFFSET(0xE9BBC90)
#define RPG_CLIENT_MATCHTHREEPIECE_DPFONMCODKI_OFFSET UNITYSDK_OFFSET(0xE9BB480)
#define RPG_CLIENT_MATCHTHREEPIECE_BMKNENLDFIA_OFFSET UNITYSDK_OFFSET(0xE9BB6B0)
#define RPG_CLIENT_MATCHTHREEPIECE_DKGDEOLHNOH_OFFSET UNITYSDK_OFFSET(0xE9BC3D0)
#define RPG_CLIENT_MATCHTHREEPIECE_PBIHIBPFPHF_OFFSET UNITYSDK_OFFSET(0xE9BB430)
#define RPG_CLIENT_MATCHTHREEPIECE_AAFDLGGFLDE_OFFSET UNITYSDK_OFFSET(0xE9BC550)
#define RPG_CLIENT_MATCHTHREEPIECE_GNGOBDNNOHH_OFFSET UNITYSDK_OFFSET(0xE9BAC90)
#define RPG_CLIENT_MATCHTHREEPIECE_GIKGKFFKGHM_OFFSET UNITYSDK_OFFSET(0xE9BAF60)

namespace RPG::Client {
namespace offsets {
struct MatchThreePiece_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69083u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PieceData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_FNOMAKFJKFB = 0x20u;
    static constexpr ::std::size_t kField_CNMJLANLGBK = 0x28u;
    static constexpr ::std::size_t kField_GINLBNMBLCA = 0x2Cu;
    static constexpr ::std::size_t kField_KHECLAFLAPJ = 0x30u;
    static constexpr ::std::size_t kField_GFHJNHOMCCN = 0x34u;
    static constexpr ::std::size_t kField_LAMLKCBNAIP = 0x38u;
    static constexpr ::std::size_t kField_FHBNNGCEPFD = 0x39u;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x40u;
    static constexpr ::std::size_t kField_PMOJILOJEPE = 0x48u;
    static constexpr ::std::size_t kField_FFGMMMAJLBC = 0x50u;
    static constexpr ::std::size_t kField_HMDBNINAEDI = 0x58u;
    static constexpr ::std::size_t kField_AAFGIHCCPOP = 0x60u;
    static constexpr ::std::size_t kField_PHCKLEILNME = 0x68u;
    static constexpr ::std::size_t kField_CGDDPIMNLJD = 0x70u;
    static constexpr ::std::size_t kField_OCANLBKMJCB = 0x78u;
    static constexpr ::std::size_t kField_FIDPAGNLAAN = 0x80u;
    static constexpr ::std::size_t kField_BDFAHHKOPBG = 0x88u;
    static constexpr ::std::size_t kField_DEMLLKECJLG = 0x90u;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x98u;
    static constexpr ::std::size_t kField_GGGPEDOCALJ = 0xA0u;
    static constexpr ::std::size_t kField_DMAOHOGFHDI = 0xA8u;
    static constexpr ::std::size_t kField_EPFIBNGLAAM = 0xB0u;
    static constexpr ::std::size_t kField_FKIEMCKBNDA = 0xB8u;
    static constexpr ::std::size_t kField_IJOELJINKBL = 0xC0u;
    static constexpr ::std::size_t kField_PJHJKHCJPGC = 0xC4u;
    static constexpr ::std::size_t kField_HCIFKIKMBAA = 0xC8u;
    static constexpr ::std::size_t kField_NCJAJNLIIIB = 0xCCu;
    static constexpr ::std::size_t kField_CGPBKIPMJPL = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9BC5A0u;
    static constexpr ::std::uintptr_t kRva_get_PosIndex = 0xE9948E0u;
    static constexpr ::std::uintptr_t kRva_set_PosIndex = 0xE99DDA0u;
    static constexpr ::std::uintptr_t kRva_get_PieceData = 0xE9BA7A0u;
    static constexpr ::std::uintptr_t kRva_set_PieceData = 0xE9BA7B0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE9BA7C0u;
    static constexpr ::std::uintptr_t kRva_SetBoard = 0xE9BABC0u;
    static constexpr ::std::uintptr_t kRva_SetSize = 0xE9BAC10u;
    static constexpr ::std::uintptr_t kRva_SetInteractable = 0xE996A60u;
    static constexpr ::std::uintptr_t kRva_SetHovered = 0xE99EFC0u;
    static constexpr ::std::uintptr_t kRva_SetSelected = 0xE99EE80u;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xE997750u;
    static constexpr ::std::uintptr_t kRva_SetupPieceData = 0xE9978E0u;
    static constexpr ::std::uintptr_t kRva_PlayFadeInAnim = 0xE996400u;
    static constexpr ::std::uintptr_t kRva_PlayBombLoopAnim = 0xE997890u;
    static constexpr ::std::uintptr_t kRva_MoveImmediately = 0xE994030u;
    static constexpr ::std::uintptr_t kRva_MovePath = 0xE99E170u;
    static constexpr ::std::uintptr_t kRva_Matched = 0xE9983E0u;
    static constexpr ::std::uintptr_t kRva_Shake = 0xE998730u;
    static constexpr ::std::uintptr_t kRva_StopShake = 0xE998880u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xE9BBD00u;
    static constexpr int kSlot_Spawned = 5;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xE9BBE70u;
    static constexpr int kSlot_Despawned = 6;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xE9A3FD0u;
    static constexpr int kSlot_OnCreate = 4;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0xE9BC0D0u;
    static constexpr int kSlot_OnDrag = 7;
    static constexpr ::std::uintptr_t kRva_OnPointerDown = 0xE9BC130u;
    static constexpr int kSlot_OnPointerDown = 8;
    static constexpr ::std::uintptr_t kRva_OnPointerUp = 0xE9BC190u;
    static constexpr int kSlot_OnPointerUp = 9;
    static constexpr ::std::uintptr_t kRva_OnPointerEnter = 0xE9BC1F0u;
    static constexpr int kSlot_OnPointerEnter = 10;
    static constexpr ::std::uintptr_t kRva_OnPointerExit = 0xE9BC2B0u;
    static constexpr int kSlot_OnPointerExit = 11;
    static constexpr ::std::uintptr_t kRva_SwitchTo = 0xE998E20u;
    static constexpr ::std::uintptr_t kRva_NEBGEBBIJAD = 0xE9BB3D0u;
    static constexpr ::std::uintptr_t kRva_BFKKEECJJAK = 0xE9BBB90u;
    static constexpr ::std::uintptr_t kRva_MCHBCDCEDCM = 0xE9BBAE0u;
    static constexpr ::std::uintptr_t kRva_CDMNGEGKKDK = 0xE9BADC0u;
    static constexpr ::std::uintptr_t kRva_FBGMOKEMCPG = 0xE9BB760u;
    static constexpr ::std::uintptr_t kRva_HODBMFHDEIG = 0xE9BB4E0u;
    static constexpr ::std::uintptr_t kRva_HKCKAEICPBE = 0xE9BB240u;
    static constexpr ::std::uintptr_t kRva_EMOGHDHGHDH = 0xE9BB930u;
    static constexpr ::std::uintptr_t kRva_MANLJLCPHIA = 0xE9BC370u;
    static constexpr ::std::uintptr_t kRva_OIGKAPKPJKE = 0xE9BB2C0u;
    static constexpr ::std::uintptr_t kRva_PPCNACEIHLM = 0xE9BC470u;
    static constexpr ::std::uintptr_t kRva_JPEFEOAKLCO = 0xE9BC500u;
    static constexpr ::std::uintptr_t kRva_PENNHJNNPFJ = 0xE9BBC90u;
    static constexpr ::std::uintptr_t kRva_DPFONMCODKI = 0xE9BB480u;
    static constexpr ::std::uintptr_t kRva_BMKNENLDFIA = 0xE9BB6B0u;
    static constexpr ::std::uintptr_t kRva_DKGDEOLHNOH = 0xE9BC3D0u;
    static constexpr ::std::uintptr_t kRva_PBIHIBPFPHF = 0xE9BB430u;
    static constexpr ::std::uintptr_t kRva_AAFDLGGFLDE = 0xE9BC550u;
    static constexpr ::std::uintptr_t kRva_GNGOBDNNOHH = 0xE9BAC90u;
    static constexpr ::std::uintptr_t kRva_GIKGKFFKGHM = 0xE9BAF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreePiece_TypeDefinitionIndex = 69083u;
#pragma pack(push, 1)
class MatchThreePiece : public ::UnityEngine::MonoBehaviour {
public:
    ::JEANAIHDCAA* m_PieceData_k_u_BackingField; // 0x18
    ::UnityEngine::Vector2Int FNOMAKFJKFB; // 0x20
    ::System::Single CNMJLANLGBK; // 0x28
    ::System::Single GINLBNMBLCA; // 0x2C
    ::System::Single KHECLAFLAPJ; // 0x30
    ::System::Single GFHJNHOMCCN; // 0x34
    ::System::Boolean LAMLKCBNAIP; // 0x38
    ::System::Boolean FHBNNGCEPFD; // 0x39
    ::std::uint8_t _pad_0x3A[0x6];
    ::RPG::Client::MatchThreeBoard* MIPPNCGOJNM; // 0x40
    ::UnityEngine::Animation* PMOJILOJEPE; // 0x48
    ::UnityEngine::UI::Image* FFGMMMAJLBC; // 0x50
    ::UnityEngine::UI::Image* HMDBNINAEDI; // 0x58
    ::RPG::Client::AnimatorButton* AAFGIHCCPOP; // 0x60
    ::TutorialNode* PHCKLEILNME; // 0x68
    ::UnityEngine::Transform* CGDDPIMNLJD; // 0x70
    ::UnityEngine::Transform* OCANLBKMJCB; // 0x78
    ::UnityEngine::Transform* FIDPAGNLAAN; // 0x80
    ::UnityEngine::Transform* BDFAHHKOPBG; // 0x88
    ::UnityEngine::Transform* DEMLLKECJLG; // 0x90
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x98
    ::UnityEngine::Transform* GGGPEDOCALJ; // 0xA0
    ::UnityEngine::UI::Text* DMAOHOGFHDI; // 0xA8
    ::RPG::Client::TextOutline* EPFIBNGLAAM; // 0xB0
    ::UnityEngine::Transform* FKIEMCKBNDA; // 0xB8
    ::System::Int32 IJOELJINKBL; // 0xC0
    ::System::Int32 PJHJKHCJPGC; // 0xC4
    ::System::Int32 HCIFKIKMBAA; // 0xC8
    ::System::UInt32 NCJAJNLIIIB; // 0xCC
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* CGPBKIPMJPL; // 0xD0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9BC5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PosIndex = ::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*);
    struct Hook_get_PosIndex { static constexpr ::std::uintptr_t rva = 0xE9948E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PosIndex"; using Fn = Fn_get_PosIndex; };
    ::UnityEngine::Vector2Int get_PosIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_GET_POSINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_GET_POSINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PosIndex = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_set_PosIndex { static constexpr ::std::uintptr_t rva = 0xE99DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PosIndex"; using Fn = Fn_set_PosIndex; };
    ::System::Void set_PosIndex(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_SET_POSINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_SET_POSINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PieceData = ::JEANAIHDCAA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PieceData { static constexpr ::std::uintptr_t rva = 0xE9BA7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PieceData"; using Fn = Fn_get_PieceData; };
    ::JEANAIHDCAA* get_PieceData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_GET_PIECEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JEANAIHDCAA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_GET_PIECEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PieceData = ::System::Void (*)(void*, ::JEANAIHDCAA*, const ::MethodInfo*);
    struct Hook_set_PieceData { static constexpr ::std::uintptr_t rva = 0xE9BA7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PieceData"; using Fn = Fn_set_PieceData; };
    ::System::Void set_PieceData(::JEANAIHDCAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_SET_PIECEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JEANAIHDCAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_SET_PIECEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE9BA7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetBoard = ::System::Void (*)(void*, ::RPG::Client::MatchThreeBoard*, const ::MethodInfo*);
    struct Hook_SetBoard { static constexpr ::std::uintptr_t rva = 0xE9BABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBoard"; using Fn = Fn_SetBoard; };
    ::System::Void SetBoard(::RPG::Client::MatchThreeBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_SETBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreeBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_SETBOARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSize = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetSize { static constexpr ::std::uintptr_t rva = 0xE9BAC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSize"; using Fn = Fn_SetSize; };
    ::System::Void SetSize(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_SETSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_SETSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetInteractable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInteractable { static constexpr ::std::uintptr_t rva = 0xE996A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInteractable"; using Fn = Fn_SetInteractable; };
    ::System::Void SetInteractable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_SETINTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_SETINTERACTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetHovered = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetHovered { static constexpr ::std::uintptr_t rva = 0xE99EFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHovered"; using Fn = Fn_SetHovered; };
    ::System::Void SetHovered(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_SETHOVERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_SETHOVERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSelected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSelected { static constexpr ::std::uintptr_t rva = 0xE99EE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelected"; using Fn = Fn_SetSelected; };
    ::System::Void SetSelected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_SETSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_SETSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupView = ::System::Void (*)(void*, ::JEANAIHDCAA*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xE997750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(::JEANAIHDCAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JEANAIHDCAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_SETUPVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupPieceData = ::System::Void (*)(void*, ::JEANAIHDCAA*, const ::MethodInfo*);
    struct Hook_SetupPieceData { static constexpr ::std::uintptr_t rva = 0xE9978E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupPieceData"; using Fn = Fn_SetupPieceData; };
    ::System::Void SetupPieceData(::JEANAIHDCAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_SETUPPIECEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JEANAIHDCAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_SETUPPIECEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayFadeInAnim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayFadeInAnim { static constexpr ::std::uintptr_t rva = 0xE996400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFadeInAnim"; using Fn = Fn_PlayFadeInAnim; };
    ::System::Void PlayFadeInAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_PLAYFADEINANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_PLAYFADEINANIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayBombLoopAnim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayBombLoopAnim { static constexpr ::std::uintptr_t rva = 0xE997890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayBombLoopAnim"; using Fn = Fn_PlayBombLoopAnim; };
    ::System::Void PlayBombLoopAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_PLAYBOMBLOOPANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_PLAYBOMBLOOPANIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MoveImmediately = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_MoveImmediately { static constexpr ::std::uintptr_t rva = 0xE994030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveImmediately"; using Fn = Fn_MoveImmediately; };
    ::System::Void MoveImmediately(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_MOVEIMMEDIATELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_MOVEIMMEDIATELY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MovePath = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2Int>*, ::System::Action*, const ::MethodInfo*);
    struct Hook_MovePath { static constexpr ::std::uintptr_t rva = 0xE99E170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MovePath"; using Fn = Fn_MovePath; };
    ::System::Void MovePath(::Il2CppList<::UnityEngine::Vector2Int>* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_MOVEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2Int>*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_MOVEPATH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Matched = ::System::Void (*)(void*, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Matched { static constexpr ::std::uintptr_t rva = 0xE9983E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Matched"; using Fn = Fn_Matched; };
    ::System::Void Matched(::System::Action* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_MATCHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_MATCHED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Shake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Shake { static constexpr ::std::uintptr_t rva = 0xE998730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Shake"; using Fn = Fn_Shake; };
    ::System::Void Shake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_SHAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_SHAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopShake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopShake { static constexpr ::std::uintptr_t rva = 0xE998880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopShake"; using Fn = Fn_StopShake; };
    ::System::Void StopShake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_STOPSHAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_STOPSHAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xE9BBD00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xE9BBE70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xE9A3FD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0xE9BC0D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_OnPointerDown = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerDown { static constexpr ::std::uintptr_t rva = 0xE9BC130u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnPointerDown"; using Fn = Fn_OnPointerDown; };
    ::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_ONPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_ONPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnPointerUp = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerUp { static constexpr ::std::uintptr_t rva = 0xE9BC190u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnPointerUp"; using Fn = Fn_OnPointerUp; };
    ::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_ONPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_ONPOINTERUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OnPointerEnter = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerEnter { static constexpr ::std::uintptr_t rva = 0xE9BC1F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnPointerEnter"; using Fn = Fn_OnPointerEnter; };
    ::System::Void OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_ONPOINTERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_ONPOINTERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_OnPointerExit = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerExit { static constexpr ::std::uintptr_t rva = 0xE9BC2B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnPointerExit"; using Fn = Fn_OnPointerExit; };
    ::System::Void OnPointerExit(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_ONPOINTEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_ONPOINTEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerExit(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_SwitchTo = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::System::Action*, const ::MethodInfo*);
    struct Hook_SwitchTo { static constexpr ::std::uintptr_t rva = 0xE998E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchTo"; using Fn = Fn_SwitchTo; };
    ::System::Void SwitchTo(::UnityEngine::Vector2Int a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_SWITCHTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_SWITCHTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NEBGEBBIJAD = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_NEBGEBBIJAD { static constexpr ::std::uintptr_t rva = 0xE9BB3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEBGEBBIJAD"; using Fn = Fn_NEBGEBBIJAD; };
    ::UnityEngine::Vector2 NEBGEBBIJAD(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_NEBGEBBIJAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_NEBGEBBIJAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFKKEECJJAK = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_BFKKEECJJAK { static constexpr ::std::uintptr_t rva = 0xE9BBB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFKKEECJJAK"; using Fn = Fn_BFKKEECJJAK; };
    ::System::Single BFKKEECJJAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_BFKKEECJJAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_BFKKEECJJAK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MCHBCDCEDCM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MCHBCDCEDCM { static constexpr ::std::uintptr_t rva = 0xE9BBAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCHBCDCEDCM"; using Fn = Fn_MCHBCDCEDCM; };
    ::System::Single MCHBCDCEDCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_MCHBCDCEDCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_MCHBCDCEDCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CDMNGEGKKDK = ::System::String* (*)(void*, ::System::UInt32, ::RPG::GameCore::Match3::BombType, ::RPG::GameCore::Match3::PieceTag, const ::MethodInfo*);
    struct Hook_CDMNGEGKKDK { static constexpr ::std::uintptr_t rva = 0xE9BADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDMNGEGKKDK"; using Fn = Fn_CDMNGEGKKDK; };
    ::System::String* CDMNGEGKKDK(::System::UInt32 a1, ::RPG::GameCore::Match3::BombType a2, ::RPG::GameCore::Match3::PieceTag a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_CDMNGEGKKDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, ::RPG::GameCore::Match3::BombType, ::RPG::GameCore::Match3::PieceTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_CDMNGEGKKDK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FBGMOKEMCPG = ::MOGBNBGMIHF* (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::System::Single, const ::MethodInfo*);
    struct Hook_FBGMOKEMCPG { static constexpr ::std::uintptr_t rva = 0xE9BB760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBGMOKEMCPG"; using Fn = Fn_FBGMOKEMCPG; };
    ::MOGBNBGMIHF* FBGMOKEMCPG(::UnityEngine::Vector2Int a1, ::UnityEngine::Vector2Int a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_FBGMOKEMCPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MOGBNBGMIHF* (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_FBGMOKEMCPG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HODBMFHDEIG = ::MOGBNBGMIHF* (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::System::Single, const ::MethodInfo*);
    struct Hook_HODBMFHDEIG { static constexpr ::std::uintptr_t rva = 0xE9BB4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HODBMFHDEIG"; using Fn = Fn_HODBMFHDEIG; };
    ::MOGBNBGMIHF* HODBMFHDEIG(::UnityEngine::Vector2Int a1, ::UnityEngine::Vector2Int a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_HODBMFHDEIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MOGBNBGMIHF* (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_HODBMFHDEIG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HKCKAEICPBE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKCKAEICPBE { static constexpr ::std::uintptr_t rva = 0xE9BB240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKCKAEICPBE"; using Fn = Fn_HKCKAEICPBE; };
    ::System::Void HKCKAEICPBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_HKCKAEICPBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_HKCKAEICPBE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EMOGHDHGHDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EMOGHDHGHDH { static constexpr ::std::uintptr_t rva = 0xE9BB930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMOGHDHGHDH"; using Fn = Fn_EMOGHDHGHDH; };
    ::System::Void EMOGHDHGHDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_EMOGHDHGHDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_EMOGHDHGHDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MANLJLCPHIA = ::System::Boolean (*)(void*, ::RPG::GameCore::Match3::BombType, const ::MethodInfo*);
    struct Hook_MANLJLCPHIA { static constexpr ::std::uintptr_t rva = 0xE9BC370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MANLJLCPHIA"; using Fn = Fn_MANLJLCPHIA; };
    ::System::Boolean MANLJLCPHIA(::RPG::GameCore::Match3::BombType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_MANLJLCPHIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::Match3::BombType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_MANLJLCPHIA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OIGKAPKPJKE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OIGKAPKPJKE { static constexpr ::std::uintptr_t rva = 0xE9BB2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIGKAPKPJKE"; using Fn = Fn_OIGKAPKPJKE; };
    ::System::Void OIGKAPKPJKE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_OIGKAPKPJKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_OIGKAPKPJKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PPCNACEIHLM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPCNACEIHLM { static constexpr ::std::uintptr_t rva = 0xE9BC470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPCNACEIHLM"; using Fn = Fn_PPCNACEIHLM; };
    ::System::Void PPCNACEIHLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_PPCNACEIHLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_PPCNACEIHLM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JPEFEOAKLCO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPEFEOAKLCO { static constexpr ::std::uintptr_t rva = 0xE9BC500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPEFEOAKLCO"; using Fn = Fn_JPEFEOAKLCO; };
    ::System::Void JPEFEOAKLCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_JPEFEOAKLCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_JPEFEOAKLCO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PENNHJNNPFJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PENNHJNNPFJ { static constexpr ::std::uintptr_t rva = 0xE9BBC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PENNHJNNPFJ"; using Fn = Fn_PENNHJNNPFJ; };
    ::System::Void PENNHJNNPFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_PENNHJNNPFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_PENNHJNNPFJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPFONMCODKI = ::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_DPFONMCODKI { static constexpr ::std::uintptr_t rva = 0xE9BB480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPFONMCODKI"; using Fn = Fn_DPFONMCODKI; };
    ::System::Boolean DPFONMCODKI(::UnityEngine::Vector2Int a1, ::UnityEngine::Vector2Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_DPFONMCODKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_DPFONMCODKI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BMKNENLDFIA = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BMKNENLDFIA { static constexpr ::std::uintptr_t rva = 0xE9BB6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMKNENLDFIA"; using Fn = Fn_BMKNENLDFIA; };
    ::System::Single BMKNENLDFIA(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_BMKNENLDFIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_BMKNENLDFIA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DKGDEOLHNOH = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DKGDEOLHNOH { static constexpr ::std::uintptr_t rva = 0xE9BC3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKGDEOLHNOH"; using Fn = Fn_DKGDEOLHNOH; };
    ::System::Single DKGDEOLHNOH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_DKGDEOLHNOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_DKGDEOLHNOH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBIHIBPFPHF = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_PBIHIBPFPHF { static constexpr ::std::uintptr_t rva = 0xE9BB430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBIHIBPFPHF"; using Fn = Fn_PBIHIBPFPHF; };
    ::System::Single PBIHIBPFPHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_PBIHIBPFPHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_PBIHIBPFPHF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AAFDLGGFLDE = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_AAFDLGGFLDE { static constexpr ::std::uintptr_t rva = 0xE9BC550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAFDLGGFLDE"; using Fn = Fn_AAFDLGGFLDE; };
    ::System::Single AAFDLGGFLDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_AAFDLGGFLDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_AAFDLGGFLDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GNGOBDNNOHH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNGOBDNNOHH { static constexpr ::std::uintptr_t rva = 0xE9BAC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNGOBDNNOHH"; using Fn = Fn_GNGOBDNNOHH; };
    ::System::Void GNGOBDNNOHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_GNGOBDNNOHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_GNGOBDNNOHH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GIKGKFFKGHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GIKGKFFKGHM { static constexpr ::std::uintptr_t rva = 0xE9BAF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIKGKFFKGHM"; using Fn = Fn_GIKGKFFKGHM; };
    ::System::Void GIKGKFFKGHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPIECE_GIKGKFFKGHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPIECE_GIKGKFFKGHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreePiece) == 0xD8, "MatchThreePiece size mismatch");
static_assert(offsetof(MatchThreePiece, m_PieceData_k_u_BackingField) == 0x18, "MatchThreePiece.m_PieceData_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreePiece, FNOMAKFJKFB) == 0x20, "MatchThreePiece.FNOMAKFJKFB offset mismatch");
static_assert(offsetof(MatchThreePiece, CNMJLANLGBK) == 0x28, "MatchThreePiece.CNMJLANLGBK offset mismatch");
static_assert(offsetof(MatchThreePiece, GINLBNMBLCA) == 0x2C, "MatchThreePiece.GINLBNMBLCA offset mismatch");
static_assert(offsetof(MatchThreePiece, KHECLAFLAPJ) == 0x30, "MatchThreePiece.KHECLAFLAPJ offset mismatch");
static_assert(offsetof(MatchThreePiece, GFHJNHOMCCN) == 0x34, "MatchThreePiece.GFHJNHOMCCN offset mismatch");
static_assert(offsetof(MatchThreePiece, LAMLKCBNAIP) == 0x38, "MatchThreePiece.LAMLKCBNAIP offset mismatch");
static_assert(offsetof(MatchThreePiece, FHBNNGCEPFD) == 0x39, "MatchThreePiece.FHBNNGCEPFD offset mismatch");
static_assert(offsetof(MatchThreePiece, MIPPNCGOJNM) == 0x40, "MatchThreePiece.MIPPNCGOJNM offset mismatch");
static_assert(offsetof(MatchThreePiece, PMOJILOJEPE) == 0x48, "MatchThreePiece.PMOJILOJEPE offset mismatch");
static_assert(offsetof(MatchThreePiece, FFGMMMAJLBC) == 0x50, "MatchThreePiece.FFGMMMAJLBC offset mismatch");
static_assert(offsetof(MatchThreePiece, HMDBNINAEDI) == 0x58, "MatchThreePiece.HMDBNINAEDI offset mismatch");
static_assert(offsetof(MatchThreePiece, AAFGIHCCPOP) == 0x60, "MatchThreePiece.AAFGIHCCPOP offset mismatch");
static_assert(offsetof(MatchThreePiece, PHCKLEILNME) == 0x68, "MatchThreePiece.PHCKLEILNME offset mismatch");
static_assert(offsetof(MatchThreePiece, CGDDPIMNLJD) == 0x70, "MatchThreePiece.CGDDPIMNLJD offset mismatch");
static_assert(offsetof(MatchThreePiece, OCANLBKMJCB) == 0x78, "MatchThreePiece.OCANLBKMJCB offset mismatch");
static_assert(offsetof(MatchThreePiece, FIDPAGNLAAN) == 0x80, "MatchThreePiece.FIDPAGNLAAN offset mismatch");
static_assert(offsetof(MatchThreePiece, BDFAHHKOPBG) == 0x88, "MatchThreePiece.BDFAHHKOPBG offset mismatch");
static_assert(offsetof(MatchThreePiece, DEMLLKECJLG) == 0x90, "MatchThreePiece.DEMLLKECJLG offset mismatch");
static_assert(offsetof(MatchThreePiece, APPGGMLEPLN) == 0x98, "MatchThreePiece.APPGGMLEPLN offset mismatch");
static_assert(offsetof(MatchThreePiece, GGGPEDOCALJ) == 0xA0, "MatchThreePiece.GGGPEDOCALJ offset mismatch");
static_assert(offsetof(MatchThreePiece, DMAOHOGFHDI) == 0xA8, "MatchThreePiece.DMAOHOGFHDI offset mismatch");
static_assert(offsetof(MatchThreePiece, EPFIBNGLAAM) == 0xB0, "MatchThreePiece.EPFIBNGLAAM offset mismatch");
static_assert(offsetof(MatchThreePiece, FKIEMCKBNDA) == 0xB8, "MatchThreePiece.FKIEMCKBNDA offset mismatch");
static_assert(offsetof(MatchThreePiece, IJOELJINKBL) == 0xC0, "MatchThreePiece.IJOELJINKBL offset mismatch");
static_assert(offsetof(MatchThreePiece, PJHJKHCJPGC) == 0xC4, "MatchThreePiece.PJHJKHCJPGC offset mismatch");
static_assert(offsetof(MatchThreePiece, HCIFKIKMBAA) == 0xC8, "MatchThreePiece.HCIFKIKMBAA offset mismatch");
static_assert(offsetof(MatchThreePiece, NCJAJNLIIIB) == 0xCC, "MatchThreePiece.NCJAJNLIIIB offset mismatch");
static_assert(offsetof(MatchThreePiece, CGPBKIPMJPL) == 0xD0, "MatchThreePiece.CGPBKIPMJPL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
