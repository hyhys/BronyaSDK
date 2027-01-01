#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE46E280)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xE46E260)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xE46E270)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE46E700)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_SETCOLLECTOR_OFFSET UNITYSDK_OFFSET(0xE46E850)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_UPDATE_OFFSET UNITYSDK_OFFSET(0xE46F790)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_ADDEQUIPTRACK_OFFSET UNITYSDK_OFFSET(0xE472470)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_ADDEQUIPTRACK_OFFSET_2 UNITYSDK_OFFSET(0xE473D10)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_FORCESETEQUIPTRACK_OFFSET UNITYSDK_OFFSET(0xE473D90)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_ADDEQUIPTRACKLATESTPRIORITY_OFFSET UNITYSDK_OFFSET(0xE474130)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_CHANGETRACKEQUIPIDS_OFFSET UNITYSDK_OFFSET(0xE46CFB0)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_REMOVEEQUIPTRACK_OFFSET UNITYSDK_OFFSET(0xE475450)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_REMOVEEQUIPTRACK_OFFSET_2 UNITYSDK_OFFSET(0xE475590)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_REPLACEEQUIPTRACK_OFFSET UNITYSDK_OFFSET(0xE475880)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_CREATESERVERTRACKUPDATEINFO_OFFSET UNITYSDK_OFFSET(0xE46C920)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_UPDATEEQUIPTRACKFROMSERVER_OFFSET UNITYSDK_OFFSET(0xE475C20)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_SYNCGAMEREFCHANGE_OFFSET UNITYSDK_OFFSET(0xE476220)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_GETEQUIPTRACKBYROLEID_OFFSET UNITYSDK_OFFSET(0xE476870)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_HASEQUIPTRACK_OFFSET UNITYSDK_OFFSET(0xE476990)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_GETEQUIPTRACKSOURCE_OFFSET UNITYSDK_OFFSET(0xE472640)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_GETEQUIPTRACKSOURCE_OFFSET_2 UNITYSDK_OFFSET(0xE476BF0)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_GETEQUIPTRACK_OFFSET UNITYSDK_OFFSET(0xE476E20)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_REMOVEGUIDETRACK_OFFSET UNITYSDK_OFFSET(0xE476460)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_ISTRACKSAME_OFFSET UNITYSDK_OFFSET(0xE473EE0)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_HIDEQUICKPARAMS_OFFSET UNITYSDK_OFFSET(0xE476F50)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_HIDEQUICKPARAMS_OFFSET_2 UNITYSDK_OFFSET(0xE477010)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_ONBEFOREUSECONSUMABLEITEM_OFFSET UNITYSDK_OFFSET(0xE4770D0)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_ONUPDATETRACKRSP_OFFSET UNITYSDK_OFFSET(0xE477890)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_GETMAXPRIORITY_OFFSET UNITYSDK_OFFSET(0xE477950)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_GETMINPRIORITY_OFFSET UNITYSDK_OFFSET(0xE477B00)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_GET_ISEQUIPTRACKFULL_OFFSET UNITYSDK_OFFSET(0xE477CC0)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_RESETALLTRACKSPRIORITYANDSEND_OFFSET UNITYSDK_OFFSET(0xE4726D0)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_ADDTRACKTOLASTANDSEND_OFFSET UNITYSDK_OFFSET(0xE4742F0)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_GETALREADYEQUIPPEDEQUIPIDS_OFFSET UNITYSDK_OFFSET(0xE474F70)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_UPDATETRACKTARGET_OFFSET UNITYSDK_OFFSET(0xE470660)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_UPDATEREQUIREDEQUIPS_OFFSET UNITYSDK_OFFSET(0xE470A60)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_UPDATEHIDEEQUIPCOUNTSNAPSHOTS_OFFSET UNITYSDK_OFFSET(0xE471110)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_CHECKUNHIDEEQUIP_OFFSET UNITYSDK_OFFSET(0xE470F50)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_UPDATEQUICKDRESSANDCRAFTPARAMS_OFFSET UNITYSDK_OFFSET(0xE471820)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_UPDATEQUICKDRESSANDCRAFTPARAMS_OFFSET_2 UNITYSDK_OFFSET(0xE478400)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_CANADDQUICKDRESSPARAM_OFFSET UNITYSDK_OFFSET(0xE478DF0)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_CANQUICKDRESSLAUGHPOINTEQUIP_OFFSET UNITYSDK_OFFSET(0xE479010)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_TRYASSIGNNONEOWNEREQUIP_OFFSET UNITYSDK_OFFSET(0xE478A30)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_UPDATEWAITTRACKEQUIP_OFFSET UNITYSDK_OFFSET(0xE46F810)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_UPDATECANCELTRACK_OFFSET UNITYSDK_OFFSET(0xE46FC10)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_GET_ISQUICKOPPARAMSCHANGED_OFFSET UNITYSDK_OFFSET(0xE479220)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_SET_ISQUICKOPPARAMSCHANGED_OFFSET UNITYSDK_OFFSET(0xE479230)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_CHECKUNHIDEEQUIP_B_40_0_OFFSET UNITYSDK_OFFSET(0xE479240)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_CHECKUNHIDEEQUIP_B_40_1_OFFSET UNITYSDK_OFFSET(0xE4793E0)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_CHECKUNHIDEEQUIP_B_40_2_OFFSET UNITYSDK_OFFSET(0xE4794D0)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_CHECKUNHIDEEQUIP_B_40_3_OFFSET UNITYSDK_OFFSET(0xE479670)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_CHECKUNHIDEEQUIP_B_40_6_OFFSET UNITYSDK_OFFSET(0xE479750)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipTrackData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68285u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HideQuickDressParams = 0x18u;
    static constexpr ::std::size_t kField_QuickDressParams = 0x20u;
    static constexpr ::std::size_t kField_AllTracks = 0x28u;
    static constexpr ::std::size_t kField_QuickCraftParams = 0x30u;
    static constexpr ::std::size_t kField_TracksToCancel = 0x38u;
    static constexpr ::std::size_t kField_TrackContext = 0x40u;
    static constexpr ::std::size_t kField_HideQuickCraftParams = 0x48u;
    static constexpr ::std::size_t kField_m_UpdateTrackPromise = 0x50u;
    static constexpr ::std::size_t kField_TargetSelector = 0x58u;
    static constexpr ::std::size_t kField_HideEquipCountSnapShot = 0x60u;
    static constexpr ::std::size_t kField_m_IsQuickOPParamsChanged_k_u_BackingField = 0x68u;
    static constexpr ::std::uint32_t kStatic_m_Instance_k_u_BackingField = 0x30A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE46E280u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xE46E260u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0xE46E270u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE46E700u;
    static constexpr int kSlot_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_SetCollector = 0xE46E850u;
    static constexpr int kSlot_SetCollector = 6;
    static constexpr ::std::uintptr_t kRva_Update = 0xE46F790u;
    static constexpr ::std::uintptr_t kRva_AddEquipTrack = 0xE472470u;
    static constexpr ::std::uintptr_t kRva_AddEquipTrack_2 = 0xE473D10u;
    static constexpr ::std::uintptr_t kRva_ForceSetEquipTrack = 0xE473D90u;
    static constexpr ::std::uintptr_t kRva_AddEquipTrackLatestPriority = 0xE474130u;
    static constexpr ::std::uintptr_t kRva_ChangeTrackEquipIDs = 0xE46CFB0u;
    static constexpr ::std::uintptr_t kRva_RemoveEquipTrack = 0xE475450u;
    static constexpr ::std::uintptr_t kRva_RemoveEquipTrack_2 = 0xE475590u;
    static constexpr ::std::uintptr_t kRva_ReplaceEquipTrack = 0xE475880u;
    static constexpr ::std::uintptr_t kRva_CreateServerTrackUpdateInfo = 0xE46C920u;
    static constexpr ::std::uintptr_t kRva_UpdateEquipTrackFromServer = 0xE475C20u;
    static constexpr ::std::uintptr_t kRva_SyncGameRefChange = 0xE476220u;
    static constexpr ::std::uintptr_t kRva_GetEquipTrackByRoleID = 0xE476870u;
    static constexpr ::std::uintptr_t kRva_HasEquipTrack = 0xE476990u;
    static constexpr ::std::uintptr_t kRva_GetEquipTrackSource = 0xE472640u;
    static constexpr ::std::uintptr_t kRva_GetEquipTrackSource_2 = 0xE476BF0u;
    static constexpr ::std::uintptr_t kRva_GetEquipTrack = 0xE476E20u;
    static constexpr ::std::uintptr_t kRva_RemoveGuideTrack = 0xE476460u;
    static constexpr ::std::uintptr_t kRva_IsTrackSame = 0xE473EE0u;
    static constexpr ::std::uintptr_t kRva_HideQuickParams = 0xE476F50u;
    static constexpr ::std::uintptr_t kRva_HideQuickParams_2 = 0xE477010u;
    static constexpr ::std::uintptr_t kRva_OnBeforeUseConsumableItem = 0xE4770D0u;
    static constexpr ::std::uintptr_t kRva_OnUpdateTrackRsp = 0xE477890u;
    static constexpr ::std::uintptr_t kRva_m_GetMaxPriority = 0xE477950u;
    static constexpr ::std::uintptr_t kRva_m_GetMinPriority = 0xE477B00u;
    static constexpr ::std::uintptr_t kRva_get_IsEquipTrackFull = 0xE477CC0u;
    static constexpr ::std::uintptr_t kRva_m_ResetAllTracksPriorityAndSend = 0xE4726D0u;
    static constexpr ::std::uintptr_t kRva_m_AddTrackToLastAndSend = 0xE4742F0u;
    static constexpr ::std::uintptr_t kRva_m_GetAlreadyEquippedEquipIDs = 0xE474F70u;
    static constexpr ::std::uintptr_t kRva_m_UpdateTrackTarget = 0xE470660u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRequiredEquips = 0xE470A60u;
    static constexpr ::std::uintptr_t kRva_m_UpdateHideEquipCountSnapShots = 0xE471110u;
    static constexpr ::std::uintptr_t kRva_m_CheckUnHideEquip = 0xE470F50u;
    static constexpr ::std::uintptr_t kRva_m_UpdateQuickDressAndCraftParams = 0xE471820u;
    static constexpr ::std::uintptr_t kRva_m_UpdateQuickDressAndCraftParams_2 = 0xE478400u;
    static constexpr ::std::uintptr_t kRva_m_CanAddQuickDressParam = 0xE478DF0u;
    static constexpr ::std::uintptr_t kRva_m_CanQuickDressLaughPointEquip = 0xE479010u;
    static constexpr ::std::uintptr_t kRva_m_TryAssignNoneOwnerEquip = 0xE478A30u;
    static constexpr ::std::uintptr_t kRva_m_UpdateWaitTrackEquip = 0xE46F810u;
    static constexpr ::std::uintptr_t kRva_m_UpdateCancelTrack = 0xE46FC10u;
    static constexpr ::std::uintptr_t kRva_get_IsQuickOPParamsChanged = 0xE479220u;
    static constexpr ::std::uintptr_t kRva_set_IsQuickOPParamsChanged = 0xE479230u;
    static constexpr ::std::uintptr_t kRva_u_u_CheckUnHideEquip_b_u_40_0 = 0xE479240u;
    static constexpr ::std::uintptr_t kRva_u_u_CheckUnHideEquip_b_u_40_1 = 0xE4793E0u;
    static constexpr ::std::uintptr_t kRva_u_u_CheckUnHideEquip_b_u_40_2 = 0xE4794D0u;
    static constexpr ::std::uintptr_t kRva_u_u_CheckUnHideEquip_b_u_40_3 = 0xE479670u;
    static constexpr ::std::uintptr_t kRva_u_u_CheckUnHideEquip_b_u_40_6 = 0xE479750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipTrackData_TypeDefinitionIndex = 68285u;
