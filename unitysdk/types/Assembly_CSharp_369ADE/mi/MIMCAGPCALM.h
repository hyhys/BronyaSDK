#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIMCAGPCALM_CTOR_OFFSET UNITYSDK_OFFSET(0xC9A0390)
#define MIMCAGPCALM_ADD_ONLEVELSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xC99FA30)
#define MIMCAGPCALM_REMOVE_ONLEVELSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xC99FAB0)
#define MIMCAGPCALM_ADD_ONBETRSP_OFFSET UNITYSDK_OFFSET(0xC99FB30)
#define MIMCAGPCALM_REMOVE_ONBETRSP_OFFSET UNITYSDK_OFFSET(0xC99FB90)
#define MIMCAGPCALM_ADD_ONVOTERSP_OFFSET UNITYSDK_OFFSET(0xC99FBF0)
#define MIMCAGPCALM_REMOVE_ONVOTERSP_OFFSET UNITYSDK_OFFSET(0xC99FC50)
#define MIMCAGPCALM_ADD_ONVOTECONFIRMRSP_OFFSET UNITYSDK_OFFSET(0xC99FCB0)
#define MIMCAGPCALM_REMOVE_ONVOTECONFIRMRSP_OFFSET UNITYSDK_OFFSET(0xC99FD10)
#define MIMCAGPCALM_ADD_ONVOTERESULT_OFFSET UNITYSDK_OFFSET(0xC99FD70)
#define MIMCAGPCALM_REMOVE_ONVOTERESULT_OFFSET UNITYSDK_OFFSET(0xC99FDF0)
#define MIMCAGPCALM_ADD_ONSYNCBATTLEITEM_OFFSET UNITYSDK_OFFSET(0xC99FE70)
#define MIMCAGPCALM_REMOVE_ONSYNCBATTLEITEM_OFFSET UNITYSDK_OFFSET(0xC99FEF0)
#define MIMCAGPCALM_ADD_ONBATTLEITEMUSEFAILED_OFFSET UNITYSDK_OFFSET(0xC99FF70)
#define MIMCAGPCALM_REMOVE_ONBATTLEITEMUSEFAILED_OFFSET UNITYSDK_OFFSET(0xC99FFD0)
#define MIMCAGPCALM_ADD_ONCHATRECEIVED_OFFSET UNITYSDK_OFFSET(0xC9A0030)
#define MIMCAGPCALM_REMOVE_ONCHATRECEIVED_OFFSET UNITYSDK_OFFSET(0xC9A00B0)
#define MIMCAGPCALM_ADD_ONDYNAMICCATBORN_OFFSET UNITYSDK_OFFSET(0xC9A0130)
#define MIMCAGPCALM_REMOVE_ONDYNAMICCATBORN_OFFSET UNITYSDK_OFFSET(0xC9A0190)
#define MIMCAGPCALM_JBOBGAEHFHI_OFFSET UNITYSDK_OFFSET(0xC9A01F0)
#define MIMCAGPCALM_IHKHBIKDGBI_OFFSET UNITYSDK_OFFSET(0xC9A0200)
#define MIMCAGPCALM_EKLNGBFAAMP_OFFSET UNITYSDK_OFFSET(0xC9A0260)
#define MIMCAGPCALM_DLFBIMGPMHM_OFFSET UNITYSDK_OFFSET(0xC9A02B0)
#define MIMCAGPCALM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC9A0310)
#define MIMCAGPCALM_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xC9A03A0)
#define MIMCAGPCALM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC9A0880)
#define MIMCAGPCALM_EHDFDKCIHIA_OFFSET UNITYSDK_OFFSET(0xC9A08F0)
#define MIMCAGPCALM_MOEALBLNNIL_OFFSET UNITYSDK_OFFSET(0xC9A0A20)
#define MIMCAGPCALM_GMNIAEJFLOJ_OFFSET UNITYSDK_OFFSET(0xC9A0A70)
#define MIMCAGPCALM_GIMJBAEBPNL_OFFSET UNITYSDK_OFFSET(0xC9A0B30)
#define MIMCAGPCALM_CBDMNMJLHJI_OFFSET UNITYSDK_OFFSET(0xC9A0B80)
#define MIMCAGPCALM_DBDAEMPABMJ_OFFSET UNITYSDK_OFFSET(0xC9A0CD0)
#define MIMCAGPCALM_EJFAJJDAIOP_OFFSET UNITYSDK_OFFSET(0xC9A0D70)
#define MIMCAGPCALM_DKLFEFDLELM_OFFSET UNITYSDK_OFFSET(0xC9A10F0)
#define MIMCAGPCALM_LLBGALMEBJP_OFFSET UNITYSDK_OFFSET(0xC9A11F0)
#define MIMCAGPCALM_OIKGKPMFCAJ_OFFSET UNITYSDK_OFFSET(0xC9A12B0)
#define MIMCAGPCALM_DOFEJALFGDA_OFFSET UNITYSDK_OFFSET(0xC9A1300)
#define MIMCAGPCALM_BHFOPLHMMFL_OFFSET UNITYSDK_OFFSET(0xC9A1420)
#define MIMCAGPCALM_CHFKHILFMDK_OFFSET UNITYSDK_OFFSET(0xC9A14E0)
#define MIMCAGPCALM_HGKANPHAOLC_OFFSET UNITYSDK_OFFSET(0xC9A1580)
#define MIMCAGPCALM_IFABJBGMNOF_OFFSET UNITYSDK_OFFSET(0xC9A1600)
#define MIMCAGPCALM_DAGIFMFGLOM_OFFSET UNITYSDK_OFFSET(0xC9A1720)
#define MIMCAGPCALM_NBGPMPIDIMM_OFFSET UNITYSDK_OFFSET(0xC9A1840)
#define MIMCAGPCALM_HNHDBJKKPAI_OFFSET UNITYSDK_OFFSET(0xC9A1960)
#define MIMCAGPCALM_IJMHHDCIEOO_OFFSET UNITYSDK_OFFSET(0xC9A1B60)
#define MIMCAGPCALM_MPKDHJLADPI_OFFSET UNITYSDK_OFFSET(0xC9A1C20)
#define MIMCAGPCALM_EBCMAEJKHEK_OFFSET UNITYSDK_OFFSET(0xC9A1CE0)
#define MIMCAGPCALM_HMOABAHLIJN_OFFSET UNITYSDK_OFFSET(0xC9A1D30)

