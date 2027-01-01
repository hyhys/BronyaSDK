#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define IEPOJDMCIDC_CTOR_OFFSET UNITYSDK_OFFSET(0x17A01190)
#define IEPOJDMCIDC_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0x17A01220)
#define IEPOJDMCIDC_EGGMPFHIIDD_OFFSET UNITYSDK_OFFSET(0x17A015D0)
#define IEPOJDMCIDC_DJDAIMBOPKI_OFFSET UNITYSDK_OFFSET(0x17A01800)
#define IEPOJDMCIDC_LOBHAHMFENJ_OFFSET UNITYSDK_OFFSET(0x17A01630)
#define IEPOJDMCIDC_ILFNBOJMIIK_OFFSET UNITYSDK_OFFSET(0x17A01860)
#define IEPOJDMCIDC_GNJKKDGGIME_OFFSET UNITYSDK_OFFSET(0x17A01AC0)
#define IEPOJDMCIDC_LKPBBEKEIBG_OFFSET UNITYSDK_OFFSET(0x17A018D0)
#define IEPOJDMCIDC_GET_PREPAREPICKUP_OFFSET UNITYSDK_OFFSET(0x17A01B30)
#define IEPOJDMCIDC_SET_PREPAREPICKUP_OFFSET UNITYSDK_OFFSET(0x17A01B40)
#define IEPOJDMCIDC_GET_PICKUPENDED_OFFSET UNITYSDK_OFFSET(0x17A01B50)
#define IEPOJDMCIDC_SET_PICKUPENDED_OFFSET UNITYSDK_OFFSET(0x17A01B60)
#define IEPOJDMCIDC_OKGNFHOGIFD_OFFSET UNITYSDK_OFFSET(0x17A01B70)
#define IEPOJDMCIDC_OPAMGJLGGBB_OFFSET UNITYSDK_OFFSET(0x17A01BC0)
#define IEPOJDMCIDC_CCGABHFMKLH_OFFSET UNITYSDK_OFFSET(0x17A01C10)
#define IEPOJDMCIDC_DHAPNODCAGN_OFFSET UNITYSDK_OFFSET(0x17A01D40)
#define IEPOJDMCIDC_GAFIMEPFDDB_OFFSET UNITYSDK_OFFSET(0x17A01C70)
#define IEPOJDMCIDC_LDGJMHBDIMI_OFFSET UNITYSDK_OFFSET(0x17A01E20)
#define IEPOJDMCIDC_AGFAHBOMIAC_OFFSET UNITYSDK_OFFSET(0x17A01E60)
#define IEPOJDMCIDC_FGAAMBACFIC_OFFSET UNITYSDK_OFFSET(0x17A01EA0)
#define IEPOJDMCIDC_ADD_ASSIGNPREVIEWREQUESTED_OFFSET UNITYSDK_OFFSET(0x17A01EE0)
#define IEPOJDMCIDC_REMOVE_ASSIGNPREVIEWREQUESTED_OFFSET UNITYSDK_OFFSET(0x17A01F60)
#define IEPOJDMCIDC_ADD_ASSIGNPREVIEWCLEARED_OFFSET UNITYSDK_OFFSET(0x17A01FE0)
#define IEPOJDMCIDC_REMOVE_ASSIGNPREVIEWCLEARED_OFFSET UNITYSDK_OFFSET(0x17A02040)
#define IEPOJDMCIDC_ADD_GAMEPADPICKUPFINISHED_OFFSET UNITYSDK_OFFSET(0x17A020A0)
#define IEPOJDMCIDC_REMOVE_GAMEPADPICKUPFINISHED_OFFSET UNITYSDK_OFFSET(0x17A02100)
#define IEPOJDMCIDC_ADD_MOUSEPICKUPFINISHED_OFFSET UNITYSDK_OFFSET(0x17A02160)
#define IEPOJDMCIDC_REMOVE_MOUSEPICKUPFINISHED_OFFSET UNITYSDK_OFFSET(0x17A021C0)
#define IEPOJDMCIDC_CPACDJBOPLC_OFFSET UNITYSDK_OFFSET(0x17A02220)
#define IEPOJDMCIDC_PKIADELAFJG_OFFSET UNITYSDK_OFFSET(0x17A02300)
#define IEPOJDMCIDC_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0x17A02380)
#define IEPOJDMCIDC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17A02700)
#define IEPOJDMCIDC_JKJEKJAJLDM_OFFSET UNITYSDK_OFFSET(0x17A02BA0)
#define IEPOJDMCIDC_CKPECIEDBIF_OFFSET UNITYSDK_OFFSET(0x17A02C00)
#define IEPOJDMCIDC_FLOFFEFEAEM_OFFSET UNITYSDK_OFFSET(0x17A02D70)
#define IEPOJDMCIDC_HMPEAMIALLK_OFFSET UNITYSDK_OFFSET(0x17A02E50)
#define IEPOJDMCIDC_JPKAPBDIAFJ_OFFSET UNITYSDK_OFFSET(0x17A02F00)
#define IEPOJDMCIDC_COEONDGDILO_OFFSET UNITYSDK_OFFSET(0x17A030B0)
#define IEPOJDMCIDC_FEEDPBJKIBB_OFFSET UNITYSDK_OFFSET(0x17A032E0)
#define IEPOJDMCIDC_GOJFHBGBAHA_OFFSET UNITYSDK_OFFSET(0x17A03370)
#define IEPOJDMCIDC_FHDKFJHCPCM_OFFSET UNITYSDK_OFFSET(0x17A03610)
#define IEPOJDMCIDC_CDMMIPNDJIC_OFFSET UNITYSDK_OFFSET(0x17A036D0)
#define IEPOJDMCIDC_HJFABBKGBFG_OFFSET UNITYSDK_OFFSET(0x17A038E0)
#define IEPOJDMCIDC_ECAJEBJDNAM_OFFSET UNITYSDK_OFFSET(0x17A01DA0)
#define IEPOJDMCIDC_LFGEMMNFCLG_OFFSET UNITYSDK_OFFSET(0x17A03C10)
#define IEPOJDMCIDC_BALEIKLKNEC_OFFSET UNITYSDK_OFFSET(0x17A03BB0)
#define IEPOJDMCIDC_LPIODNAIAGG_OFFSET UNITYSDK_OFFSET(0x17A02660)