#pragma pack(push, 1)
class GridFightEquipTrackData : public ::Sofa::Core::ObservableObject {
public:
    using u_u_c = ::RPG::Client::GridFightEquipTrackData__u_u_c;
    using u_u_c_u_DisplayClass14_0 = ::RPG::Client::GridFightEquipTrackData__u_u_c_u_DisplayClass14_0;
    using u_u_c_u_DisplayClass19_0 = ::RPG::Client::GridFightEquipTrackData__u_u_c_u_DisplayClass19_0;
    using u_u_c_u_DisplayClass20_0 = ::RPG::Client::GridFightEquipTrackData__u_u_c_u_DisplayClass20_0;
    using u_u_c_u_DisplayClass22_0 = ::RPG::Client::GridFightEquipTrackData__u_u_c_u_DisplayClass22_0;
    using u_u_c_u_DisplayClass23_0 = ::RPG::Client::GridFightEquipTrackData__u_u_c_u_DisplayClass23_0;
    using u_u_c_u_DisplayClass25_0 = ::RPG::Client::GridFightEquipTrackData__u_u_c_u_DisplayClass25_0;
    using u_u_c_u_DisplayClass28_0 = ::RPG::Client::GridFightEquipTrackData__u_u_c_u_DisplayClass28_0;
    using u_u_c_u_DisplayClass28_1 = ::RPG::Client::GridFightEquipTrackData__u_u_c_u_DisplayClass28_1;
    using u_u_c_u_DisplayClass40_0 = ::RPG::Client::GridFightEquipTrackData__u_u_c_u_DisplayClass40_0;
    using u_u_c_u_DisplayClass40_1 = ::RPG::Client::GridFightEquipTrackData__u_u_c_u_DisplayClass40_1;
    using u_u_c_u_DisplayClass42_0 = ::RPG::Client::GridFightEquipTrackData__u_u_c_u_DisplayClass42_0;
    using u_u_c_u_DisplayClass42_1 = ::RPG::Client::GridFightEquipTrackData__u_u_c_u_DisplayClass42_1;
    ::Il2CppObject* HideQuickDressParams; // 0x18
    ::Il2CppObject* QuickDressParams; // 0x20
    ::Il2CppObject* AllTracks; // 0x28
    ::Il2CppObject* QuickCraftParams; // 0x30
    ::Il2CppObject* TracksToCancel; // 0x38
    ::GCMCEDELOJL* TrackContext; // 0x40
    ::Il2CppObject* HideQuickCraftParams; // 0x48
    ::Il2CppObject* m_UpdateTrackPromise; // 0x50
    ::RPG::Client::GridFightEquipTrackTargetSelector* TargetSelector; // 0x58
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* HideEquipCountSnapShot; // 0x60
    ::System::Boolean m_IsQuickOPParamsChanged_k_u_BackingField; // 0x68
    ::std::uint8_t _tail_pad_0x69[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::GridFightEquipTrackData** StaticGet_m_Instance_k_u_BackingField() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightEquipTrackData**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightEquipTrackData_TypeDefinitionIndex, 0x30A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::GCMCEDELOJL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE46E280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GCMCEDELOJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GCMCEDELOJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::GridFightEquipTrackData* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xE46E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::GridFightEquipTrackData* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipTrackData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::RPG::Client::GridFightEquipTrackData*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0xE46E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::RPG::Client::GridFightEquipTrackData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::GridFightEquipTrackData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE46E700u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_SetCollector = ::System::Void (*)(void*, ::FBFODNFGMKG*, const ::MethodInfo*);
    struct Hook_SetCollector { static constexpr ::std::uintptr_t rva = 0xE46E850u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SetCollector"; using Fn = Fn_SetCollector; };
    ::System::Void SetCollector(::FBFODNFGMKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_SETCOLLECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBFODNFGMKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_SETCOLLECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetCollector(::FBFODNFGMKG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE46F790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddEquipTrack = ::Il2CppObject* (*)(void*, ::RPG::Client::GridFightRole*, ::Il2CppObject*, ::IHMJHLGKLHP, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddEquipTrack { static constexpr ::std::uintptr_t rva = 0xE472470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEquipTrack"; using Fn = Fn_AddEquipTrack; };
    ::Il2CppObject* AddEquipTrack(::RPG::Client::GridFightRole* a1, ::Il2CppObject* a2, ::IHMJHLGKLHP a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_ADDEQUIPTRACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::GridFightRole*, ::Il2CppObject*, ::IHMJHLGKLHP, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_ADDEQUIPTRACK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AddEquipTrack_2 = ::Il2CppObject* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::IHMJHLGKLHP, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddEquipTrack_2 { static constexpr ::std::uintptr_t rva = 0xE473D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEquipTrack"; using Fn = Fn_AddEquipTrack_2; };
    ::Il2CppObject* AddEquipTrack_2(::System::UInt32 a1, ::Il2CppObject* a2, ::IHMJHLGKLHP a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_ADDEQUIPTRACK_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::IHMJHLGKLHP, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_ADDEQUIPTRACK_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ForceSetEquipTrack = ::Il2CppObject* (*)(void*, ::RPG::Client::GridFightRole*, ::Il2CppObject*, ::IHMJHLGKLHP, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ForceSetEquipTrack { static constexpr ::std::uintptr_t rva = 0xE473D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceSetEquipTrack"; using Fn = Fn_ForceSetEquipTrack; };
    ::Il2CppObject* ForceSetEquipTrack(::RPG::Client::GridFightRole* a1, ::Il2CppObject* a2, ::IHMJHLGKLHP a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_FORCESETEQUIPTRACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::GridFightRole*, ::Il2CppObject*, ::IHMJHLGKLHP, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_FORCESETEQUIPTRACK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AddEquipTrackLatestPriority = ::Il2CppObject* (*)(void*, ::RPG::Client::GridFightRole*, ::Il2CppObject*, ::IHMJHLGKLHP, const ::MethodInfo*);
    struct Hook_AddEquipTrackLatestPriority { static constexpr ::std::uintptr_t rva = 0xE474130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEquipTrackLatestPriority"; using Fn = Fn_AddEquipTrackLatestPriority; };
    ::Il2CppObject* AddEquipTrackLatestPriority(::RPG::Client::GridFightRole* a1, ::Il2CppObject* a2, ::IHMJHLGKLHP a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_ADDEQUIPTRACKLATESTPRIORITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::GridFightRole*, ::Il2CppObject*, ::IHMJHLGKLHP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_ADDEQUIPTRACKLATESTPRIORITY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ChangeTrackEquipIDs = ::Il2CppObject* (*)(void*, ::RPG::Client::GridFightEquipTrack*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ChangeTrackEquipIDs { static constexpr ::std::uintptr_t rva = 0xE46CFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeTrackEquipIDs"; using Fn = Fn_ChangeTrackEquipIDs; };
    ::Il2CppObject* ChangeTrackEquipIDs(::RPG::Client::GridFightEquipTrack* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_CHANGETRACKEQUIPIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::GridFightEquipTrack*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_CHANGETRACKEQUIPIDS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveEquipTrack = ::Il2CppObject* (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*);
    struct Hook_RemoveEquipTrack { static constexpr ::std::uintptr_t rva = 0xE475450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveEquipTrack"; using Fn = Fn_RemoveEquipTrack; };
    ::Il2CppObject* RemoveEquipTrack(::RPG::Client::GridFightEquipTrack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_REMOVEEQUIPTRACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_REMOVEEQUIPTRACK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveEquipTrack_2 = ::Il2CppObject* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_RemoveEquipTrack_2 { static constexpr ::std::uintptr_t rva = 0xE475590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveEquipTrack"; using Fn = Fn_RemoveEquipTrack_2; };
    ::Il2CppObject* RemoveEquipTrack_2(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_REMOVEEQUIPTRACK_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_REMOVEEQUIPTRACK_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReplaceEquipTrack = ::Il2CppObject* (*)(void*, ::RPG::Client::GridFightEquipTrack*, ::RPG::Client::GridFightRole*, ::Il2CppObject*, ::IHMJHLGKLHP, const ::MethodInfo*);
    struct Hook_ReplaceEquipTrack { static constexpr ::std::uintptr_t rva = 0xE475880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceEquipTrack"; using Fn = Fn_ReplaceEquipTrack; };
    ::Il2CppObject* ReplaceEquipTrack(::RPG::Client::GridFightEquipTrack* a1, ::RPG::Client::GridFightRole* a2, ::Il2CppObject* a3, ::IHMJHLGKLHP a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_REPLACEEQUIPTRACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::GridFightEquipTrack*, ::RPG::Client::GridFightRole*, ::Il2CppObject*, ::IHMJHLGKLHP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_REPLACEEQUIPTRACK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateServerTrackUpdateInfo = ::HLHHLIGPNOM* (*)(::System::UInt32, ::System::Boolean, ::Il2CppObject*, ::Il2CppObject*, ::System::UInt32, ::IHMJHLGKLHP, const ::MethodInfo*);
    struct Hook_CreateServerTrackUpdateInfo { static constexpr ::std::uintptr_t rva = 0xE46C920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateServerTrackUpdateInfo"; using Fn = Fn_CreateServerTrackUpdateInfo; };
    static ::HLHHLIGPNOM* CreateServerTrackUpdateInfo(::System::UInt32 a1, ::System::Boolean a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::System::UInt32 a5, ::IHMJHLGKLHP a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_CREATESERVERTRACKUPDATEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HLHHLIGPNOM* (*)(::System::UInt32, ::System::Boolean, ::Il2CppObject*, ::Il2CppObject*, ::System::UInt32, ::IHMJHLGKLHP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_CREATESERVERTRACKUPDATEINFO_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_UpdateEquipTrackFromServer = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateEquipTrackFromServer { static constexpr ::std::uintptr_t rva = 0xE475C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateEquipTrackFromServer"; using Fn = Fn_UpdateEquipTrackFromServer; };
    ::System::Void UpdateEquipTrackFromServer(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_UPDATEEQUIPTRACKFROMSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_UPDATEEQUIPTRACKFROMSERVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncGameRefChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncGameRefChange { static constexpr ::std::uintptr_t rva = 0xE476220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncGameRefChange"; using Fn = Fn_SyncGameRefChange; };
    ::System::Void SyncGameRefChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_SYNCGAMEREFCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_SYNCGAMEREFCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEquipTrackByRoleID = ::RPG::Client::GridFightEquipTrack* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEquipTrackByRoleID { static constexpr ::std::uintptr_t rva = 0xE476870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipTrackByRoleID"; using Fn = Fn_GetEquipTrackByRoleID; };
    ::RPG::Client::GridFightEquipTrack* GetEquipTrackByRoleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_GETEQUIPTRACKBYROLEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipTrack* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_GETEQUIPTRACKBYROLEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasEquipTrack = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_HasEquipTrack { static constexpr ::std::uintptr_t rva = 0xE476990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasEquipTrack"; using Fn = Fn_HasEquipTrack; };
    ::System::Boolean HasEquipTrack(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_HASEQUIPTRACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_HASEQUIPTRACK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEquipTrackSource = ::IHMJHLGKLHP (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_GetEquipTrackSource { static constexpr ::std::uintptr_t rva = 0xE472640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipTrackSource"; using Fn = Fn_GetEquipTrackSource; };
    ::IHMJHLGKLHP GetEquipTrackSource(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_GETEQUIPTRACKSOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IHMJHLGKLHP (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_GETEQUIPTRACKSOURCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEquipTrackSource_2 = ::IHMJHLGKLHP (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEquipTrackSource_2 { static constexpr ::std::uintptr_t rva = 0xE476BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipTrackSource"; using Fn = Fn_GetEquipTrackSource_2; };
    ::IHMJHLGKLHP GetEquipTrackSource_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_GETEQUIPTRACKSOURCE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IHMJHLGKLHP (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_GETEQUIPTRACKSOURCE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEquipTrack = ::RPG::Client::GridFightEquipTrack* (*)(void*, ::System::UInt32, ::IHMJHLGKLHP, const ::MethodInfo*);
    struct Hook_GetEquipTrack { static constexpr ::std::uintptr_t rva = 0xE476E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipTrack"; using Fn = Fn_GetEquipTrack; };
    ::RPG::Client::GridFightEquipTrack* GetEquipTrack(::System::UInt32 a1, ::IHMJHLGKLHP a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_GETEQUIPTRACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipTrack* (*)(void*, ::System::UInt32, ::IHMJHLGKLHP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_GETEQUIPTRACK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveGuideTrack = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveGuideTrack { static constexpr ::std::uintptr_t rva = 0xE476460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveGuideTrack"; using Fn = Fn_RemoveGuideTrack; };
    ::System::Void RemoveGuideTrack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_REMOVEGUIDETRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_REMOVEGUIDETRACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsTrackSame = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, ::IHMJHLGKLHP, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsTrackSame { static constexpr ::std::uintptr_t rva = 0xE473EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTrackSame"; using Fn = Fn_IsTrackSame; };
    ::System::Boolean IsTrackSame(::RPG::Client::GridFightRole* a1, ::IHMJHLGKLHP a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_ISTRACKSAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, ::IHMJHLGKLHP, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_ISTRACKSAME_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HideQuickParams = ::System::Void (*)(void*, ::RPG::Client::GridFightEquipTrackQuickDressParam*, const ::MethodInfo*);
    struct Hook_HideQuickParams { static constexpr ::std::uintptr_t rva = 0xE476F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideQuickParams"; using Fn = Fn_HideQuickParams; };
    ::System::Void HideQuickParams(::RPG::Client::GridFightEquipTrackQuickDressParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_HIDEQUICKPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEquipTrackQuickDressParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_HIDEQUICKPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HideQuickParams_2 = ::System::Void (*)(void*, ::RPG::Client::GridFightEquipTrackQuickCraftParam*, const ::MethodInfo*);
    struct Hook_HideQuickParams_2 { static constexpr ::std::uintptr_t rva = 0xE477010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideQuickParams"; using Fn = Fn_HideQuickParams_2; };
    ::System::Void HideQuickParams_2(::RPG::Client::GridFightEquipTrackQuickCraftParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_HIDEQUICKPARAMS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEquipTrackQuickCraftParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_HIDEQUICKPARAMS_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBeforeUseConsumableItem = ::System::Void (*)(void*, ::RPG::Client::GridFightConsumableItemData*, ::RPG::Client::GridFightConsumableInfo__GridFightConsumableItemUseParam*, const ::MethodInfo*);
    struct Hook_OnBeforeUseConsumableItem { static constexpr ::std::uintptr_t rva = 0xE4770D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBeforeUseConsumableItem"; using Fn = Fn_OnBeforeUseConsumableItem; };
    ::System::Void OnBeforeUseConsumableItem(::RPG::Client::GridFightConsumableItemData* a1, ::RPG::Client::GridFightConsumableInfo__GridFightConsumableItemUseParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_ONBEFOREUSECONSUMABLEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightConsumableItemData*, ::RPG::Client::GridFightConsumableInfo__GridFightConsumableItemUseParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_ONBEFOREUSECONSUMABLEITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnUpdateTrackRsp = ::System::Void (*)(void*, ::KLLHNFLCDGF*, const ::MethodInfo*);
    struct Hook_OnUpdateTrackRsp { static constexpr ::std::uintptr_t rva = 0xE477890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUpdateTrackRsp"; using Fn = Fn_OnUpdateTrackRsp; };
    ::System::Void OnUpdateTrackRsp(::KLLHNFLCDGF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_ONUPDATETRACKRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLLHNFLCDGF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_ONUPDATETRACKRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetMaxPriority = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMaxPriority { static constexpr ::std::uintptr_t rva = 0xE477950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMaxPriority"; using Fn = Fn_m_GetMaxPriority; };
    ::System::UInt32 m_GetMaxPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_GETMAXPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_GETMAXPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMinPriority = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMinPriority { static constexpr ::std::uintptr_t rva = 0xE477B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMinPriority"; using Fn = Fn_m_GetMinPriority; };
    ::System::UInt32 m_GetMinPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_GETMINPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_GETMINPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEquipTrackFull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEquipTrackFull { static constexpr ::std::uintptr_t rva = 0xE477CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEquipTrackFull"; using Fn = Fn_get_IsEquipTrackFull; };
    ::System::Boolean get_IsEquipTrackFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_GET_ISEQUIPTRACKFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_GET_ISEQUIPTRACKFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetAllTracksPriorityAndSend = ::Il2CppObject* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::IHMJHLGKLHP, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ResetAllTracksPriorityAndSend { static constexpr ::std::uintptr_t rva = 0xE4726D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetAllTracksPriorityAndSend"; using Fn = Fn_m_ResetAllTracksPriorityAndSend; };
    ::Il2CppObject* m_ResetAllTracksPriorityAndSend(::System::UInt32 a1, ::Il2CppObject* a2, ::IHMJHLGKLHP a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_RESETALLTRACKSPRIORITYANDSEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::IHMJHLGKLHP, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_RESETALLTRACKSPRIORITYANDSEND_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_AddTrackToLastAndSend = ::Il2CppObject* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::IHMJHLGKLHP, const ::MethodInfo*);
    struct Hook_m_AddTrackToLastAndSend { static constexpr ::std::uintptr_t rva = 0xE4742F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddTrackToLastAndSend"; using Fn = Fn_m_AddTrackToLastAndSend; };
    ::Il2CppObject* m_AddTrackToLastAndSend(::System::UInt32 a1, ::Il2CppObject* a2, ::IHMJHLGKLHP a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_ADDTRACKTOLASTANDSEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::IHMJHLGKLHP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_ADDTRACKTOLASTANDSEND_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetAlreadyEquippedEquipIDs = ::Il2CppObject* (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetAlreadyEquippedEquipIDs { static constexpr ::std::uintptr_t rva = 0xE474F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAlreadyEquippedEquipIDs"; using Fn = Fn_m_GetAlreadyEquippedEquipIDs; };
    ::Il2CppObject* m_GetAlreadyEquippedEquipIDs(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_GETALREADYEQUIPPEDEQUIPIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_GETALREADYEQUIPPEDEQUIPIDS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateTrackTarget = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateTrackTarget { static constexpr ::std::uintptr_t rva = 0xE470660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateTrackTarget"; using Fn = Fn_m_UpdateTrackTarget; };
    ::System::Void m_UpdateTrackTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_UPDATETRACKTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_UPDATETRACKTARGET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateRequiredEquips = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateRequiredEquips { static constexpr ::std::uintptr_t rva = 0xE470A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRequiredEquips"; using Fn = Fn_m_UpdateRequiredEquips; };
    ::System::Void m_UpdateRequiredEquips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_UPDATEREQUIREDEQUIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_UPDATEREQUIREDEQUIPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateHideEquipCountSnapShots = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateHideEquipCountSnapShots { static constexpr ::std::uintptr_t rva = 0xE471110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateHideEquipCountSnapShots"; using Fn = Fn_m_UpdateHideEquipCountSnapShots; };
    ::System::Void m_UpdateHideEquipCountSnapShots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_UPDATEHIDEEQUIPCOUNTSNAPSHOTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_UPDATEHIDEEQUIPCOUNTSNAPSHOTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckUnHideEquip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckUnHideEquip { static constexpr ::std::uintptr_t rva = 0xE470F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckUnHideEquip"; using Fn = Fn_m_CheckUnHideEquip; };
    ::System::Void m_CheckUnHideEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_CHECKUNHIDEEQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_CHECKUNHIDEEQUIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateQuickDressAndCraftParams = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateQuickDressAndCraftParams { static constexpr ::std::uintptr_t rva = 0xE471820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateQuickDressAndCraftParams"; using Fn = Fn_m_UpdateQuickDressAndCraftParams; };
    ::System::Void m_UpdateQuickDressAndCraftParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_UPDATEQUICKDRESSANDCRAFTPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_UPDATEQUICKDRESSANDCRAFTPARAMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateQuickDressAndCraftParams_2 = ::System::Void (*)(void*, ::RPG::Client::GridFightEquipTrack*, ::System::UInt32, ::Il2CppObject**, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_m_UpdateQuickDressAndCraftParams_2 { static constexpr ::std::uintptr_t rva = 0xE478400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateQuickDressAndCraftParams"; using Fn = Fn_m_UpdateQuickDressAndCraftParams_2; };
    ::System::Void m_UpdateQuickDressAndCraftParams_2(::RPG::Client::GridFightEquipTrack* a1, ::System::UInt32 a2, ::Il2CppObject** a3, ::Il2CppObject** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_UPDATEQUICKDRESSANDCRAFTPARAMS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEquipTrack*, ::System::UInt32, ::Il2CppObject**, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_UPDATEQUICKDRESSANDCRAFTPARAMS_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_CanAddQuickDressParam = ::System::Boolean (*)(::RPG::Client::GridFightEquipTrack*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CanAddQuickDressParam { static constexpr ::std::uintptr_t rva = 0xE478DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanAddQuickDressParam"; using Fn = Fn_m_CanAddQuickDressParam; };
    static ::System::Boolean m_CanAddQuickDressParam(::RPG::Client::GridFightEquipTrack* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_CANADDQUICKDRESSPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::GridFightEquipTrack*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_CANADDQUICKDRESSPARAM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CanQuickDressLaughPointEquip = ::System::Boolean (*)(::RPG::Client::GridFightTraitElationLaughPointEffect*, ::RPG::Client::GridFightEquipTrack*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CanQuickDressLaughPointEquip { static constexpr ::std::uintptr_t rva = 0xE479010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanQuickDressLaughPointEquip"; using Fn = Fn_m_CanQuickDressLaughPointEquip; };
    static ::System::Boolean m_CanQuickDressLaughPointEquip(::RPG::Client::GridFightTraitElationLaughPointEffect* a1, ::RPG::Client::GridFightEquipTrack* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_CANQUICKDRESSLAUGHPOINTEQUIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::GridFightTraitElationLaughPointEffect*, ::RPG::Client::GridFightEquipTrack*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_CANQUICKDRESSLAUGHPOINTEQUIP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_TryAssignNoneOwnerEquip = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::GridFightEquipTrack*, ::Il2CppObject*, ::RPG::Client::GridFightEquipItemData**, const ::MethodInfo*);
    struct Hook_m_TryAssignNoneOwnerEquip { static constexpr ::std::uintptr_t rva = 0xE478A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAssignNoneOwnerEquip"; using Fn = Fn_m_TryAssignNoneOwnerEquip; };
    ::System::Boolean m_TryAssignNoneOwnerEquip(::System::UInt32 a1, ::RPG::Client::GridFightEquipTrack* a2, ::Il2CppObject* a3, ::RPG::Client::GridFightEquipItemData** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_TRYASSIGNNONEOWNEREQUIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::GridFightEquipTrack*, ::Il2CppObject*, ::RPG::Client::GridFightEquipItemData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_TRYASSIGNNONEOWNEREQUIP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_UpdateWaitTrackEquip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateWaitTrackEquip { static constexpr ::std::uintptr_t rva = 0xE46F810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateWaitTrackEquip"; using Fn = Fn_m_UpdateWaitTrackEquip; };
    ::System::Void m_UpdateWaitTrackEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_UPDATEWAITTRACKEQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_UPDATEWAITTRACKEQUIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateCancelTrack = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateCancelTrack { static constexpr ::std::uintptr_t rva = 0xE46FC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateCancelTrack"; using Fn = Fn_m_UpdateCancelTrack; };
    ::System::Void m_UpdateCancelTrack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_UPDATECANCELTRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_UPDATECANCELTRACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsQuickOPParamsChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsQuickOPParamsChanged { static constexpr ::std::uintptr_t rva = 0xE479220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsQuickOPParamsChanged"; using Fn = Fn_get_IsQuickOPParamsChanged; };
    ::System::Boolean get_IsQuickOPParamsChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_GET_ISQUICKOPPARAMSCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_GET_ISQUICKOPPARAMSCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsQuickOPParamsChanged = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsQuickOPParamsChanged { static constexpr ::std::uintptr_t rva = 0xE479230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsQuickOPParamsChanged"; using Fn = Fn_set_IsQuickOPParamsChanged; };
    ::System::Void set_IsQuickOPParamsChanged(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_SET_ISQUICKOPPARAMSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_SET_ISQUICKOPPARAMSCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CheckUnHideEquip_b_u_40_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipTrackQuickDressParam*, const ::MethodInfo*);
    struct Hook_u_u_CheckUnHideEquip_b_u_40_0 { static constexpr ::std::uintptr_t rva = 0xE479240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CheckUnHideEquip>b__40_0"; using Fn = Fn_u_u_CheckUnHideEquip_b_u_40_0; };
    ::System::Boolean u_u_CheckUnHideEquip_b_u_40_0(::RPG::Client::GridFightEquipTrackQuickDressParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_CHECKUNHIDEEQUIP_B_40_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipTrackQuickDressParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_CHECKUNHIDEEQUIP_B_40_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CheckUnHideEquip_b_u_40_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipTrackQuickDressParam*, const ::MethodInfo*);
    struct Hook_u_u_CheckUnHideEquip_b_u_40_1 { static constexpr ::std::uintptr_t rva = 0xE4793E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CheckUnHideEquip>b__40_1"; using Fn = Fn_u_u_CheckUnHideEquip_b_u_40_1; };
    ::System::Boolean u_u_CheckUnHideEquip_b_u_40_1(::RPG::Client::GridFightEquipTrackQuickDressParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_CHECKUNHIDEEQUIP_B_40_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipTrackQuickDressParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_CHECKUNHIDEEQUIP_B_40_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CheckUnHideEquip_b_u_40_2 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipTrackQuickCraftParam*, const ::MethodInfo*);
    struct Hook_u_u_CheckUnHideEquip_b_u_40_2 { static constexpr ::std::uintptr_t rva = 0xE4794D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CheckUnHideEquip>b__40_2"; using Fn = Fn_u_u_CheckUnHideEquip_b_u_40_2; };
    ::System::Boolean u_u_CheckUnHideEquip_b_u_40_2(::RPG::Client::GridFightEquipTrackQuickCraftParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_CHECKUNHIDEEQUIP_B_40_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipTrackQuickCraftParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_CHECKUNHIDEEQUIP_B_40_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CheckUnHideEquip_b_u_40_3 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipTrackQuickCraftParam*, const ::MethodInfo*);
    struct Hook_u_u_CheckUnHideEquip_b_u_40_3 { static constexpr ::std::uintptr_t rva = 0xE479670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CheckUnHideEquip>b__40_3"; using Fn = Fn_u_u_CheckUnHideEquip_b_u_40_3; };
    ::System::Boolean u_u_CheckUnHideEquip_b_u_40_3(::RPG::Client::GridFightEquipTrackQuickCraftParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_CHECKUNHIDEEQUIP_B_40_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipTrackQuickCraftParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_CHECKUNHIDEEQUIP_B_40_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CheckUnHideEquip_b_u_40_6 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_CheckUnHideEquip_b_u_40_6 { static constexpr ::std::uintptr_t rva = 0xE479750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CheckUnHideEquip>b__40_6"; using Fn = Fn_u_u_CheckUnHideEquip_b_u_40_6; };
    ::System::Boolean u_u_CheckUnHideEquip_b_u_40_6(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_CHECKUNHIDEEQUIP_B_40_6_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_CHECKUNHIDEEQUIP_B_40_6_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipTrackData) == 0x70, "GridFightEquipTrackData size mismatch");
static_assert(offsetof(GridFightEquipTrackData, HideQuickDressParams) == 0x18, "GridFightEquipTrackData.HideQuickDressParams offset mismatch");
static_assert(offsetof(GridFightEquipTrackData, QuickDressParams) == 0x20, "GridFightEquipTrackData.QuickDressParams offset mismatch");
static_assert(offsetof(GridFightEquipTrackData, AllTracks) == 0x28, "GridFightEquipTrackData.AllTracks offset mismatch");
static_assert(offsetof(GridFightEquipTrackData, QuickCraftParams) == 0x30, "GridFightEquipTrackData.QuickCraftParams offset mismatch");
static_assert(offsetof(GridFightEquipTrackData, TracksToCancel) == 0x38, "GridFightEquipTrackData.TracksToCancel offset mismatch");
static_assert(offsetof(GridFightEquipTrackData, TrackContext) == 0x40, "GridFightEquipTrackData.TrackContext offset mismatch");
static_assert(offsetof(GridFightEquipTrackData, HideQuickCraftParams) == 0x48, "GridFightEquipTrackData.HideQuickCraftParams offset mismatch");
static_assert(offsetof(GridFightEquipTrackData, m_UpdateTrackPromise) == 0x50, "GridFightEquipTrackData.m_UpdateTrackPromise offset mismatch");
static_assert(offsetof(GridFightEquipTrackData, TargetSelector) == 0x58, "GridFightEquipTrackData.TargetSelector offset mismatch");
static_assert(offsetof(GridFightEquipTrackData, HideEquipCountSnapShot) == 0x60, "GridFightEquipTrackData.HideEquipCountSnapShot offset mismatch");
static_assert(offsetof(GridFightEquipTrackData, m_IsQuickOPParamsChanged_k_u_BackingField) == 0x68, "GridFightEquipTrackData.m_IsQuickOPParamsChanged_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