namespace offsets {
struct MIMCAGPCALM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82428u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnBattleItemUseFailed = 0x10u;
    static constexpr ::std::size_t kField_OnLevelStateChanged = 0x18u;
    static constexpr ::std::size_t kField_OnVoteConfirmRsp = 0x20u;
    static constexpr ::std::size_t kField_OnChatReceived = 0x28u;
    static constexpr ::std::size_t kField_OnDynamicCatBorn = 0x30u;
    static constexpr ::std::size_t kField_OnVoteResult = 0x38u;
    static constexpr ::std::size_t kField_MABAGAEOIPH = 0x40u;
    static constexpr ::std::size_t kField_OnVoteRsp = 0x48u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x50u;
    static constexpr ::std::size_t kField_OnSyncBattleItem = 0x58u;
    static constexpr ::std::size_t kField_IDKCCHJHNDG = 0x60u;
    static constexpr ::std::size_t kField_OnBetRsp = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9A0390u;
    static constexpr ::std::uintptr_t kRva_add_OnLevelStateChanged = 0xC99FA30u;
    static constexpr int kSlot_add_OnLevelStateChanged = 5;
    static constexpr ::std::uintptr_t kRva_remove_OnLevelStateChanged = 0xC99FAB0u;
    static constexpr int kSlot_remove_OnLevelStateChanged = 6;
    static constexpr ::std::uintptr_t kRva_add_OnBetRsp = 0xC99FB30u;
    static constexpr int kSlot_add_OnBetRsp = 7;
    static constexpr ::std::uintptr_t kRva_remove_OnBetRsp = 0xC99FB90u;
    static constexpr int kSlot_remove_OnBetRsp = 8;
    static constexpr ::std::uintptr_t kRva_add_OnVoteRsp = 0xC99FBF0u;
    static constexpr int kSlot_add_OnVoteRsp = 9;
    static constexpr ::std::uintptr_t kRva_remove_OnVoteRsp = 0xC99FC50u;
    static constexpr int kSlot_remove_OnVoteRsp = 10;
    static constexpr ::std::uintptr_t kRva_add_OnVoteConfirmRsp = 0xC99FCB0u;
    static constexpr int kSlot_add_OnVoteConfirmRsp = 11;
    static constexpr ::std::uintptr_t kRva_remove_OnVoteConfirmRsp = 0xC99FD10u;
    static constexpr int kSlot_remove_OnVoteConfirmRsp = 12;
    static constexpr ::std::uintptr_t kRva_add_OnVoteResult = 0xC99FD70u;
    static constexpr int kSlot_add_OnVoteResult = 13;
    static constexpr ::std::uintptr_t kRva_remove_OnVoteResult = 0xC99FDF0u;
    static constexpr int kSlot_remove_OnVoteResult = 14;
    static constexpr ::std::uintptr_t kRva_add_OnSyncBattleItem = 0xC99FE70u;
    static constexpr int kSlot_add_OnSyncBattleItem = 15;
    static constexpr ::std::uintptr_t kRva_remove_OnSyncBattleItem = 0xC99FEF0u;
    static constexpr int kSlot_remove_OnSyncBattleItem = 16;
    static constexpr ::std::uintptr_t kRva_add_OnBattleItemUseFailed = 0xC99FF70u;
    static constexpr int kSlot_add_OnBattleItemUseFailed = 17;
    static constexpr ::std::uintptr_t kRva_remove_OnBattleItemUseFailed = 0xC99FFD0u;
    static constexpr int kSlot_remove_OnBattleItemUseFailed = 18;
    static constexpr ::std::uintptr_t kRva_add_OnChatReceived = 0xC9A0030u;
    static constexpr int kSlot_add_OnChatReceived = 19;
    static constexpr ::std::uintptr_t kRva_remove_OnChatReceived = 0xC9A00B0u;
    static constexpr int kSlot_remove_OnChatReceived = 20;
    static constexpr ::std::uintptr_t kRva_add_OnDynamicCatBorn = 0xC9A0130u;
    static constexpr int kSlot_add_OnDynamicCatBorn = 21;
    static constexpr ::std::uintptr_t kRva_remove_OnDynamicCatBorn = 0xC9A0190u;
    static constexpr int kSlot_remove_OnDynamicCatBorn = 22;
    static constexpr ::std::uintptr_t kRva_JBOBGAEHFHI = 0xC9A01F0u;
    static constexpr ::std::uintptr_t kRva_IHKHBIKDGBI = 0xC9A0200u;
    static constexpr ::std::uintptr_t kRva_EKLNGBFAAMP = 0xC9A0260u;
    static constexpr ::std::uintptr_t kRva_DLFBIMGPMHM = 0xC9A02B0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC9A0310u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xC9A03A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC9A0880u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_EHDFDKCIHIA = 0xC9A08F0u;
    static constexpr ::std::uintptr_t kRva_MOEALBLNNIL = 0xC9A0A20u;
    static constexpr ::std::uintptr_t kRva_GMNIAEJFLOJ = 0xC9A0A70u;
    static constexpr ::std::uintptr_t kRva_GIMJBAEBPNL = 0xC9A0B30u;
    static constexpr ::std::uintptr_t kRva_CBDMNMJLHJI = 0xC9A0B80u;
    static constexpr ::std::uintptr_t kRva_DBDAEMPABMJ = 0xC9A0CD0u;
    static constexpr ::std::uintptr_t kRva_EJFAJJDAIOP = 0xC9A0D70u;
    static constexpr ::std::uintptr_t kRva_DKLFEFDLELM = 0xC9A10F0u;
    static constexpr ::std::uintptr_t kRva_LLBGALMEBJP = 0xC9A11F0u;
    static constexpr ::std::uintptr_t kRva_OIKGKPMFCAJ = 0xC9A12B0u;
    static constexpr ::std::uintptr_t kRva_DOFEJALFGDA = 0xC9A1300u;
    static constexpr ::std::uintptr_t kRva_BHFOPLHMMFL = 0xC9A1420u;
    static constexpr ::std::uintptr_t kRva_CHFKHILFMDK = 0xC9A14E0u;
    static constexpr ::std::uintptr_t kRva_HGKANPHAOLC = 0xC9A1580u;
    static constexpr ::std::uintptr_t kRva_IFABJBGMNOF = 0xC9A1600u;
    static constexpr ::std::uintptr_t kRva_DAGIFMFGLOM = 0xC9A1720u;
    static constexpr ::std::uintptr_t kRva_NBGPMPIDIMM = 0xC9A1840u;
    static constexpr ::std::uintptr_t kRva_HNHDBJKKPAI = 0xC9A1960u;
    static constexpr ::std::uintptr_t kRva_IJMHHDCIEOO = 0xC9A1B60u;
    static constexpr ::std::uintptr_t kRva_MPKDHJLADPI = 0xC9A1C20u;
    static constexpr ::std::uintptr_t kRva_EBCMAEJKHEK = 0xC9A1CE0u;
    static constexpr ::std::uintptr_t kRva_HMOABAHLIJN = 0xC9A1D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIMCAGPCALM_TypeDefinitionIndex = 82428u;
#pragma pack(push, 1)
class MIMCAGPCALM : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass42_0 = ::MIMCAGPCALM__u_u_c_u_DisplayClass42_0;
    ::System::Action* OnBattleItemUseFailed; // 0x10
    ::Il2CppObject* OnLevelStateChanged; // 0x18
    ::Il2CppObject* OnVoteConfirmRsp; // 0x20
    ::Il2CppObject* OnChatReceived; // 0x28
    ::Il2CppObject* OnDynamicCatBorn; // 0x30
    ::Il2CppObject* OnVoteResult; // 0x38
    ::FGJAKGPJCKB* MABAGAEOIPH; // 0x40
    ::Il2CppObject* OnVoteRsp; // 0x48
    ::JBACCAGFHON* PDENFEFCAGN; // 0x50
    ::Il2CppObject* OnSyncBattleItem; // 0x58
    ::LNLAOECCCDM* IDKCCHJHNDG; // 0x60
    ::Il2CppObject* OnBetRsp; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9A0390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnLevelStateChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnLevelStateChanged { static constexpr ::std::uintptr_t rva = 0xC99FA30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "add_OnLevelStateChanged"; using Fn = Fn_add_OnLevelStateChanged; };
    ::System::Void add_OnLevelStateChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_ADD_ONLEVELSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_ADD_ONLEVELSTATECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnLevelStateChanged(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_remove_OnLevelStateChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnLevelStateChanged { static constexpr ::std::uintptr_t rva = 0xC99FAB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "remove_OnLevelStateChanged"; using Fn = Fn_remove_OnLevelStateChanged; };
    ::System::Void remove_OnLevelStateChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_REMOVE_ONLEVELSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_REMOVE_ONLEVELSTATECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnLevelStateChanged(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_add_OnBetRsp = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnBetRsp { static constexpr ::std::uintptr_t rva = 0xC99FB30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "add_OnBetRsp"; using Fn = Fn_add_OnBetRsp; };
    ::System::Void add_OnBetRsp(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_ADD_ONBETRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_ADD_ONBETRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnBetRsp(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_remove_OnBetRsp = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnBetRsp { static constexpr ::std::uintptr_t rva = 0xC99FB90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "remove_OnBetRsp"; using Fn = Fn_remove_OnBetRsp; };
    ::System::Void remove_OnBetRsp(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_REMOVE_ONBETRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_REMOVE_ONBETRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnBetRsp(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_add_OnVoteRsp = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnVoteRsp { static constexpr ::std::uintptr_t rva = 0xC99FBF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "add_OnVoteRsp"; using Fn = Fn_add_OnVoteRsp; };
    ::System::Void add_OnVoteRsp(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_ADD_ONVOTERSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_ADD_ONVOTERSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnVoteRsp(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_remove_OnVoteRsp = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnVoteRsp { static constexpr ::std::uintptr_t rva = 0xC99FC50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "remove_OnVoteRsp"; using Fn = Fn_remove_OnVoteRsp; };
    ::System::Void remove_OnVoteRsp(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_REMOVE_ONVOTERSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_REMOVE_ONVOTERSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnVoteRsp(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_add_OnVoteConfirmRsp = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnVoteConfirmRsp { static constexpr ::std::uintptr_t rva = 0xC99FCB0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "add_OnVoteConfirmRsp"; using Fn = Fn_add_OnVoteConfirmRsp; };
    ::System::Void add_OnVoteConfirmRsp(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_ADD_ONVOTECONFIRMRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_ADD_ONVOTECONFIRMRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnVoteConfirmRsp(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_remove_OnVoteConfirmRsp = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnVoteConfirmRsp { static constexpr ::std::uintptr_t rva = 0xC99FD10u; static constexpr int slot = 12; static constexpr ::std::string_view name = "remove_OnVoteConfirmRsp"; using Fn = Fn_remove_OnVoteConfirmRsp; };
    ::System::Void remove_OnVoteConfirmRsp(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_REMOVE_ONVOTECONFIRMRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_REMOVE_ONVOTECONFIRMRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnVoteConfirmRsp(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_add_OnVoteResult = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnVoteResult { static constexpr ::std::uintptr_t rva = 0xC99FD70u; static constexpr int slot = 13; static constexpr ::std::string_view name = "add_OnVoteResult"; using Fn = Fn_add_OnVoteResult; };
    ::System::Void add_OnVoteResult(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_ADD_ONVOTERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_ADD_ONVOTERESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnVoteResult(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_remove_OnVoteResult = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnVoteResult { static constexpr ::std::uintptr_t rva = 0xC99FDF0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "remove_OnVoteResult"; using Fn = Fn_remove_OnVoteResult; };
    ::System::Void remove_OnVoteResult(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_REMOVE_ONVOTERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_REMOVE_ONVOTERESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnVoteResult(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_add_OnSyncBattleItem = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnSyncBattleItem { static constexpr ::std::uintptr_t rva = 0xC99FE70u; static constexpr int slot = 15; static constexpr ::std::string_view name = "add_OnSyncBattleItem"; using Fn = Fn_add_OnSyncBattleItem; };
    ::System::Void add_OnSyncBattleItem(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_ADD_ONSYNCBATTLEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_ADD_ONSYNCBATTLEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnSyncBattleItem(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_remove_OnSyncBattleItem = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnSyncBattleItem { static constexpr ::std::uintptr_t rva = 0xC99FEF0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "remove_OnSyncBattleItem"; using Fn = Fn_remove_OnSyncBattleItem; };
    ::System::Void remove_OnSyncBattleItem(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_REMOVE_ONSYNCBATTLEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_REMOVE_ONSYNCBATTLEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnSyncBattleItem(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_add_OnBattleItemUseFailed = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnBattleItemUseFailed { static constexpr ::std::uintptr_t rva = 0xC99FF70u; static constexpr int slot = 17; static constexpr ::std::string_view name = "add_OnBattleItemUseFailed"; using Fn = Fn_add_OnBattleItemUseFailed; };
    ::System::Void add_OnBattleItemUseFailed(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_ADD_ONBATTLEITEMUSEFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_ADD_ONBATTLEITEMUSEFAILED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnBattleItemUseFailed(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_remove_OnBattleItemUseFailed = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnBattleItemUseFailed { static constexpr ::std::uintptr_t rva = 0xC99FFD0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "remove_OnBattleItemUseFailed"; using Fn = Fn_remove_OnBattleItemUseFailed; };
    ::System::Void remove_OnBattleItemUseFailed(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_REMOVE_ONBATTLEITEMUSEFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_REMOVE_ONBATTLEITEMUSEFAILED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnBattleItemUseFailed(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_add_OnChatReceived = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnChatReceived { static constexpr ::std::uintptr_t rva = 0xC9A0030u; static constexpr int slot = 19; static constexpr ::std::string_view name = "add_OnChatReceived"; using Fn = Fn_add_OnChatReceived; };
    ::System::Void add_OnChatReceived(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_ADD_ONCHATRECEIVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_ADD_ONCHATRECEIVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnChatReceived(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_remove_OnChatReceived = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnChatReceived { static constexpr ::std::uintptr_t rva = 0xC9A00B0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "remove_OnChatReceived"; using Fn = Fn_remove_OnChatReceived; };
    ::System::Void remove_OnChatReceived(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_REMOVE_ONCHATRECEIVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_REMOVE_ONCHATRECEIVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnChatReceived(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_add_OnDynamicCatBorn = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnDynamicCatBorn { static constexpr ::std::uintptr_t rva = 0xC9A0130u; static constexpr int slot = 21; static constexpr ::std::string_view name = "add_OnDynamicCatBorn"; using Fn = Fn_add_OnDynamicCatBorn; };
    ::System::Void add_OnDynamicCatBorn(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_ADD_ONDYNAMICCATBORN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_ADD_ONDYNAMICCATBORN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnDynamicCatBorn(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_remove_OnDynamicCatBorn = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnDynamicCatBorn { static constexpr ::std::uintptr_t rva = 0xC9A0190u; static constexpr int slot = 22; static constexpr ::std::string_view name = "remove_OnDynamicCatBorn"; using Fn = Fn_remove_OnDynamicCatBorn; };
    ::System::Void remove_OnDynamicCatBorn(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_REMOVE_ONDYNAMICCATBORN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_REMOVE_ONDYNAMICCATBORN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnDynamicCatBorn(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_JBOBGAEHFHI = ::LNLAOECCCDM* (*)(void*, const ::MethodInfo*);
    struct Hook_JBOBGAEHFHI { static constexpr ::std::uintptr_t rva = 0xC9A01F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBOBGAEHFHI"; using Fn = Fn_JBOBGAEHFHI; };
    ::LNLAOECCCDM* JBOBGAEHFHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_JBOBGAEHFHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LNLAOECCCDM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_JBOBGAEHFHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IHKHBIKDGBI = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_IHKHBIKDGBI { static constexpr ::std::uintptr_t rva = 0xC9A0200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHKHBIKDGBI"; using Fn = Fn_IHKHBIKDGBI; };
    ::System::Int32 IHKHBIKDGBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_IHKHBIKDGBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_IHKHBIKDGBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EKLNGBFAAMP = ::RPG::Client::LittleGameShare::CakeRaceCore::LevelStateType (*)(void*, const ::MethodInfo*);
    struct Hook_EKLNGBFAAMP { static constexpr ::std::uintptr_t rva = 0xC9A0260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKLNGBFAAMP"; using Fn = Fn_EKLNGBFAAMP; };
    ::RPG::Client::LittleGameShare::CakeRaceCore::LevelStateType EKLNGBFAAMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_EKLNGBFAAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::CakeRaceCore::LevelStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_EKLNGBFAAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DLFBIMGPMHM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DLFBIMGPMHM { static constexpr ::std::uintptr_t rva = 0xC9A02B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLFBIMGPMHM"; using Fn = Fn_DLFBIMGPMHM; };
    ::System::Boolean DLFBIMGPMHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_DLFBIMGPMHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_DLFBIMGPMHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MIMCAGPCALM* (*)(::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC9A0310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::MIMCAGPCALM* BPLPBPMEODA(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MIMCAGPCALM* (*)(::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xC9A03A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC9A0880u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EHDFDKCIHIA = ::System::Void (*)(void*, ::PCBNCBNOAAE*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_EHDFDKCIHIA { static constexpr ::std::uintptr_t rva = 0xC9A08F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHDFDKCIHIA"; using Fn = Fn_EHDFDKCIHIA; };
    ::System::Void EHDFDKCIHIA(::PCBNCBNOAAE* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_EHDFDKCIHIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PCBNCBNOAAE*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_EHDFDKCIHIA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MOEALBLNNIL = ::System::Void (*)(void*, ::FGJAKGPJCKB*, const ::MethodInfo*);
    struct Hook_MOEALBLNNIL { static constexpr ::std::uintptr_t rva = 0xC9A0A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOEALBLNNIL"; using Fn = Fn_MOEALBLNNIL; };
    ::System::Void MOEALBLNNIL(::FGJAKGPJCKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_MOEALBLNNIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FGJAKGPJCKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_MOEALBLNNIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMNIAEJFLOJ = ::RPG::Client::CakeRace::CakeRaceFieldSectionGameData* (*)(void*, const ::MethodInfo*);
    struct Hook_GMNIAEJFLOJ { static constexpr ::std::uintptr_t rva = 0xC9A0A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMNIAEJFLOJ"; using Fn = Fn_GMNIAEJFLOJ; };
    ::RPG::Client::CakeRace::CakeRaceFieldSectionGameData* GMNIAEJFLOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_GMNIAEJFLOJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRace::CakeRaceFieldSectionGameData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_GMNIAEJFLOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GIMJBAEBPNL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GIMJBAEBPNL { static constexpr ::std::uintptr_t rva = 0xC9A0B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIMJBAEBPNL"; using Fn = Fn_GIMJBAEBPNL; };
    ::System::UInt32 GIMJBAEBPNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_GIMJBAEBPNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_GIMJBAEBPNL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CBDMNMJLHJI = ::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*);
    struct Hook_CBDMNMJLHJI { static constexpr ::std::uintptr_t rva = 0xC9A0B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBDMNMJLHJI"; using Fn = Fn_CBDMNMJLHJI; };
    ::System::Void CBDMNMJLHJI(::FDLCNGPGEFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_CBDMNMJLHJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_CBDMNMJLHJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DBDAEMPABMJ = ::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*);
    struct Hook_DBDAEMPABMJ { static constexpr ::std::uintptr_t rva = 0xC9A0CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBDAEMPABMJ"; using Fn = Fn_DBDAEMPABMJ; };
    ::System::Void DBDAEMPABMJ(::FDLCNGPGEFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_DBDAEMPABMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_DBDAEMPABMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJFAJJDAIOP = ::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*);
    struct Hook_EJFAJJDAIOP { static constexpr ::std::uintptr_t rva = 0xC9A0D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJFAJJDAIOP"; using Fn = Fn_EJFAJJDAIOP; };
    ::System::Void EJFAJJDAIOP(::FDLCNGPGEFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_EJFAJJDAIOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_EJFAJJDAIOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKLFEFDLELM = ::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*);
    struct Hook_DKLFEFDLELM { static constexpr ::std::uintptr_t rva = 0xC9A10F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKLFEFDLELM"; using Fn = Fn_DKLFEFDLELM; };
    ::System::Void DKLFEFDLELM(::FDLCNGPGEFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_DKLFEFDLELM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_DKLFEFDLELM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLBGALMEBJP = ::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*);
    struct Hook_LLBGALMEBJP { static constexpr ::std::uintptr_t rva = 0xC9A11F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLBGALMEBJP"; using Fn = Fn_LLBGALMEBJP; };
    ::System::Void LLBGALMEBJP(::FDLCNGPGEFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_LLBGALMEBJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_LLBGALMEBJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OIKGKPMFCAJ = ::RPG::Client::CakeRaceGameGuessData* (*)(void*, const ::MethodInfo*);
    struct Hook_OIKGKPMFCAJ { static constexpr ::std::uintptr_t rva = 0xC9A12B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIKGKPMFCAJ"; using Fn = Fn_OIKGKPMFCAJ; };
    ::RPG::Client::CakeRaceGameGuessData* OIKGKPMFCAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_OIKGKPMFCAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceGameGuessData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_OIKGKPMFCAJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DOFEJALFGDA = ::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*);
    struct Hook_DOFEJALFGDA { static constexpr ::std::uintptr_t rva = 0xC9A1300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOFEJALFGDA"; using Fn = Fn_DOFEJALFGDA; };
    ::System::Void DOFEJALFGDA(::FDLCNGPGEFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_DOFEJALFGDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_DOFEJALFGDA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BHFOPLHMMFL = ::RPG::Client::CakeRaceGameVoteData* (*)(void*, const ::MethodInfo*);
    struct Hook_BHFOPLHMMFL { static constexpr ::std::uintptr_t rva = 0xC9A1420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHFOPLHMMFL"; using Fn = Fn_BHFOPLHMMFL; };
    ::RPG::Client::CakeRaceGameVoteData* BHFOPLHMMFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_BHFOPLHMMFL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceGameVoteData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_BHFOPLHMMFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CHFKHILFMDK = ::RPG::Client::CakeRaceEffectDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_CHFKHILFMDK { static constexpr ::std::uintptr_t rva = 0xC9A14E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHFKHILFMDK"; using Fn = Fn_CHFKHILFMDK; };
    ::RPG::Client::CakeRaceEffectDataItem* CHFKHILFMDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_CHFKHILFMDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceEffectDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_CHFKHILFMDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HGKANPHAOLC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HGKANPHAOLC { static constexpr ::std::uintptr_t rva = 0xC9A1580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGKANPHAOLC"; using Fn = Fn_HGKANPHAOLC; };
    ::System::UInt32 HGKANPHAOLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_HGKANPHAOLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_HGKANPHAOLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IFABJBGMNOF = ::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*);
    struct Hook_IFABJBGMNOF { static constexpr ::std::uintptr_t rva = 0xC9A1600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFABJBGMNOF"; using Fn = Fn_IFABJBGMNOF; };
    ::System::Void IFABJBGMNOF(::FDLCNGPGEFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_IFABJBGMNOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_IFABJBGMNOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DAGIFMFGLOM = ::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*);
    struct Hook_DAGIFMFGLOM { static constexpr ::std::uintptr_t rva = 0xC9A1720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAGIFMFGLOM"; using Fn = Fn_DAGIFMFGLOM; };
    ::System::Void DAGIFMFGLOM(::FDLCNGPGEFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_DAGIFMFGLOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_DAGIFMFGLOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBGPMPIDIMM = ::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*);
    struct Hook_NBGPMPIDIMM { static constexpr ::std::uintptr_t rva = 0xC9A1840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBGPMPIDIMM"; using Fn = Fn_NBGPMPIDIMM; };
    ::System::Void NBGPMPIDIMM(::FDLCNGPGEFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_NBGPMPIDIMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_NBGPMPIDIMM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNHDBJKKPAI = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HNHDBJKKPAI { static constexpr ::std::uintptr_t rva = 0xC9A1960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNHDBJKKPAI"; using Fn = Fn_HNHDBJKKPAI; };
    ::System::Single HNHDBJKKPAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_HNHDBJKKPAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_HNHDBJKKPAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IJMHHDCIEOO = ::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*);
    struct Hook_IJMHHDCIEOO { static constexpr ::std::uintptr_t rva = 0xC9A1B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJMHHDCIEOO"; using Fn = Fn_IJMHHDCIEOO; };
    ::System::Void IJMHHDCIEOO(::FDLCNGPGEFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_IJMHHDCIEOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_IJMHHDCIEOO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MPKDHJLADPI = ::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*);
    struct Hook_MPKDHJLADPI { static constexpr ::std::uintptr_t rva = 0xC9A1C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPKDHJLADPI"; using Fn = Fn_MPKDHJLADPI; };
    ::System::Void MPKDHJLADPI(::FDLCNGPGEFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_MPKDHJLADPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_MPKDHJLADPI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBCMAEJKHEK = ::RPG::Client::CakeRaceGameFightResultData* (*)(void*, const ::MethodInfo*);
    struct Hook_EBCMAEJKHEK { static constexpr ::std::uintptr_t rva = 0xC9A1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBCMAEJKHEK"; using Fn = Fn_EBCMAEJKHEK; };
    ::RPG::Client::CakeRaceGameFightResultData* EBCMAEJKHEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_EBCMAEJKHEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceGameFightResultData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_EBCMAEJKHEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HMOABAHLIJN = ::RPG::Client::CakeRaceGameSettlementData* (*)(void*, const ::MethodInfo*);
    struct Hook_HMOABAHLIJN { static constexpr ::std::uintptr_t rva = 0xC9A1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMOABAHLIJN"; using Fn = Fn_HMOABAHLIJN; };
    ::RPG::Client::CakeRaceGameSettlementData* HMOABAHLIJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_HMOABAHLIJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceGameSettlementData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_HMOABAHLIJN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIMCAGPCALM) == 0x70, "MIMCAGPCALM size mismatch");
static_assert(offsetof(MIMCAGPCALM, OnBattleItemUseFailed) == 0x10, "MIMCAGPCALM.OnBattleItemUseFailed offset mismatch");
static_assert(offsetof(MIMCAGPCALM, OnLevelStateChanged) == 0x18, "MIMCAGPCALM.OnLevelStateChanged offset mismatch");
static_assert(offsetof(MIMCAGPCALM, OnVoteConfirmRsp) == 0x20, "MIMCAGPCALM.OnVoteConfirmRsp offset mismatch");
static_assert(offsetof(MIMCAGPCALM, OnChatReceived) == 0x28, "MIMCAGPCALM.OnChatReceived offset mismatch");
static_assert(offsetof(MIMCAGPCALM, OnDynamicCatBorn) == 0x30, "MIMCAGPCALM.OnDynamicCatBorn offset mismatch");
static_assert(offsetof(MIMCAGPCALM, OnVoteResult) == 0x38, "MIMCAGPCALM.OnVoteResult offset mismatch");
static_assert(offsetof(MIMCAGPCALM, MABAGAEOIPH) == 0x40, "MIMCAGPCALM.MABAGAEOIPH offset mismatch");
static_assert(offsetof(MIMCAGPCALM, OnVoteRsp) == 0x48, "MIMCAGPCALM.OnVoteRsp offset mismatch");
static_assert(offsetof(MIMCAGPCALM, PDENFEFCAGN) == 0x50, "MIMCAGPCALM.PDENFEFCAGN offset mismatch");
static_assert(offsetof(MIMCAGPCALM, OnSyncBattleItem) == 0x58, "MIMCAGPCALM.OnSyncBattleItem offset mismatch");
static_assert(offsetof(MIMCAGPCALM, IDKCCHJHNDG) == 0x60, "MIMCAGPCALM.IDKCCHJHNDG offset mismatch");
static_assert(offsetof(MIMCAGPCALM, OnBetRsp) == 0x68, "MIMCAGPCALM.OnBetRsp offset mismatch");
UNITYSDK_DIAG_POP
