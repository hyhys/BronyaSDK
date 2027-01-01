#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_CTOR_OFFSET UNITYSDK_OFFSET(0xE69CC90)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xE69BBF0)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_NOTIFYWHENPREPARATIONREADY_OFFSET UNITYSDK_OFFSET(0xE69BC40)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_ISCONCERNEDWITH_OFFSET UNITYSDK_OFFSET(0xE69BE70)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_ISCONCERNEDWITH_OFFSET_2 UNITYSDK_OFFSET(0xE69BF30)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATESTART_OFFSET UNITYSDK_OFFSET(0xE69BF80)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATESTART_OFFSET_2 UNITYSDK_OFFSET(0xE69BFC0)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEBEFORE_OFFSET UNITYSDK_OFFSET(0xE69C080)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEAFTER_OFFSET UNITYSDK_OFFSET(0xE69C0D0)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATECOIN_OFFSET UNITYSDK_OFFSET(0xE69C120)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATESHOP_OFFSET UNITYSDK_OFFSET(0xE69C170)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEEXP_OFFSET UNITYSDK_OFFSET(0xE69C1C0)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEHP_OFFSET UNITYSDK_OFFSET(0xE69C210)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATELEVEL_OFFSET UNITYSDK_OFFSET(0xE69C260)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATELEVELANDEXP_OFFSET UNITYSDK_OFFSET(0xE69C2B0)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEMAXROLENUM_OFFSET UNITYSDK_OFFSET(0xE69C300)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEADDROLE_OFFSET UNITYSDK_OFFSET(0xE69C350)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEPROJECTIONADD_OFFSET UNITYSDK_OFFSET(0xE69C3A0)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEUNLOCKEDPROJECTIONID_OFFSET UNITYSDK_OFFSET(0xE69C3F0)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATETRAITEFFECT_OFFSET UNITYSDK_OFFSET(0xE69C440)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEPROJECTIONREMOVE_OFFSET UNITYSDK_OFFSET(0xE69C490)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEROLE_OFFSET UNITYSDK_OFFSET(0xE69C4E0)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEADDNPC_OFFSET UNITYSDK_OFFSET(0xE69C530)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATENPC_OFFSET UNITYSDK_OFFSET(0xE69C580)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEREMOVENPC_OFFSET UNITYSDK_OFFSET(0xE69C5D0)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATESTAGE_OFFSET UNITYSDK_OFFSET(0xE69C620)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATESTAGEROUTENODE_OFFSET UNITYSDK_OFFSET(0xE69C670)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEALLSTAGEROUTENODES_OFFSET UNITYSDK_OFFSET(0xE69C6C0)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEREMOVEROLE_OFFSET UNITYSDK_OFFSET(0xE69C710)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEITEM_OFFSET UNITYSDK_OFFSET(0xE69C760)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEADDITEM_OFFSET UNITYSDK_OFFSET(0xE69C7B0)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEITEMREMOVE_OFFSET UNITYSDK_OFFSET(0xE69C800)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEORB_OFFSET UNITYSDK_OFFSET(0xE69C850)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEPRESENT_OFFSET UNITYSDK_OFFSET(0xE69C8A0)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEPRESENTREMOVE_OFFSET UNITYSDK_OFFSET(0xE69C8F0)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEFORGE_OFFSET UNITYSDK_OFFSET(0xE69C940)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEADDFORGE_OFFSET UNITYSDK_OFFSET(0xE69C990)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEMODIFIER_OFFSET UNITYSDK_OFFSET(0xE69C9E0)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEREMOVEFORGE_OFFSET UNITYSDK_OFFSET(0xE69CA30)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEREMOVEORB_OFFSET UNITYSDK_OFFSET(0xE69CA80)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEAUGMENTADD_OFFSET UNITYSDK_OFFSET(0xE69CAD0)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEEXPERTROLEUNLOCK_OFFSET UNITYSDK_OFFSET(0xE69CB20)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATESPOTLIGHTREFRESHCNT_OFFSET UNITYSDK_OFFSET(0xE69CB70)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEDONE_OFFSET UNITYSDK_OFFSET(0xE69CBC0)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEPENDINGACTION_OFFSET UNITYSDK_OFFSET(0xE69CC00)
#define RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_PREUPDATEDONE_OFFSET UNITYSDK_OFFSET(0xE69CC50)