namespace offsets {
struct IEPOJDMCIDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86261u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MousePickupFinished = 0x10u;
    static constexpr ::std::size_t kField_AssignPreviewRequested = 0x18u;
    static constexpr ::std::size_t kField_AJPLBMLBMHH = 0x20u;
    static constexpr ::std::size_t kField_AssignPreviewCleared = 0x28u;
    static constexpr ::std::size_t kField_GamepadPickupFinished = 0x30u;
    static constexpr ::std::size_t kField_m_PickupEnded_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_CPKHMOCCEBK = 0x40u;
    static constexpr ::std::size_t kField_OHICOACLCMN = 0x48u;
    static constexpr ::std::size_t kField_BLNEMONDAEC = 0x50u;
    static constexpr ::std::size_t kField_m_PreparePickup_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_HPHGPJMGGME = 0x60u;
    static constexpr ::std::size_t kField_FKMNPBCAKIB = 0x68u;
    static constexpr ::std::size_t kField_JLBABEMEAIM = 0x70u;
    static constexpr ::std::size_t kField_LLNAFHBJICE = 0x78u;
    static constexpr ::std::size_t kField_MHJHLJFMIEL = 0x80u;
    static constexpr ::std::size_t kField_FBKLANDFFNC = 0x88u;
    static constexpr ::std::size_t kField_HILCACJJLFC = 0x8Cu;
    static constexpr ::std::size_t kField_PMMLHGHKMIK = 0x8Du;
    static constexpr ::std::size_t kField_MEGAAEJEFLN = 0x90u;
    static constexpr ::std::size_t kField_DOFJLCMOJML = 0x94u;
    static constexpr ::std::size_t kField_LDIEHFBOFGH = 0x95u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x96u;
    static constexpr ::std::size_t kField_EHBLJOIPEJC = 0x98u;
    static constexpr ::std::size_t kField_NGILKGPOOFM = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A01190u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0x17A01220u;
    static constexpr ::std::uintptr_t kRva_EGGMPFHIIDD = 0x17A015D0u;
    static constexpr ::std::uintptr_t kRva_DJDAIMBOPKI = 0x17A01800u;
    static constexpr ::std::uintptr_t kRva_LOBHAHMFENJ = 0x17A01630u;
    static constexpr ::std::uintptr_t kRva_ILFNBOJMIIK = 0x17A01860u;
    static constexpr ::std::uintptr_t kRva_GNJKKDGGIME = 0x17A01AC0u;
    static constexpr ::std::uintptr_t kRva_LKPBBEKEIBG = 0x17A018D0u;
    static constexpr ::std::uintptr_t kRva_get_PreparePickup = 0x17A01B30u;
    static constexpr ::std::uintptr_t kRva_set_PreparePickup = 0x17A01B40u;
    static constexpr ::std::uintptr_t kRva_get_PickupEnded = 0x17A01B50u;
    static constexpr ::std::uintptr_t kRva_set_PickupEnded = 0x17A01B60u;
    static constexpr ::std::uintptr_t kRva_OKGNFHOGIFD = 0x17A01B70u;
    static constexpr ::std::uintptr_t kRva_OPAMGJLGGBB = 0x17A01BC0u;
    static constexpr ::std::uintptr_t kRva_CCGABHFMKLH = 0x17A01C10u;
    static constexpr ::std::uintptr_t kRva_DHAPNODCAGN = 0x17A01D40u;
    static constexpr ::std::uintptr_t kRva_GAFIMEPFDDB = 0x17A01C70u;
    static constexpr ::std::uintptr_t kRva_LDGJMHBDIMI = 0x17A01E20u;
    static constexpr ::std::uintptr_t kRva_AGFAHBOMIAC = 0x17A01E60u;
    static constexpr ::std::uintptr_t kRva_FGAAMBACFIC = 0x17A01EA0u;
    static constexpr ::std::uintptr_t kRva_add_AssignPreviewRequested = 0x17A01EE0u;
    static constexpr ::std::uintptr_t kRva_remove_AssignPreviewRequested = 0x17A01F60u;
    static constexpr ::std::uintptr_t kRva_add_AssignPreviewCleared = 0x17A01FE0u;
    static constexpr ::std::uintptr_t kRva_remove_AssignPreviewCleared = 0x17A02040u;
    static constexpr ::std::uintptr_t kRva_add_GamepadPickupFinished = 0x17A020A0u;
    static constexpr ::std::uintptr_t kRva_remove_GamepadPickupFinished = 0x17A02100u;
    static constexpr ::std::uintptr_t kRva_add_MousePickupFinished = 0x17A02160u;
    static constexpr ::std::uintptr_t kRva_remove_MousePickupFinished = 0x17A021C0u;
    static constexpr ::std::uintptr_t kRva_CPACDJBOPLC = 0x17A02220u;
    static constexpr ::std::uintptr_t kRva_PKIADELAFJG = 0x17A02300u;
    static constexpr ::std::uintptr_t kRva_DLAILGNMFGI = 0x17A02380u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17A02700u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JKJEKJAJLDM = 0x17A02BA0u;
    static constexpr ::std::uintptr_t kRva_CKPECIEDBIF = 0x17A02C00u;
    static constexpr ::std::uintptr_t kRva_FLOFFEFEAEM = 0x17A02D70u;
    static constexpr ::std::uintptr_t kRva_HMPEAMIALLK = 0x17A02E50u;
    static constexpr ::std::uintptr_t kRva_JPKAPBDIAFJ = 0x17A02F00u;
    static constexpr ::std::uintptr_t kRva_COEONDGDILO = 0x17A030B0u;
    static constexpr ::std::uintptr_t kRva_FEEDPBJKIBB = 0x17A032E0u;
    static constexpr ::std::uintptr_t kRva_GOJFHBGBAHA = 0x17A03370u;
    static constexpr ::std::uintptr_t kRva_FHDKFJHCPCM = 0x17A03610u;
    static constexpr ::std::uintptr_t kRva_CDMMIPNDJIC = 0x17A036D0u;
    static constexpr ::std::uintptr_t kRva_HJFABBKGBFG = 0x17A038E0u;
    static constexpr ::std::uintptr_t kRva_ECAJEBJDNAM = 0x17A01DA0u;
    static constexpr ::std::uintptr_t kRva_LFGEMMNFCLG = 0x17A03C10u;
    static constexpr ::std::uintptr_t kRva_BALEIKLKNEC = 0x17A03BB0u;
    static constexpr ::std::uintptr_t kRva_LPIODNAIAGG = 0x17A02660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEPOJDMCIDC_TypeDefinitionIndex = 86261u;
#pragma pack(push, 1)
class IEPOJDMCIDC : public ::Il2CppObject {
public:
    using u_u_DropAsync_d_u_53 = ::IEPOJDMCIDC__u_u_DropAsync_d_u_53;
    ::System::Action* MousePickupFinished; // 0x10
    ::Il2CppObject* AssignPreviewRequested; // 0x18
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView* AJPLBMLBMHH; // 0x20
    ::Il2CppObject* AssignPreviewCleared; // 0x28
    ::Il2CppObject* GamepadPickupFinished; // 0x30
    ::System::Action* m_PickupEnded_k_u_BackingField; // 0x38
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem* CPKHMOCCEBK; // 0x40
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* OHICOACLCMN; // 0x48
    ::UnityEngine::Transform* BLNEMONDAEC; // 0x50
    ::Il2CppObject* m_PreparePickup_k_u_BackingField; // 0x58
    ::PPCIAAHMFPJ* HPHGPJMGGME; // 0x60
    ::KKHKBFIIAHP* FKMNPBCAKIB; // 0x68
    ::RPG::Client::UIDraggableManager* JLBABEMEAIM; // 0x70
    ::OEILHGDCKFM* LLNAFHBJICE; // 0x78
    ::System::Threading::CancellationToken MHJHLJFMIEL; // 0x80
    ::System::Int32 FBKLANDFFNC; // 0x88
    ::System::Boolean HILCACJJLFC; // 0x8C
    ::System::Boolean PMMLHGHKMIK; // 0x8D
    ::std::uint8_t _pad_0x8E[0x2];
    ::System::UInt32 MEGAAEJEFLN; // 0x90
    ::System::Boolean DOFJLCMOJML; // 0x94
    ::System::Boolean LDIEHFBOFGH; // 0x95
    ::System::Boolean GFAMGLFOMGI; // 0x96
    ::std::uint8_t _pad_0x97[0x1];
    ::System::Int32 EHBLJOIPEJC; // 0x98
    ::System::Int32 NGILKGPOOFM; // 0x9C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UIDraggableManager*, ::UnityEngine::Transform*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A01190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UIDraggableManager* a1, ::UnityEngine::Transform* a2, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* a3, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView* a4, ::System::Threading::CancellationToken a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIDraggableManager*, ::UnityEngine::Transform*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0x17A01220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_OINBDMGFFJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGGMPFHIIDD = ::System::Boolean (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*, ::AKEEIFKMLNM*, const ::MethodInfo*);
    struct Hook_EGGMPFHIIDD { static constexpr ::std::uintptr_t rva = 0x17A015D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGGMPFHIIDD"; using Fn = Fn_EGGMPFHIIDD; };
    ::System::Boolean EGGMPFHIIDD(::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* a1, ::AKEEIFKMLNM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_EGGMPFHIIDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*, ::AKEEIFKMLNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_EGGMPFHIIDD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DJDAIMBOPKI = ::System::Boolean (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*, const ::MethodInfo*);
    struct Hook_DJDAIMBOPKI { static constexpr ::std::uintptr_t rva = 0x17A01800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJDAIMBOPKI"; using Fn = Fn_DJDAIMBOPKI; };
    ::System::Boolean DJDAIMBOPKI(::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_DJDAIMBOPKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_DJDAIMBOPKI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOBHAHMFENJ = ::System::Boolean (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*, ::AKEEIFKMLNM*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LOBHAHMFENJ { static constexpr ::std::uintptr_t rva = 0x17A01630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOBHAHMFENJ"; using Fn = Fn_LOBHAHMFENJ; };
    ::System::Boolean LOBHAHMFENJ(::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* a1, ::AKEEIFKMLNM* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_LOBHAHMFENJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*, ::AKEEIFKMLNM*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_LOBHAHMFENJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ILFNBOJMIIK = ::System::Boolean (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem*, const ::MethodInfo*);
    struct Hook_ILFNBOJMIIK { static constexpr ::std::uintptr_t rva = 0x17A01860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILFNBOJMIIK"; using Fn = Fn_ILFNBOJMIIK; };
    ::System::Boolean ILFNBOJMIIK(::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_ILFNBOJMIIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_ILFNBOJMIIK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNJKKDGGIME = ::System::Boolean (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem*, const ::MethodInfo*);
    struct Hook_GNJKKDGGIME { static constexpr ::std::uintptr_t rva = 0x17A01AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNJKKDGGIME"; using Fn = Fn_GNJKKDGGIME; };
    ::System::Boolean GNJKKDGGIME(::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_GNJKKDGGIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_GNJKKDGGIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKPBBEKEIBG = ::System::Boolean (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem*, const ::MethodInfo*);
    struct Hook_LKPBBEKEIBG { static constexpr ::std::uintptr_t rva = 0x17A018D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKPBBEKEIBG"; using Fn = Fn_LKPBBEKEIBG; };
    ::System::Boolean LKPBBEKEIBG(::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_LKPBBEKEIBG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_LKPBBEKEIBG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PreparePickup = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreparePickup { static constexpr ::std::uintptr_t rva = 0x17A01B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreparePickup"; using Fn = Fn_get_PreparePickup; };
    ::Il2CppObject* get_PreparePickup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_GET_PREPAREPICKUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_GET_PREPAREPICKUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PreparePickup = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_PreparePickup { static constexpr ::std::uintptr_t rva = 0x17A01B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PreparePickup"; using Fn = Fn_set_PreparePickup; };
    ::System::Void set_PreparePickup(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_SET_PREPAREPICKUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_SET_PREPAREPICKUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PickupEnded = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PickupEnded { static constexpr ::std::uintptr_t rva = 0x17A01B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PickupEnded"; using Fn = Fn_get_PickupEnded; };
    ::System::Action* get_PickupEnded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_GET_PICKUPENDED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_GET_PICKUPENDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PickupEnded = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_PickupEnded { static constexpr ::std::uintptr_t rva = 0x17A01B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PickupEnded"; using Fn = Fn_set_PickupEnded; };
    ::System::Void set_PickupEnded(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_SET_PICKUPENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_SET_PICKUPENDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKGNFHOGIFD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OKGNFHOGIFD { static constexpr ::std::uintptr_t rva = 0x17A01B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKGNFHOGIFD"; using Fn = Fn_OKGNFHOGIFD; };
    ::System::Boolean OKGNFHOGIFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_OKGNFHOGIFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_OKGNFHOGIFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OPAMGJLGGBB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OPAMGJLGGBB { static constexpr ::std::uintptr_t rva = 0x17A01BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPAMGJLGGBB"; using Fn = Fn_OPAMGJLGGBB; };
    ::System::Boolean OPAMGJLGGBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_OPAMGJLGGBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_OPAMGJLGGBB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CCGABHFMKLH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CCGABHFMKLH { static constexpr ::std::uintptr_t rva = 0x17A01C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCGABHFMKLH"; using Fn = Fn_CCGABHFMKLH; };
    ::System::Void CCGABHFMKLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_CCGABHFMKLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_CCGABHFMKLH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DHAPNODCAGN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHAPNODCAGN { static constexpr ::std::uintptr_t rva = 0x17A01D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHAPNODCAGN"; using Fn = Fn_DHAPNODCAGN; };
    ::System::Void DHAPNODCAGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_DHAPNODCAGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_DHAPNODCAGN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GAFIMEPFDDB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GAFIMEPFDDB { static constexpr ::std::uintptr_t rva = 0x17A01C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAFIMEPFDDB"; using Fn = Fn_GAFIMEPFDDB; };
    ::System::Void GAFIMEPFDDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_GAFIMEPFDDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_GAFIMEPFDDB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LDGJMHBDIMI = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem* (*)(void*, const ::MethodInfo*);
    struct Hook_LDGJMHBDIMI { static constexpr ::std::uintptr_t rva = 0x17A01E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDGJMHBDIMI"; using Fn = Fn_LDGJMHBDIMI; };
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem* LDGJMHBDIMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_LDGJMHBDIMI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_LDGJMHBDIMI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AGFAHBOMIAC = ::PPCIAAHMFPJ* (*)(void*, const ::MethodInfo*);
    struct Hook_AGFAHBOMIAC { static constexpr ::std::uintptr_t rva = 0x17A01E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGFAHBOMIAC"; using Fn = Fn_AGFAHBOMIAC; };
    ::PPCIAAHMFPJ* AGFAHBOMIAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_AGFAHBOMIAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PPCIAAHMFPJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_AGFAHBOMIAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FGAAMBACFIC = ::RPG::Client::UIDraggableManager* (*)(void*, const ::MethodInfo*);
    struct Hook_FGAAMBACFIC { static constexpr ::std::uintptr_t rva = 0x17A01EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGAAMBACFIC"; using Fn = Fn_FGAAMBACFIC; };
    ::RPG::Client::UIDraggableManager* FGAAMBACFIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_FGAAMBACFIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIDraggableManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_FGAAMBACFIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_AssignPreviewRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_AssignPreviewRequested { static constexpr ::std::uintptr_t rva = 0x17A01EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_AssignPreviewRequested"; using Fn = Fn_add_AssignPreviewRequested; };
    ::System::Void add_AssignPreviewRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_ADD_ASSIGNPREVIEWREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_ADD_ASSIGNPREVIEWREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_AssignPreviewRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_AssignPreviewRequested { static constexpr ::std::uintptr_t rva = 0x17A01F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_AssignPreviewRequested"; using Fn = Fn_remove_AssignPreviewRequested; };
    ::System::Void remove_AssignPreviewRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_REMOVE_ASSIGNPREVIEWREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_REMOVE_ASSIGNPREVIEWREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_AssignPreviewCleared = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_AssignPreviewCleared { static constexpr ::std::uintptr_t rva = 0x17A01FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_AssignPreviewCleared"; using Fn = Fn_add_AssignPreviewCleared; };
    ::System::Void add_AssignPreviewCleared(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_ADD_ASSIGNPREVIEWCLEARED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_ADD_ASSIGNPREVIEWCLEARED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_AssignPreviewCleared = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_AssignPreviewCleared { static constexpr ::std::uintptr_t rva = 0x17A02040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_AssignPreviewCleared"; using Fn = Fn_remove_AssignPreviewCleared; };
    ::System::Void remove_AssignPreviewCleared(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_REMOVE_ASSIGNPREVIEWCLEARED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_REMOVE_ASSIGNPREVIEWCLEARED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_GamepadPickupFinished = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_GamepadPickupFinished { static constexpr ::std::uintptr_t rva = 0x17A020A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_GamepadPickupFinished"; using Fn = Fn_add_GamepadPickupFinished; };
    ::System::Void add_GamepadPickupFinished(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_ADD_GAMEPADPICKUPFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_ADD_GAMEPADPICKUPFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_GamepadPickupFinished = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_GamepadPickupFinished { static constexpr ::std::uintptr_t rva = 0x17A02100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_GamepadPickupFinished"; using Fn = Fn_remove_GamepadPickupFinished; };
    ::System::Void remove_GamepadPickupFinished(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_REMOVE_GAMEPADPICKUPFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_REMOVE_GAMEPADPICKUPFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_MousePickupFinished = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_MousePickupFinished { static constexpr ::std::uintptr_t rva = 0x17A02160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_MousePickupFinished"; using Fn = Fn_add_MousePickupFinished; };
    ::System::Void add_MousePickupFinished(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_ADD_MOUSEPICKUPFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_ADD_MOUSEPICKUPFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_MousePickupFinished = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_MousePickupFinished { static constexpr ::std::uintptr_t rva = 0x17A021C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_MousePickupFinished"; using Fn = Fn_remove_MousePickupFinished; };
    ::System::Void remove_MousePickupFinished(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_REMOVE_MOUSEPICKUPFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_REMOVE_MOUSEPICKUPFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPACDJBOPLC = ::System::Void (*)(void*, ::OEILHGDCKFM*, const ::MethodInfo*);
    struct Hook_CPACDJBOPLC { static constexpr ::std::uintptr_t rva = 0x17A02220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPACDJBOPLC"; using Fn = Fn_CPACDJBOPLC; };
    ::System::Void CPACDJBOPLC(::OEILHGDCKFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_CPACDJBOPLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OEILHGDCKFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_CPACDJBOPLC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKIADELAFJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PKIADELAFJG { static constexpr ::std::uintptr_t rva = 0x17A02300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKIADELAFJG"; using Fn = Fn_PKIADELAFJG; };
    ::System::Void PKIADELAFJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_PKIADELAFJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_PKIADELAFJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLAILGNMFGI = ::System::Void (*)(void*, ::CBMMPGOFJCJ*, const ::MethodInfo*);
    struct Hook_DLAILGNMFGI { static constexpr ::std::uintptr_t rva = 0x17A02380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLAILGNMFGI"; using Fn = Fn_DLAILGNMFGI; };
    ::System::Void DLAILGNMFGI(::CBMMPGOFJCJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_DLAILGNMFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CBMMPGOFJCJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_DLAILGNMFGI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17A02700u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JKJEKJAJLDM = ::System::Boolean (*)(::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_JKJEKJAJLDM { static constexpr ::std::uintptr_t rva = 0x17A02BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKJEKJAJLDM"; using Fn = Fn_JKJEKJAJLDM; };
    static ::System::Boolean JKJEKJAJLDM(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_JKJEKJAJLDM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_JKJEKJAJLDM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CKPECIEDBIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CKPECIEDBIF { static constexpr ::std::uintptr_t rva = 0x17A02C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKPECIEDBIF"; using Fn = Fn_CKPECIEDBIF; };
    ::System::Void CKPECIEDBIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_CKPECIEDBIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_CKPECIEDBIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLOFFEFEAEM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FLOFFEFEAEM { static constexpr ::std::uintptr_t rva = 0x17A02D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLOFFEFEAEM"; using Fn = Fn_FLOFFEFEAEM; };
    ::System::Void FLOFFEFEAEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_FLOFFEFEAEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_FLOFFEFEAEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HMPEAMIALLK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HMPEAMIALLK { static constexpr ::std::uintptr_t rva = 0x17A02E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMPEAMIALLK"; using Fn = Fn_HMPEAMIALLK; };
    ::System::Void HMPEAMIALLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_HMPEAMIALLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_HMPEAMIALLK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JPKAPBDIAFJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JPKAPBDIAFJ { static constexpr ::std::uintptr_t rva = 0x17A02F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPKAPBDIAFJ"; using Fn = Fn_JPKAPBDIAFJ; };
    ::System::Void JPKAPBDIAFJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_JPKAPBDIAFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_JPKAPBDIAFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COEONDGDILO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_COEONDGDILO { static constexpr ::std::uintptr_t rva = 0x17A030B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COEONDGDILO"; using Fn = Fn_COEONDGDILO; };
    ::System::Void COEONDGDILO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_COEONDGDILO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_COEONDGDILO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FEEDPBJKIBB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FEEDPBJKIBB { static constexpr ::std::uintptr_t rva = 0x17A032E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEEDPBJKIBB"; using Fn = Fn_FEEDPBJKIBB; };
    ::System::Void FEEDPBJKIBB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_FEEDPBJKIBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_FEEDPBJKIBB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GOJFHBGBAHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOJFHBGBAHA { static constexpr ::std::uintptr_t rva = 0x17A03370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOJFHBGBAHA"; using Fn = Fn_GOJFHBGBAHA; };
    ::System::Void GOJFHBGBAHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_GOJFHBGBAHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_GOJFHBGBAHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHDKFJHCPCM = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FHDKFJHCPCM { static constexpr ::std::uintptr_t rva = 0x17A03610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHDKFJHCPCM"; using Fn = Fn_FHDKFJHCPCM; };
    ::Cysharp::Threading::Tasks::UniTask FHDKFJHCPCM(::System::Int32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_FHDKFJHCPCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_FHDKFJHCPCM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CDMMIPNDJIC = ::System::Void (*)(void*, ::HBEHIOFCFEJ*, const ::MethodInfo*);
    struct Hook_CDMMIPNDJIC { static constexpr ::std::uintptr_t rva = 0x17A036D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDMMIPNDJIC"; using Fn = Fn_CDMMIPNDJIC; };
    ::System::Void CDMMIPNDJIC(::HBEHIOFCFEJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_CDMMIPNDJIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBEHIOFCFEJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_CDMMIPNDJIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HJFABBKGBFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HJFABBKGBFG { static constexpr ::std::uintptr_t rva = 0x17A038E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJFABBKGBFG"; using Fn = Fn_HJFABBKGBFG; };
    ::System::Void HJFABBKGBFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_HJFABBKGBFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_HJFABBKGBFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ECAJEBJDNAM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECAJEBJDNAM { static constexpr ::std::uintptr_t rva = 0x17A01DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECAJEBJDNAM"; using Fn = Fn_ECAJEBJDNAM; };
    ::System::Void ECAJEBJDNAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_ECAJEBJDNAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_ECAJEBJDNAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LFGEMMNFCLG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LFGEMMNFCLG { static constexpr ::std::uintptr_t rva = 0x17A03C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFGEMMNFCLG"; using Fn = Fn_LFGEMMNFCLG; };
    ::System::Void LFGEMMNFCLG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_LFGEMMNFCLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_LFGEMMNFCLG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BALEIKLKNEC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BALEIKLKNEC { static constexpr ::std::uintptr_t rva = 0x17A03BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BALEIKLKNEC"; using Fn = Fn_BALEIKLKNEC; };
    ::System::Void BALEIKLKNEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_BALEIKLKNEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_BALEIKLKNEC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LPIODNAIAGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LPIODNAIAGG { static constexpr ::std::uintptr_t rva = 0x17A02660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPIODNAIAGG"; using Fn = Fn_LPIODNAIAGG; };
    ::System::Void LPIODNAIAGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_LPIODNAIAGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_LPIODNAIAGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEPOJDMCIDC) == 0xA0, "IEPOJDMCIDC size mismatch");
static_assert(offsetof(IEPOJDMCIDC, MousePickupFinished) == 0x10, "IEPOJDMCIDC.MousePickupFinished offset mismatch");
static_assert(offsetof(IEPOJDMCIDC, AssignPreviewRequested) == 0x18, "IEPOJDMCIDC.AssignPreviewRequested offset mismatch");
static_assert(offsetof(IEPOJDMCIDC, AJPLBMLBMHH) == 0x20, "IEPOJDMCIDC.AJPLBMLBMHH offset mismatch");
static_assert(offsetof(IEPOJDMCIDC, AssignPreviewCleared) == 0x28, "IEPOJDMCIDC.AssignPreviewCleared offset mismatch");
static_assert(offsetof(IEPOJDMCIDC, GamepadPickupFinished) == 0x30, "IEPOJDMCIDC.GamepadPickupFinished offset mismatch");
static_assert(offsetof(IEPOJDMCIDC, m_PickupEnded_k_u_BackingField) == 0x38, "IEPOJDMCIDC.m_PickupEnded_k_u_BackingField offset mismatch");
static_assert(offsetof(IEPOJDMCIDC, CPKHMOCCEBK) == 0x40, "IEPOJDMCIDC.CPKHMOCCEBK offset mismatch");
static_assert(offsetof(IEPOJDMCIDC, OHICOACLCMN) == 0x48, "IEPOJDMCIDC.OHICOACLCMN offset mismatch");
static_assert(offsetof(IEPOJDMCIDC, BLNEMONDAEC) == 0x50, "IEPOJDMCIDC.BLNEMONDAEC offset mismatch");
static_assert(offsetof(IEPOJDMCIDC, m_PreparePickup_k_u_BackingField) == 0x58, "IEPOJDMCIDC.m_PreparePickup_k_u_BackingField offset mismatch");
static_assert(offsetof(IEPOJDMCIDC, HPHGPJMGGME) == 0x60, "IEPOJDMCIDC.HPHGPJMGGME offset mismatch");
static_assert(offsetof(IEPOJDMCIDC, FKMNPBCAKIB) == 0x68, "IEPOJDMCIDC.FKMNPBCAKIB offset mismatch");
static_assert(offsetof(IEPOJDMCIDC, JLBABEMEAIM) == 0x70, "IEPOJDMCIDC.JLBABEMEAIM offset mismatch");
static_assert(offsetof(IEPOJDMCIDC, LLNAFHBJICE) == 0x78, "IEPOJDMCIDC.LLNAFHBJICE offset mismatch");
static_assert(offsetof(IEPOJDMCIDC, MHJHLJFMIEL) == 0x80, "IEPOJDMCIDC.MHJHLJFMIEL offset mismatch");
static_assert(offsetof(IEPOJDMCIDC, FBKLANDFFNC) == 0x88, "IEPOJDMCIDC.FBKLANDFFNC offset mismatch");
static_assert(offsetof(IEPOJDMCIDC, HILCACJJLFC) == 0x8C, "IEPOJDMCIDC.HILCACJJLFC offset mismatch");
static_assert(offsetof(IEPOJDMCIDC, PMMLHGHKMIK) == 0x8D, "IEPOJDMCIDC.PMMLHGHKMIK offset mismatch");
static_assert(offsetof(IEPOJDMCIDC, MEGAAEJEFLN) == 0x90, "IEPOJDMCIDC.MEGAAEJEFLN offset mismatch");
static_assert(offsetof(IEPOJDMCIDC, DOFJLCMOJML) == 0x94, "IEPOJDMCIDC.DOFJLCMOJML offset mismatch");
static_assert(offsetof(IEPOJDMCIDC, LDIEHFBOFGH) == 0x95, "IEPOJDMCIDC.LDIEHFBOFGH offset mismatch");
static_assert(offsetof(IEPOJDMCIDC, GFAMGLFOMGI) == 0x96, "IEPOJDMCIDC.GFAMGLFOMGI offset mismatch");
static_assert(offsetof(IEPOJDMCIDC, EHBLJOIPEJC) == 0x98, "IEPOJDMCIDC.EHBLJOIPEJC offset mismatch");
static_assert(offsetof(IEPOJDMCIDC, NGILKGPOOFM) == 0x9C, "IEPOJDMCIDC.NGILKGPOOFM offset mismatch");
UNITYSDK_DIAG_POP
