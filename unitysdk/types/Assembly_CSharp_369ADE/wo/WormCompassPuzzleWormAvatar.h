#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WormCompassAvatarWalkStatus.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WormCompassPuzzleItemBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_CTOR_OFFSET UNITYSDK_OFFSET(0xF20D5F0)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_CCTOR_OFFSET UNITYSDK_OFFSET(0xF20D660)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_UPDATE_OFFSET UNITYSDK_OFFSET(0xF20AD70)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_BOBIODIDKCN_OFFSET UNITYSDK_OFFSET(0xF20B840)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_MCIOLMPKPHH_OFFSET UNITYSDK_OFFSET(0xF20B920)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_REFRESHOBJECTSTATUS_OFFSET UNITYSDK_OFFSET(0xF200290)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_ICNAEHPGCGD_OFFSET UNITYSDK_OFFSET(0xF20CC30)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_ICNAEHPGCGD_OFFSET_2 UNITYSDK_OFFSET(0xF20C6E0)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_HEBHDIDMKLN_OFFSET UNITYSDK_OFFSET(0xF20C760)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_GHFKGDGMDJK_OFFSET UNITYSDK_OFFSET(0xF20CAF0)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_GHFKGDGMDJK_OFFSET_2 UNITYSDK_OFFSET(0xF20B750)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_AKIFPNAKPLC_OFFSET UNITYSDK_OFFSET(0xF20C970)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_NKOJDFGENID_OFFSET UNITYSDK_OFFSET(0xF20C890)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_HHCBBGLHFAN_OFFSET UNITYSDK_OFFSET(0xF20CD00)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_INITAVATAR_OFFSET UNITYSDK_OFFSET(0xF1FE2D0)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF203000)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF20CE50)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_MOPNFMNOJOM_OFFSET UNITYSDK_OFFSET(0xF20CD70)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_GLOBALROTATETO_OFFSET UNITYSDK_OFFSET(0xF20CEB0)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_MOVETO_OFFSET UNITYSDK_OFFSET(0xF20D250)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_WALK_OFFSET UNITYSDK_OFFSET(0xF206950)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_MGGNOLFBJPO_OFFSET UNITYSDK_OFFSET(0xF20C7E0)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_GFJGBEGJFIL_OFFSET UNITYSDK_OFFSET(0xF20B9E0)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_IPPMPFJLJEH_OFFSET UNITYSDK_OFFSET(0xF20BC00)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_SEARCHWALKPATH_OFFSET UNITYSDK_OFFSET(0xF203060)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_TRIGGERIDLESHOW_B_47_0_OFFSET UNITYSDK_OFFSET(0xF20D6D0)