namespace RPG::Client {
namespace offsets {
struct GridFightUpdateSummarizer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67626u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE69CC90u;
    static constexpr ::std::uintptr_t kRva_get_Context = 0xE69BBF0u;
    static constexpr ::std::uintptr_t kRva_NotifyWhenPreparationReady = 0xE69BC40u;
    static constexpr ::std::uintptr_t kRva_IsConcernedWith = 0xE69BE70u;
    static constexpr int kSlot_IsConcernedWith = 4;
    static constexpr ::std::uintptr_t kRva_IsConcernedWith_2 = 0xE69BF30u;
    static constexpr int kSlot_IsConcernedWith_2 = 5;
    static constexpr ::std::uintptr_t kRva_UpdateStart = 0xE69BF80u;
    static constexpr int kSlot_UpdateStart = 6;
    static constexpr ::std::uintptr_t kRva_UpdateStart_2 = 0xE69BFC0u;
    static constexpr int kSlot_UpdateStart_2 = 7;
    static constexpr ::std::uintptr_t kRva_UpdateBefore = 0xE69C080u;
    static constexpr int kSlot_UpdateBefore = 8;
    static constexpr ::std::uintptr_t kRva_UpdateAfter = 0xE69C0D0u;
    static constexpr int kSlot_UpdateAfter = 9;
    static constexpr ::std::uintptr_t kRva_UpdateCoin = 0xE69C120u;
    static constexpr int kSlot_UpdateCoin = 10;
    static constexpr ::std::uintptr_t kRva_UpdateShop = 0xE69C170u;
    static constexpr int kSlot_UpdateShop = 11;
    static constexpr ::std::uintptr_t kRva_UpdateExp = 0xE69C1C0u;
    static constexpr int kSlot_UpdateExp = 12;
    static constexpr ::std::uintptr_t kRva_UpdateHP = 0xE69C210u;
    static constexpr int kSlot_UpdateHP = 13;
    static constexpr ::std::uintptr_t kRva_UpdateLevel = 0xE69C260u;
    static constexpr int kSlot_UpdateLevel = 14;
    static constexpr ::std::uintptr_t kRva_UpdateLevelAndExp = 0xE69C2B0u;
    static constexpr int kSlot_UpdateLevelAndExp = 15;
    static constexpr ::std::uintptr_t kRva_UpdateMaxRoleNum = 0xE69C300u;
    static constexpr int kSlot_UpdateMaxRoleNum = 16;
    static constexpr ::std::uintptr_t kRva_UpdateAddRole = 0xE69C350u;
    static constexpr int kSlot_UpdateAddRole = 17;
    static constexpr ::std::uintptr_t kRva_UpdateProjectionAdd = 0xE69C3A0u;
    static constexpr int kSlot_UpdateProjectionAdd = 18;
    static constexpr ::std::uintptr_t kRva_UpdateUnlockedProjectionID = 0xE69C3F0u;
    static constexpr int kSlot_UpdateUnlockedProjectionID = 19;
    static constexpr ::std::uintptr_t kRva_UpdateTraitEffect = 0xE69C440u;
    static constexpr int kSlot_UpdateTraitEffect = 20;
    static constexpr ::std::uintptr_t kRva_UpdateProjectionRemove = 0xE69C490u;
    static constexpr int kSlot_UpdateProjectionRemove = 21;
    static constexpr ::std::uintptr_t kRva_UpdateRole = 0xE69C4E0u;
    static constexpr int kSlot_UpdateRole = 22;
    static constexpr ::std::uintptr_t kRva_UpdateAddNPC = 0xE69C530u;
    static constexpr int kSlot_UpdateAddNPC = 23;
    static constexpr ::std::uintptr_t kRva_UpdateNPC = 0xE69C580u;
    static constexpr int kSlot_UpdateNPC = 24;
    static constexpr ::std::uintptr_t kRva_UpdateRemoveNPC = 0xE69C5D0u;
    static constexpr int kSlot_UpdateRemoveNPC = 25;
    static constexpr ::std::uintptr_t kRva_UpdateStage = 0xE69C620u;
    static constexpr int kSlot_UpdateStage = 26;
    static constexpr ::std::uintptr_t kRva_UpdateStageRouteNode = 0xE69C670u;
    static constexpr int kSlot_UpdateStageRouteNode = 27;
    static constexpr ::std::uintptr_t kRva_UpdateAllStageRouteNodes = 0xE69C6C0u;
    static constexpr int kSlot_UpdateAllStageRouteNodes = 28;
    static constexpr ::std::uintptr_t kRva_UpdateRemoveRole = 0xE69C710u;
    static constexpr int kSlot_UpdateRemoveRole = 29;
    static constexpr ::std::uintptr_t kRva_UpdateItem = 0xE69C760u;
    static constexpr int kSlot_UpdateItem = 30;
    static constexpr ::std::uintptr_t kRva_UpdateAddItem = 0xE69C7B0u;
    static constexpr int kSlot_UpdateAddItem = 31;
    static constexpr ::std::uintptr_t kRva_UpdateItemRemove = 0xE69C800u;
    static constexpr int kSlot_UpdateItemRemove = 32;
    static constexpr ::std::uintptr_t kRva_UpdateOrb = 0xE69C850u;
    static constexpr int kSlot_UpdateOrb = 33;
    static constexpr ::std::uintptr_t kRva_UpdatePresent = 0xE69C8A0u;
    static constexpr int kSlot_UpdatePresent = 34;
    static constexpr ::std::uintptr_t kRva_UpdatePresentRemove = 0xE69C8F0u;
    static constexpr int kSlot_UpdatePresentRemove = 35;
    static constexpr ::std::uintptr_t kRva_UpdateForge = 0xE69C940u;
    static constexpr int kSlot_UpdateForge = 36;
    static constexpr ::std::uintptr_t kRva_UpdateAddForge = 0xE69C990u;
    static constexpr int kSlot_UpdateAddForge = 37;
    static constexpr ::std::uintptr_t kRva_UpdateModifier = 0xE69C9E0u;
    static constexpr int kSlot_UpdateModifier = 38;
    static constexpr ::std::uintptr_t kRva_UpdateRemoveForge = 0xE69CA30u;
    static constexpr int kSlot_UpdateRemoveForge = 39;
    static constexpr ::std::uintptr_t kRva_UpdateRemoveOrb = 0xE69CA80u;
    static constexpr int kSlot_UpdateRemoveOrb = 40;
    static constexpr ::std::uintptr_t kRva_UpdateAugmentAdd = 0xE69CAD0u;
    static constexpr int kSlot_UpdateAugmentAdd = 41;
    static constexpr ::std::uintptr_t kRva_UpdateExpertRoleUnlock = 0xE69CB20u;
    static constexpr int kSlot_UpdateExpertRoleUnlock = 42;
    static constexpr ::std::uintptr_t kRva_UpdateSpotLightRefreshCnt = 0xE69CB70u;
    static constexpr int kSlot_UpdateSpotLightRefreshCnt = 43;
    static constexpr ::std::uintptr_t kRva_UpdateDone = 0xE69CBC0u;
    static constexpr int kSlot_UpdateDone = 44;
    static constexpr ::std::uintptr_t kRva_UpdatePendingAction = 0xE69CC00u;
    static constexpr int kSlot_UpdatePendingAction = 45;
    static constexpr ::std::uintptr_t kRva_PreUpdateDone = 0xE69CC50u;
    static constexpr int kSlot_PreUpdateDone = 46;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightUpdateSummarizer_TypeDefinitionIndex = 67626u;
#pragma pack(push, 1)
class GridFightUpdateSummarizer : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE69CC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Context = ::BDEHEINMEJB* (*)(const ::MethodInfo*);
    struct Hook_get_Context { static constexpr ::std::uintptr_t rva = 0xE69BBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Context"; using Fn = Fn_get_Context; };
    static ::BDEHEINMEJB* get_Context(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_GET_CONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BDEHEINMEJB* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_GET_CONTEXT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NotifyWhenPreparationReady = ::System::Void (*)(void*, ::RPG::Client::NotifyType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NotifyWhenPreparationReady { static constexpr ::std::uintptr_t rva = 0xE69BC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyWhenPreparationReady"; using Fn = Fn_NotifyWhenPreparationReady; };
    ::System::Void NotifyWhenPreparationReady(::RPG::Client::NotifyType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_NOTIFYWHENPREPARATIONREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NotifyType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_NOTIFYWHENPREPARATIONREADY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsConcernedWith = ::System::Boolean (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsConcernedWith { static constexpr ::std::uintptr_t rva = 0xE69BE70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsConcernedWith"; using Fn = Fn_IsConcernedWith; };
    ::System::Boolean IsConcernedWith(::JJDFGMMMCMI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_ISCONCERNEDWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_ISCONCERNEDWITH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsConcernedWith(::JJDFGMMMCMI a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_IsConcernedWith_2 = ::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_IsConcernedWith_2 { static constexpr ::std::uintptr_t rva = 0xE69BF30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsConcernedWith"; using Fn = Fn_IsConcernedWith_2; };
    ::System::Boolean IsConcernedWith_2(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_ISCONCERNEDWITH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_ISCONCERNEDWITH_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsConcernedWith_2(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_UpdateStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateStart { static constexpr ::std::uintptr_t rva = 0xE69BF80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UpdateStart"; using Fn = Fn_UpdateStart; };
    ::System::Void UpdateStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_UpdateStart_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateStart_2 { static constexpr ::std::uintptr_t rva = 0xE69BFC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "UpdateStart"; using Fn = Fn_UpdateStart_2; };
    ::System::Void UpdateStart_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATESTART_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATESTART_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateStart_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_UpdateBefore = ::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateBefore { static constexpr ::std::uintptr_t rva = 0xE69C080u; static constexpr int slot = 8; static constexpr ::std::string_view name = "UpdateBefore"; using Fn = Fn_UpdateBefore; };
    ::System::Void UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEBEFORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEBEFORE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_UpdateAfter = ::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_UpdateAfter { static constexpr ::std::uintptr_t rva = 0xE69C0D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UpdateAfter"; using Fn = Fn_UpdateAfter; };
    ::System::Void UpdateAfter(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEAFTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEAFTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAfter(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_UpdateCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateCoin { static constexpr ::std::uintptr_t rva = 0xE69C120u; static constexpr int slot = 10; static constexpr ::std::string_view name = "UpdateCoin"; using Fn = Fn_UpdateCoin; };
    ::System::Void UpdateCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATECOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATECOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateCoin(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_UpdateShop = ::System::Void (*)(void*, ::HONNGJEMGGH*, const ::MethodInfo*);
    struct Hook_UpdateShop { static constexpr ::std::uintptr_t rva = 0xE69C170u; static constexpr int slot = 11; static constexpr ::std::string_view name = "UpdateShop"; using Fn = Fn_UpdateShop; };
    ::System::Void UpdateShop(::HONNGJEMGGH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATESHOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HONNGJEMGGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATESHOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateShop(::HONNGJEMGGH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_UpdateExp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateExp { static constexpr ::std::uintptr_t rva = 0xE69C1C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "UpdateExp"; using Fn = Fn_UpdateExp; };
    ::System::Void UpdateExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEEXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateExp(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_UpdateHP = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateHP { static constexpr ::std::uintptr_t rva = 0xE69C210u; static constexpr int slot = 13; static constexpr ::std::string_view name = "UpdateHP"; using Fn = Fn_UpdateHP; };
    ::System::Void UpdateHP(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEHP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateHP(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_UpdateLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateLevel { static constexpr ::std::uintptr_t rva = 0xE69C260u; static constexpr int slot = 14; static constexpr ::std::string_view name = "UpdateLevel"; using Fn = Fn_UpdateLevel; };
    ::System::Void UpdateLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATELEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATELEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateLevel(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_UpdateLevelAndExp = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateLevelAndExp { static constexpr ::std::uintptr_t rva = 0xE69C2B0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "UpdateLevelAndExp"; using Fn = Fn_UpdateLevelAndExp; };
    ::System::Void UpdateLevelAndExp(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATELEVELANDEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATELEVELANDEXP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateLevelAndExp(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_UpdateMaxRoleNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateMaxRoleNum { static constexpr ::std::uintptr_t rva = 0xE69C300u; static constexpr int slot = 16; static constexpr ::std::string_view name = "UpdateMaxRoleNum"; using Fn = Fn_UpdateMaxRoleNum; };
    ::System::Void UpdateMaxRoleNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEMAXROLENUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEMAXROLENUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateMaxRoleNum(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_UpdateAddRole = ::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*);
    struct Hook_UpdateAddRole { static constexpr ::std::uintptr_t rva = 0xE69C350u; static constexpr int slot = 17; static constexpr ::std::string_view name = "UpdateAddRole"; using Fn = Fn_UpdateAddRole; };
    ::System::Void UpdateAddRole(::CDEAABODKCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEADDROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEADDROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAddRole(::CDEAABODKCP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_UpdateProjectionAdd = ::System::Void (*)(void*, ::FPHPFJLAJDK*, const ::MethodInfo*);
    struct Hook_UpdateProjectionAdd { static constexpr ::std::uintptr_t rva = 0xE69C3A0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "UpdateProjectionAdd"; using Fn = Fn_UpdateProjectionAdd; };
    ::System::Void UpdateProjectionAdd(::FPHPFJLAJDK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEPROJECTIONADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPHPFJLAJDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEPROJECTIONADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateProjectionAdd(::FPHPFJLAJDK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_UpdateUnlockedProjectionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateUnlockedProjectionID { static constexpr ::std::uintptr_t rva = 0xE69C3F0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "UpdateUnlockedProjectionID"; using Fn = Fn_UpdateUnlockedProjectionID; };
    ::System::Void UpdateUnlockedProjectionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEUNLOCKEDPROJECTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEUNLOCKEDPROJECTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateUnlockedProjectionID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_UpdateTraitEffect = ::System::Void (*)(void*, ::JLKCBOIFJKC*, const ::MethodInfo*);
    struct Hook_UpdateTraitEffect { static constexpr ::std::uintptr_t rva = 0xE69C440u; static constexpr int slot = 20; static constexpr ::std::string_view name = "UpdateTraitEffect"; using Fn = Fn_UpdateTraitEffect; };
    ::System::Void UpdateTraitEffect(::JLKCBOIFJKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATETRAITEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JLKCBOIFJKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATETRAITEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateTraitEffect(::JLKCBOIFJKC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_UpdateProjectionRemove = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateProjectionRemove { static constexpr ::std::uintptr_t rva = 0xE69C490u; static constexpr int slot = 21; static constexpr ::std::string_view name = "UpdateProjectionRemove"; using Fn = Fn_UpdateProjectionRemove; };
    ::System::Void UpdateProjectionRemove(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEPROJECTIONREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEPROJECTIONREMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateProjectionRemove(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_UpdateRole = ::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*);
    struct Hook_UpdateRole { static constexpr ::std::uintptr_t rva = 0xE69C4E0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "UpdateRole"; using Fn = Fn_UpdateRole; };
    ::System::Void UpdateRole(::CDEAABODKCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateRole(::CDEAABODKCP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_UpdateAddNPC = ::System::Void (*)(void*, ::GGAKNLJJNEI*, const ::MethodInfo*);
    struct Hook_UpdateAddNPC { static constexpr ::std::uintptr_t rva = 0xE69C530u; static constexpr int slot = 23; static constexpr ::std::string_view name = "UpdateAddNPC"; using Fn = Fn_UpdateAddNPC; };
    ::System::Void UpdateAddNPC(::GGAKNLJJNEI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEADDNPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGAKNLJJNEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEADDNPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAddNPC(::GGAKNLJJNEI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_UpdateNPC = ::System::Void (*)(void*, ::GGAKNLJJNEI*, const ::MethodInfo*);
    struct Hook_UpdateNPC { static constexpr ::std::uintptr_t rva = 0xE69C580u; static constexpr int slot = 24; static constexpr ::std::string_view name = "UpdateNPC"; using Fn = Fn_UpdateNPC; };
    ::System::Void UpdateNPC(::GGAKNLJJNEI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATENPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGAKNLJJNEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATENPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateNPC(::GGAKNLJJNEI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_UpdateRemoveNPC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateRemoveNPC { static constexpr ::std::uintptr_t rva = 0xE69C5D0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "UpdateRemoveNPC"; using Fn = Fn_UpdateRemoveNPC; };
    ::System::Void UpdateRemoveNPC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEREMOVENPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEREMOVENPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateRemoveNPC(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_UpdateStage = ::System::Void (*)(void*, ::AINFNFIDGFF*, const ::MethodInfo*);
    struct Hook_UpdateStage { static constexpr ::std::uintptr_t rva = 0xE69C620u; static constexpr int slot = 26; static constexpr ::std::string_view name = "UpdateStage"; using Fn = Fn_UpdateStage; };
    ::System::Void UpdateStage(::AINFNFIDGFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATESTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AINFNFIDGFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATESTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateStage(::AINFNFIDGFF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_UpdateStageRouteNode = ::System::Void (*)(void*, ::BAAGMMIDHDB*, const ::MethodInfo*);
    struct Hook_UpdateStageRouteNode { static constexpr ::std::uintptr_t rva = 0xE69C670u; static constexpr int slot = 27; static constexpr ::std::string_view name = "UpdateStageRouteNode"; using Fn = Fn_UpdateStageRouteNode; };
    ::System::Void UpdateStageRouteNode(::BAAGMMIDHDB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATESTAGEROUTENODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BAAGMMIDHDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATESTAGEROUTENODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateStageRouteNode(::BAAGMMIDHDB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_UpdateAllStageRouteNodes = ::System::Void (*)(void*, ::LAIKGBIIFIH*, const ::MethodInfo*);
    struct Hook_UpdateAllStageRouteNodes { static constexpr ::std::uintptr_t rva = 0xE69C6C0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "UpdateAllStageRouteNodes"; using Fn = Fn_UpdateAllStageRouteNodes; };
    ::System::Void UpdateAllStageRouteNodes(::LAIKGBIIFIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEALLSTAGEROUTENODES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAIKGBIIFIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEALLSTAGEROUTENODES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAllStageRouteNodes(::LAIKGBIIFIH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_UpdateRemoveRole = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateRemoveRole { static constexpr ::std::uintptr_t rva = 0xE69C710u; static constexpr int slot = 29; static constexpr ::std::string_view name = "UpdateRemoveRole"; using Fn = Fn_UpdateRemoveRole; };
    ::System::Void UpdateRemoveRole(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEREMOVEROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEREMOVEROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateRemoveRole(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_UpdateItem = ::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*);
    struct Hook_UpdateItem { static constexpr ::std::uintptr_t rva = 0xE69C760u; static constexpr int slot = 30; static constexpr ::std::string_view name = "UpdateItem"; using Fn = Fn_UpdateItem; };
    ::System::Void UpdateItem(::AOFOEOIJEHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateItem(::AOFOEOIJEHF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_UpdateAddItem = ::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*);
    struct Hook_UpdateAddItem { static constexpr ::std::uintptr_t rva = 0xE69C7B0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "UpdateAddItem"; using Fn = Fn_UpdateAddItem; };
    ::System::Void UpdateAddItem(::AOFOEOIJEHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEADDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEADDITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAddItem(::AOFOEOIJEHF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_UpdateItemRemove = ::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*);
    struct Hook_UpdateItemRemove { static constexpr ::std::uintptr_t rva = 0xE69C800u; static constexpr int slot = 32; static constexpr ::std::string_view name = "UpdateItemRemove"; using Fn = Fn_UpdateItemRemove; };
    ::System::Void UpdateItemRemove(::AOFOEOIJEHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEITEMREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEITEMREMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateItemRemove(::AOFOEOIJEHF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_UpdateOrb = ::System::Void (*)(void*, ::MMEDLCAENAL*, const ::MethodInfo*);
    struct Hook_UpdateOrb { static constexpr ::std::uintptr_t rva = 0xE69C850u; static constexpr int slot = 33; static constexpr ::std::string_view name = "UpdateOrb"; using Fn = Fn_UpdateOrb; };
    ::System::Void UpdateOrb(::MMEDLCAENAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEORB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MMEDLCAENAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEORB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateOrb(::MMEDLCAENAL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_UpdatePresent = ::System::Void (*)(void*, ::PFBCBNMKFAK*, const ::MethodInfo*);
    struct Hook_UpdatePresent { static constexpr ::std::uintptr_t rva = 0xE69C8A0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "UpdatePresent"; using Fn = Fn_UpdatePresent; };
    ::System::Void UpdatePresent(::PFBCBNMKFAK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEPRESENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFBCBNMKFAK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEPRESENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdatePresent(::PFBCBNMKFAK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_UpdatePresentRemove = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdatePresentRemove { static constexpr ::std::uintptr_t rva = 0xE69C8F0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "UpdatePresentRemove"; using Fn = Fn_UpdatePresentRemove; };
    ::System::Void UpdatePresentRemove(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEPRESENTREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEPRESENTREMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdatePresentRemove(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_UpdateForge = ::System::Void (*)(void*, ::DDAMEHEPOBD*, const ::MethodInfo*);
    struct Hook_UpdateForge { static constexpr ::std::uintptr_t rva = 0xE69C940u; static constexpr int slot = 36; static constexpr ::std::string_view name = "UpdateForge"; using Fn = Fn_UpdateForge; };
    ::System::Void UpdateForge(::DDAMEHEPOBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEFORGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DDAMEHEPOBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEFORGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateForge(::DDAMEHEPOBD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_UpdateAddForge = ::System::Void (*)(void*, ::DDAMEHEPOBD*, const ::MethodInfo*);
    struct Hook_UpdateAddForge { static constexpr ::std::uintptr_t rva = 0xE69C990u; static constexpr int slot = 37; static constexpr ::std::string_view name = "UpdateAddForge"; using Fn = Fn_UpdateAddForge; };
    ::System::Void UpdateAddForge(::DDAMEHEPOBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEADDFORGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DDAMEHEPOBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEADDFORGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAddForge(::DDAMEHEPOBD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_UpdateModifier = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_UpdateModifier { static constexpr ::std::uintptr_t rva = 0xE69C9E0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "UpdateModifier"; using Fn = Fn_UpdateModifier; };
    ::System::Void UpdateModifier(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateModifier(::NJKFOJJDGGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_UpdateRemoveForge = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateRemoveForge { static constexpr ::std::uintptr_t rva = 0xE69CA30u; static constexpr int slot = 39; static constexpr ::std::string_view name = "UpdateRemoveForge"; using Fn = Fn_UpdateRemoveForge; };
    ::System::Void UpdateRemoveForge(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEREMOVEFORGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEREMOVEFORGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateRemoveForge(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39, a1);
    }
    using Fn_UpdateRemoveOrb = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateRemoveOrb { static constexpr ::std::uintptr_t rva = 0xE69CA80u; static constexpr int slot = 40; static constexpr ::std::string_view name = "UpdateRemoveOrb"; using Fn = Fn_UpdateRemoveOrb; };
    ::System::Void UpdateRemoveOrb(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEREMOVEORB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEREMOVEORB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateRemoveOrb(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40, a1);
    }
    using Fn_UpdateAugmentAdd = ::System::Void (*)(void*, ::OMINPDAIBLP*, const ::MethodInfo*);
    struct Hook_UpdateAugmentAdd { static constexpr ::std::uintptr_t rva = 0xE69CAD0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "UpdateAugmentAdd"; using Fn = Fn_UpdateAugmentAdd; };
    ::System::Void UpdateAugmentAdd(::OMINPDAIBLP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEAUGMENTADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMINPDAIBLP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEAUGMENTADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAugmentAdd(::OMINPDAIBLP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 41, a1);
    }
    using Fn_UpdateExpertRoleUnlock = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateExpertRoleUnlock { static constexpr ::std::uintptr_t rva = 0xE69CB20u; static constexpr int slot = 42; static constexpr ::std::string_view name = "UpdateExpertRoleUnlock"; using Fn = Fn_UpdateExpertRoleUnlock; };
    ::System::Void UpdateExpertRoleUnlock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEEXPERTROLEUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEEXPERTROLEUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateExpertRoleUnlock(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42, a1);
    }
    using Fn_UpdateSpotLightRefreshCnt = ::System::Void (*)(void*, ::EMOGKOKPCAC*, const ::MethodInfo*);
    struct Hook_UpdateSpotLightRefreshCnt { static constexpr ::std::uintptr_t rva = 0xE69CB70u; static constexpr int slot = 43; static constexpr ::std::string_view name = "UpdateSpotLightRefreshCnt"; using Fn = Fn_UpdateSpotLightRefreshCnt; };
    ::System::Void UpdateSpotLightRefreshCnt(::EMOGKOKPCAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATESPOTLIGHTREFRESHCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EMOGKOKPCAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATESPOTLIGHTREFRESHCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateSpotLightRefreshCnt(::EMOGKOKPCAC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43, a1);
    }
    using Fn_UpdateDone = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateDone { static constexpr ::std::uintptr_t rva = 0xE69CBC0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "UpdateDone"; using Fn = Fn_UpdateDone; };
    ::System::Void UpdateDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEDONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEDONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateDone() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_UpdatePendingAction = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_UpdatePendingAction { static constexpr ::std::uintptr_t rva = 0xE69CC00u; static constexpr int slot = 45; static constexpr ::std::string_view name = "UpdatePendingAction"; using Fn = Fn_UpdatePendingAction; };
    ::System::Void UpdatePendingAction(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEPENDINGACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_UPDATEPENDINGACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdatePendingAction(::CHCHAJIANIM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 45, a1);
    }
    using Fn_PreUpdateDone = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PreUpdateDone { static constexpr ::std::uintptr_t rva = 0xE69CC50u; static constexpr int slot = 46; static constexpr ::std::string_view name = "PreUpdateDone"; using Fn = Fn_PreUpdateDone; };
    ::System::Void PreUpdateDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_PREUPDATEDONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPDATESUMMARIZER_PREUPDATEDONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PreUpdateDone() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightUpdateSummarizer) == 0x10, "GridFightUpdateSummarizer size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