namespace RPG::Client::Prop {
namespace offsets {
struct WormCompassPuzzleWormAvatar_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83619u;
    static constexpr ::std::size_t kSize = 0x128u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarRoot = 0x48u;
    static constexpr ::std::size_t kField_AvatarDay = 0x50u;
    static constexpr ::std::size_t kField_AvatarNight = 0x58u;
    static constexpr ::std::size_t kField_IsDayAvatar = 0x60u;
    static constexpr ::std::size_t kField_StPointRadius = 0x64u;
    static constexpr ::std::size_t kField_ForwardStep = 0x68u;
    static constexpr ::std::size_t kField_RotationCurve = 0x70u;
    static constexpr ::std::size_t kField_RotationDuration = 0x78u;
    static constexpr ::std::size_t kField_WalkCurve = 0x80u;
    static constexpr ::std::size_t kField_WalkDuration = 0x88u;
    static constexpr ::std::size_t kField_DMPIIOOIPFA = 0x90u;
    static constexpr ::std::size_t kField_BHBJDLHJBLB = 0x98u;
    static constexpr ::std::size_t kField_DKKIINNDOPH = 0x9Cu;
    static constexpr ::std::size_t kField_FKJDGDOHNDN = 0xA0u;
    static constexpr ::std::size_t kField_ODIBPANFMCD = 0xA8u;
    static constexpr ::std::size_t kField_KEOPEKOJJLB = 0xACu;
    static constexpr ::std::size_t kField_DHGPEOOLDFL = 0xB0u;
    static constexpr ::std::size_t kField_EPOCAAMBNEJ = 0xB4u;
    static constexpr ::std::size_t kField_GNMHBNNKAEH = 0xB8u;
    static constexpr ::std::size_t kField_EBGOGGNALBJ = 0xBCu;
    static constexpr ::std::size_t kField_CCLIIENLKAH = 0xC0u;
    static constexpr ::std::size_t kField_IJFKHMEJPEN = 0xC8u;
    static constexpr ::std::size_t kField_EOGIBBFAANF = 0xCCu;
    static constexpr ::std::size_t kField_NACIBKPBNLD = 0xD0u;
    static constexpr ::std::size_t kField_CAMAFEIKOEB = 0xE0u;
    static constexpr ::std::size_t kField_MLEPLKNMBDC = 0xE8u;
    static constexpr ::std::size_t kField_HKKMGKFDHKF = 0xF4u;
    static constexpr ::std::size_t kField_JJMJMDGINNO = 0x100u;
    static constexpr ::std::size_t kField_GECGBHCKOEM = 0x110u;
    static constexpr ::std::size_t kField_IOCBCMBGALI = 0x120u;
    static constexpr ::std::uint32_t kStatic_CHGNGEMANFM = 0x141A0u;
    static constexpr ::std::uint32_t kStatic_ELLNLDDDJLO = 0x141A4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF20D5F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF20D660u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF20AD70u;
    static constexpr ::std::uintptr_t kRva_BOBIODIDKCN = 0xF20B840u;
    static constexpr ::std::uintptr_t kRva_MCIOLMPKPHH = 0xF20B920u;
    static constexpr ::std::uintptr_t kRva_RefreshObjectStatus = 0xF200290u;
    static constexpr int kSlot_RefreshObjectStatus = 4;
    static constexpr ::std::uintptr_t kRva_ICNAEHPGCGD = 0xF20CC30u;
    static constexpr ::std::uintptr_t kRva_ICNAEHPGCGD_2 = 0xF20C6E0u;
    static constexpr ::std::uintptr_t kRva_HEBHDIDMKLN = 0xF20C760u;
    static constexpr ::std::uintptr_t kRva_GHFKGDGMDJK = 0xF20CAF0u;
    static constexpr ::std::uintptr_t kRva_GHFKGDGMDJK_2 = 0xF20B750u;
    static constexpr ::std::uintptr_t kRva_AKIFPNAKPLC = 0xF20C970u;
    static constexpr ::std::uintptr_t kRva_NKOJDFGENID = 0xF20C890u;
    static constexpr ::std::uintptr_t kRva_HHCBBGLHFAN = 0xF20CD00u;
    static constexpr ::std::uintptr_t kRva_InitAvatar = 0xF1FE2D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF203000u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF20CE50u;
    static constexpr ::std::uintptr_t kRva_MOPNFMNOJOM = 0xF20CD70u;
    static constexpr ::std::uintptr_t kRva_GlobalRotateTo = 0xF20CEB0u;
    static constexpr ::std::uintptr_t kRva_MoveTo = 0xF20D250u;
    static constexpr ::std::uintptr_t kRva_Walk = 0xF206950u;
    static constexpr ::std::uintptr_t kRva_MGGNOLFBJPO = 0xF20C7E0u;
    static constexpr ::std::uintptr_t kRva_GFJGBEGJFIL = 0xF20B9E0u;
    static constexpr ::std::uintptr_t kRva_IPPMPFJLJEH = 0xF20BC00u;
    static constexpr ::std::uintptr_t kRva_SearchWalkPath = 0xF203060u;
    static constexpr ::std::uintptr_t kRva_u_u_TriggerIdleShow_b_u_47_0 = 0xF20D6D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WormCompassPuzzleWormAvatar_TypeDefinitionIndex = 83619u;
#pragma pack(push, 1)
class WormCompassPuzzleWormAvatar : public ::RPG::Client::Prop::WormCompassPuzzleItemBase {
public:
    ::UnityEngine::GameObject* AvatarRoot; // 0x48
    ::UnityEngine::GameObject* AvatarDay; // 0x50
    ::UnityEngine::GameObject* AvatarNight; // 0x58
    ::System::Boolean IsDayAvatar; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::Single StPointRadius; // 0x64
    ::System::Single ForwardStep; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::UnityEngine::AnimationCurve* RotationCurve; // 0x70
    ::System::Single RotationDuration; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::UnityEngine::AnimationCurve* WalkCurve; // 0x80
    ::System::Single WalkDuration; // 0x88
    ::std::uint8_t _pad_0x8C[0x4];
    ::System::Action* DMPIIOOIPFA; // 0x90
    ::System::Boolean BHBJDLHJBLB; // 0x98
    ::std::uint8_t _pad_0x99[0x3];
    ::RPG::Client::Prop::WormCompassAvatarWalkStatus DKKIINNDOPH; // 0x9C
    ::Il2CppList<::RPG::Client::Prop::WormCompassDirection>* FKJDGDOHNDN; // 0xA0
    ::System::Int32 ODIBPANFMCD; // 0xA8
    ::System::Int32 KEOPEKOJJLB; // 0xAC
    ::System::Int32 DHGPEOOLDFL; // 0xB0
    ::System::Single EPOCAAMBNEJ; // 0xB4
    ::System::Single GNMHBNNKAEH; // 0xB8
    ::System::Single EBGOGGNALBJ; // 0xBC
    ::Il2CppList<::RPG::Client::Prop::WormCompassPuzzleItem*>* CCLIIENLKAH; // 0xC0
    ::System::Int32 IJFKHMEJPEN; // 0xC8
    ::System::Int32 EOGIBBFAANF; // 0xCC
    ::UnityEngine::Quaternion NACIBKPBNLD; // 0xD0
    ::Il2CppList<::UnityEngine::Quaternion>* CAMAFEIKOEB; // 0xE0
    ::UnityEngine::Vector3 MLEPLKNMBDC; // 0xE8
    ::UnityEngine::Vector3 HKKMGKFDHKF; // 0xF4
    ::UnityEngine::Quaternion JJMJMDGINNO; // 0x100
    ::UnityEngine::Quaternion GECGBHCKOEM; // 0x110
    ::UnityEngine::Coroutine* IOCBCMBGALI; // 0x120
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_CHGNGEMANFM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(WormCompassPuzzleWormAvatar_TypeDefinitionIndex, 0x141A0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ELLNLDDDJLO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(WormCompassPuzzleWormAvatar_TypeDefinitionIndex, 0x141A4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF20D5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF20D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF20AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BOBIODIDKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOBIODIDKCN { static constexpr ::std::uintptr_t rva = 0xF20B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOBIODIDKCN"; using Fn = Fn_BOBIODIDKCN; };
    ::System::Void BOBIODIDKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_BOBIODIDKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_BOBIODIDKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MCIOLMPKPHH = ::System::Void (*)(void*, ::RPG::Client::Prop::WormCompassDirection, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_MCIOLMPKPHH { static constexpr ::std::uintptr_t rva = 0xF20B920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCIOLMPKPHH"; using Fn = Fn_MCIOLMPKPHH; };
    ::System::Void MCIOLMPKPHH(::RPG::Client::Prop::WormCompassDirection a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_MCIOLMPKPHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::WormCompassDirection, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_MCIOLMPKPHH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RefreshObjectStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshObjectStatus { static constexpr ::std::uintptr_t rva = 0xF200290u; static constexpr int slot = 4; static constexpr ::std::string_view name = "RefreshObjectStatus"; using Fn = Fn_RefreshObjectStatus; };
    ::System::Void RefreshObjectStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_REFRESHOBJECTSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_REFRESHOBJECTSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshObjectStatus() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ICNAEHPGCGD = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ICNAEHPGCGD { static constexpr ::std::uintptr_t rva = 0xF20CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICNAEHPGCGD"; using Fn = Fn_ICNAEHPGCGD; };
    ::System::Void ICNAEHPGCGD(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_ICNAEHPGCGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_ICNAEHPGCGD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ICNAEHPGCGD_2 = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_ICNAEHPGCGD_2 { static constexpr ::std::uintptr_t rva = 0xF20C6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICNAEHPGCGD"; using Fn = Fn_ICNAEHPGCGD_2; };
    ::System::Void ICNAEHPGCGD_2(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_ICNAEHPGCGD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_ICNAEHPGCGD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HEBHDIDMKLN = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_HEBHDIDMKLN { static constexpr ::std::uintptr_t rva = 0xF20C760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEBHDIDMKLN"; using Fn = Fn_HEBHDIDMKLN; };
    ::System::Void HEBHDIDMKLN(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_HEBHDIDMKLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_HEBHDIDMKLN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHFKGDGMDJK = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GHFKGDGMDJK { static constexpr ::std::uintptr_t rva = 0xF20CAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHFKGDGMDJK"; using Fn = Fn_GHFKGDGMDJK; };
    ::System::Void GHFKGDGMDJK(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_GHFKGDGMDJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_GHFKGDGMDJK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GHFKGDGMDJK_2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_GHFKGDGMDJK_2 { static constexpr ::std::uintptr_t rva = 0xF20B750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHFKGDGMDJK"; using Fn = Fn_GHFKGDGMDJK_2; };
    ::System::Void GHFKGDGMDJK_2(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_GHFKGDGMDJK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_GHFKGDGMDJK_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AKIFPNAKPLC = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AKIFPNAKPLC { static constexpr ::std::uintptr_t rva = 0xF20C970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKIFPNAKPLC"; using Fn = Fn_AKIFPNAKPLC; };
    ::UnityEngine::Vector3 AKIFPNAKPLC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_AKIFPNAKPLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_AKIFPNAKPLC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKOJDFGENID = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NKOJDFGENID { static constexpr ::std::uintptr_t rva = 0xF20C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKOJDFGENID"; using Fn = Fn_NKOJDFGENID; };
    ::UnityEngine::Vector3 NKOJDFGENID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_NKOJDFGENID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_NKOJDFGENID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHCBBGLHFAN = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HHCBBGLHFAN { static constexpr ::std::uintptr_t rva = 0xF20CD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHCBBGLHFAN"; using Fn = Fn_HHCBBGLHFAN; };
    ::System::Single HHCBBGLHFAN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_HHCBBGLHFAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_HHCBBGLHFAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitAvatar = ::System::Void (*)(void*, ::RPG::Client::Prop::WormCompassPuzzleBoard*, const ::MethodInfo*);
    struct Hook_InitAvatar { static constexpr ::std::uintptr_t rva = 0xF1FE2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitAvatar"; using Fn = Fn_InitAvatar; };
    ::System::Void InitAvatar(::RPG::Client::Prop::WormCompassPuzzleBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_INITAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::WormCompassPuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_INITAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF203000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF20CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MOPNFMNOJOM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOPNFMNOJOM { static constexpr ::std::uintptr_t rva = 0xF20CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOPNFMNOJOM"; using Fn = Fn_MOPNFMNOJOM; };
    ::System::Void MOPNFMNOJOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_MOPNFMNOJOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_MOPNFMNOJOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GlobalRotateTo = ::System::Void (*)(void*, ::UnityEngine::Quaternion, ::System::Action*, const ::MethodInfo*);
    struct Hook_GlobalRotateTo { static constexpr ::std::uintptr_t rva = 0xF20CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GlobalRotateTo"; using Fn = Fn_GlobalRotateTo; };
    ::System::Void GlobalRotateTo(::UnityEngine::Quaternion a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_GLOBALROTATETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_GLOBALROTATETO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MoveTo = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MoveTo { static constexpr ::std::uintptr_t rva = 0xF20D250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveTo"; using Fn = Fn_MoveTo; };
    ::System::Void MoveTo(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_MOVETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_MOVETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Walk = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Prop::WormCompassDirection>*, ::Il2CppList<::RPG::Client::Prop::WormCompassPuzzleItem*>*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Walk { static constexpr ::std::uintptr_t rva = 0xF206950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Walk"; using Fn = Fn_Walk; };
    ::System::Void Walk(::Il2CppList<::RPG::Client::Prop::WormCompassDirection>* a1, ::Il2CppList<::RPG::Client::Prop::WormCompassPuzzleItem*>* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_WALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Prop::WormCompassDirection>*, ::Il2CppList<::RPG::Client::Prop::WormCompassPuzzleItem*>*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_WALK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MGGNOLFBJPO = ::UnityEngine::Animator* (*)(void*, const ::MethodInfo*);
    struct Hook_MGGNOLFBJPO { static constexpr ::std::uintptr_t rva = 0xF20C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGGNOLFBJPO"; using Fn = Fn_MGGNOLFBJPO; };
    ::UnityEngine::Animator* MGGNOLFBJPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_MGGNOLFBJPO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_MGGNOLFBJPO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GFJGBEGJFIL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GFJGBEGJFIL { static constexpr ::std::uintptr_t rva = 0xF20B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFJGBEGJFIL"; using Fn = Fn_GFJGBEGJFIL; };
    ::System::Void GFJGBEGJFIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_GFJGBEGJFIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_GFJGBEGJFIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IPPMPFJLJEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IPPMPFJLJEH { static constexpr ::std::uintptr_t rva = 0xF20BC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPPMPFJLJEH"; using Fn = Fn_IPPMPFJLJEH; };
    ::System::Void IPPMPFJLJEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_IPPMPFJLJEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_IPPMPFJLJEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SearchWalkPath = ::System::Boolean (*)(void*, ::Il2CppList<::RPG::Client::Prop::WormCompassDirection>**, ::Il2CppList<::RPG::Client::Prop::WormCompassPuzzleItem*>**, const ::MethodInfo*);
    struct Hook_SearchWalkPath { static constexpr ::std::uintptr_t rva = 0xF203060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SearchWalkPath"; using Fn = Fn_SearchWalkPath; };
    ::System::Boolean SearchWalkPath(::Il2CppList<::RPG::Client::Prop::WormCompassDirection>** a1, ::Il2CppList<::RPG::Client::Prop::WormCompassPuzzleItem*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_SEARCHWALKPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::RPG::Client::Prop::WormCompassDirection>**, ::Il2CppList<::RPG::Client::Prop::WormCompassPuzzleItem*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_SEARCHWALKPATH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_TriggerIdleShow_b_u_47_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TriggerIdleShow_b_u_47_0 { static constexpr ::std::uintptr_t rva = 0xF20D6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TriggerIdleShow>b__47_0"; using Fn = Fn_u_u_TriggerIdleShow_b_u_47_0; };
    ::System::Void u_u_TriggerIdleShow_b_u_47_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_TRIGGERIDLESHOW_B_47_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEWORMAVATAR_TRIGGERIDLESHOW_B_47_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WormCompassPuzzleWormAvatar) == 0x128, "WormCompassPuzzleWormAvatar size mismatch");
static_assert(offsetof(WormCompassPuzzleWormAvatar, AvatarRoot) == 0x48, "WormCompassPuzzleWormAvatar.AvatarRoot offset mismatch");
static_assert(offsetof(WormCompassPuzzleWormAvatar, AvatarDay) == 0x50, "WormCompassPuzzleWormAvatar.AvatarDay offset mismatch");
static_assert(offsetof(WormCompassPuzzleWormAvatar, AvatarNight) == 0x58, "WormCompassPuzzleWormAvatar.AvatarNight offset mismatch");
static_assert(offsetof(WormCompassPuzzleWormAvatar, IsDayAvatar) == 0x60, "WormCompassPuzzleWormAvatar.IsDayAvatar offset mismatch");
static_assert(offsetof(WormCompassPuzzleWormAvatar, StPointRadius) == 0x64, "WormCompassPuzzleWormAvatar.StPointRadius offset mismatch");
static_assert(offsetof(WormCompassPuzzleWormAvatar, ForwardStep) == 0x68, "WormCompassPuzzleWormAvatar.ForwardStep offset mismatch");
static_assert(offsetof(WormCompassPuzzleWormAvatar, RotationCurve) == 0x70, "WormCompassPuzzleWormAvatar.RotationCurve offset mismatch");
static_assert(offsetof(WormCompassPuzzleWormAvatar, RotationDuration) == 0x78, "WormCompassPuzzleWormAvatar.RotationDuration offset mismatch");
static_assert(offsetof(WormCompassPuzzleWormAvatar, WalkCurve) == 0x80, "WormCompassPuzzleWormAvatar.WalkCurve offset mismatch");
static_assert(offsetof(WormCompassPuzzleWormAvatar, WalkDuration) == 0x88, "WormCompassPuzzleWormAvatar.WalkDuration offset mismatch");
static_assert(offsetof(WormCompassPuzzleWormAvatar, DMPIIOOIPFA) == 0x90, "WormCompassPuzzleWormAvatar.DMPIIOOIPFA offset mismatch");
static_assert(offsetof(WormCompassPuzzleWormAvatar, BHBJDLHJBLB) == 0x98, "WormCompassPuzzleWormAvatar.BHBJDLHJBLB offset mismatch");
static_assert(offsetof(WormCompassPuzzleWormAvatar, DKKIINNDOPH) == 0x9C, "WormCompassPuzzleWormAvatar.DKKIINNDOPH offset mismatch");
static_assert(offsetof(WormCompassPuzzleWormAvatar, FKJDGDOHNDN) == 0xA0, "WormCompassPuzzleWormAvatar.FKJDGDOHNDN offset mismatch");
static_assert(offsetof(WormCompassPuzzleWormAvatar, ODIBPANFMCD) == 0xA8, "WormCompassPuzzleWormAvatar.ODIBPANFMCD offset mismatch");
static_assert(offsetof(WormCompassPuzzleWormAvatar, KEOPEKOJJLB) == 0xAC, "WormCompassPuzzleWormAvatar.KEOPEKOJJLB offset mismatch");
static_assert(offsetof(WormCompassPuzzleWormAvatar, DHGPEOOLDFL) == 0xB0, "WormCompassPuzzleWormAvatar.DHGPEOOLDFL offset mismatch");
static_assert(offsetof(WormCompassPuzzleWormAvatar, EPOCAAMBNEJ) == 0xB4, "WormCompassPuzzleWormAvatar.EPOCAAMBNEJ offset mismatch");
static_assert(offsetof(WormCompassPuzzleWormAvatar, GNMHBNNKAEH) == 0xB8, "WormCompassPuzzleWormAvatar.GNMHBNNKAEH offset mismatch");
static_assert(offsetof(WormCompassPuzzleWormAvatar, EBGOGGNALBJ) == 0xBC, "WormCompassPuzzleWormAvatar.EBGOGGNALBJ offset mismatch");
static_assert(offsetof(WormCompassPuzzleWormAvatar, CCLIIENLKAH) == 0xC0, "WormCompassPuzzleWormAvatar.CCLIIENLKAH offset mismatch");
static_assert(offsetof(WormCompassPuzzleWormAvatar, IJFKHMEJPEN) == 0xC8, "WormCompassPuzzleWormAvatar.IJFKHMEJPEN offset mismatch");
static_assert(offsetof(WormCompassPuzzleWormAvatar, EOGIBBFAANF) == 0xCC, "WormCompassPuzzleWormAvatar.EOGIBBFAANF offset mismatch");
static_assert(offsetof(WormCompassPuzzleWormAvatar, NACIBKPBNLD) == 0xD0, "WormCompassPuzzleWormAvatar.NACIBKPBNLD offset mismatch");
static_assert(offsetof(WormCompassPuzzleWormAvatar, CAMAFEIKOEB) == 0xE0, "WormCompassPuzzleWormAvatar.CAMAFEIKOEB offset mismatch");
static_assert(offsetof(WormCompassPuzzleWormAvatar, MLEPLKNMBDC) == 0xE8, "WormCompassPuzzleWormAvatar.MLEPLKNMBDC offset mismatch");
static_assert(offsetof(WormCompassPuzzleWormAvatar, HKKMGKFDHKF) == 0xF4, "WormCompassPuzzleWormAvatar.HKKMGKFDHKF offset mismatch");
static_assert(offsetof(WormCompassPuzzleWormAvatar, JJMJMDGINNO) == 0x100, "WormCompassPuzzleWormAvatar.JJMJMDGINNO offset mismatch");
static_assert(offsetof(WormCompassPuzzleWormAvatar, GECGBHCKOEM) == 0x110, "WormCompassPuzzleWormAvatar.GECGBHCKOEM offset mismatch");
static_assert(offsetof(WormCompassPuzzleWormAvatar, IOCBCMBGALI) == 0x120, "WormCompassPuzzleWormAvatar.IOCBCMBGALI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
