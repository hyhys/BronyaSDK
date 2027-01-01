#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PixAirPlaneStatus.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEF70F50)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_TRYCREATE_OFFSET UNITYSDK_OFFSET(0xEF70D60)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SETNOTOBTAINED_OFFSET UNITYSDK_OFFSET(0xEF6A700)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SETUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEF6CDB0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_PLANEID_OFFSET UNITYSDK_OFFSET(0xEF70FD0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_PLANEID_OFFSET UNITYSDK_OFFSET(0xEF70FE0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xEF70FF0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xEF71000)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_BASELIFE_OFFSET UNITYSDK_OFFSET(0xEF71010)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_BASELIFE_OFFSET UNITYSDK_OFFSET(0xEF71020)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_BASEHP_OFFSET UNITYSDK_OFFSET(0xEF71030)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_BASEHP_OFFSET UNITYSDK_OFFSET(0xEF71040)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_MODELPATH_OFFSET UNITYSDK_OFFSET(0xEF71050)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_MODELPATH_OFFSET UNITYSDK_OFFSET(0xEF71060)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEF71070)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_NAME_OFFSET UNITYSDK_OFFSET(0xEF71080)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xEF71090)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xEF710A0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_LARGEPLANEICONPATH_OFFSET UNITYSDK_OFFSET(0xEF710B0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_LARGEPLANEICONPATH_OFFSET UNITYSDK_OFFSET(0xEF710C0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_OWNERICONPATH_OFFSET UNITYSDK_OFFSET(0xEF710D0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_OWNERICONPATH_OFFSET UNITYSDK_OFFSET(0xEF710E0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_OWNERNAME_OFFSET UNITYSDK_OFFSET(0xEF710F0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_OWNERNAME_OFFSET UNITYSDK_OFFSET(0xEF71100)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_OWNERDESC_OFFSET UNITYSDK_OFFSET(0xEF71110)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_OWNERDESC_OFFSET UNITYSDK_OFFSET(0xEF71120)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_COREEQUIPID_OFFSET UNITYSDK_OFFSET(0xEF71130)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_COREEQUIPID_OFFSET UNITYSDK_OFFSET(0xEF71140)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_EQUIPIDLIST_OFFSET UNITYSDK_OFFSET(0xEF71150)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_EQUIPIDLIST_OFFSET UNITYSDK_OFFSET(0xEF71160)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_UNLOCKSCORE_OFFSET UNITYSDK_OFFSET(0xEF71170)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_UNLOCKSCORE_OFFSET UNITYSDK_OFFSET(0xEF71180)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_PURCHASEITEMID_OFFSET UNITYSDK_OFFSET(0xEF71190)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_PURCHASEITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xEF712A0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_ISSELECTABLE_OFFSET UNITYSDK_OFFSET(0xEF713B0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_ISSELECTABLE_OFFSET UNITYSDK_OFFSET(0xEF713C0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirPlaneData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84058u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EquipIDList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LargePlaneIconPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OwnerIconPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ModelPath_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_UnLockScore_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_OwnerName_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_BaseHP_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_CoreEquipID_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_BaseLife_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_m_IsSelectable_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_PlaneID_k_u_BackingField = 0x74u;
    static constexpr ::std::size_t kField_m_OwnerDesc_k_u_BackingField = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF70F50u;
    static constexpr ::std::uintptr_t kRva_TryCreate = 0xEF70D60u;
    static constexpr ::std::uintptr_t kRva_SetNotObtained = 0xEF6A700u;
    static constexpr ::std::uintptr_t kRva_SetUnlocked = 0xEF6CDB0u;
    static constexpr ::std::uintptr_t kRva_get_PlaneID = 0xEF70FD0u;
    static constexpr ::std::uintptr_t kRva_set_PlaneID = 0xEF70FE0u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xEF70FF0u;
    static constexpr ::std::uintptr_t kRva_set_Status = 0xEF71000u;
    static constexpr ::std::uintptr_t kRva_get_BaseLife = 0xEF71010u;
    static constexpr ::std::uintptr_t kRva_set_BaseLife = 0xEF71020u;
    static constexpr ::std::uintptr_t kRva_get_BaseHP = 0xEF71030u;
    static constexpr ::std::uintptr_t kRva_set_BaseHP = 0xEF71040u;
    static constexpr ::std::uintptr_t kRva_get_ModelPath = 0xEF71050u;
    static constexpr ::std::uintptr_t kRva_set_ModelPath = 0xEF71060u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xEF71070u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xEF71080u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xEF71090u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xEF710A0u;
    static constexpr ::std::uintptr_t kRva_get_LargePlaneIconPath = 0xEF710B0u;
    static constexpr ::std::uintptr_t kRva_set_LargePlaneIconPath = 0xEF710C0u;
    static constexpr ::std::uintptr_t kRva_get_OwnerIconPath = 0xEF710D0u;
    static constexpr ::std::uintptr_t kRva_set_OwnerIconPath = 0xEF710E0u;
    static constexpr ::std::uintptr_t kRva_get_OwnerName = 0xEF710F0u;
    static constexpr ::std::uintptr_t kRva_set_OwnerName = 0xEF71100u;
    static constexpr ::std::uintptr_t kRva_get_OwnerDesc = 0xEF71110u;
    static constexpr ::std::uintptr_t kRva_set_OwnerDesc = 0xEF71120u;
    static constexpr ::std::uintptr_t kRva_get_CoreEquipID = 0xEF71130u;
    static constexpr ::std::uintptr_t kRva_set_CoreEquipID = 0xEF71140u;
    static constexpr ::std::uintptr_t kRva_get_EquipIDList = 0xEF71150u;
    static constexpr ::std::uintptr_t kRva_set_EquipIDList = 0xEF71160u;
    static constexpr ::std::uintptr_t kRva_get_UnLockScore = 0xEF71170u;
    static constexpr ::std::uintptr_t kRva_set_UnLockScore = 0xEF71180u;
    static constexpr ::std::uintptr_t kRva_get_PurchaseItemID = 0xEF71190u;
    static constexpr ::std::uintptr_t kRva_get_PurchaseItemCount = 0xEF712A0u;
    static constexpr ::std::uintptr_t kRva_get_IsSelectable = 0xEF713B0u;
    static constexpr ::std::uintptr_t kRva_set_IsSelectable = 0xEF713C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirPlaneData_TypeDefinitionIndex = 84058u;
#pragma pack(push, 1)
class PixAirPlaneData : public ::Il2CppObject {
public:
    ::System::String* m_IconPath_k_u_BackingField; // 0x10
    ::Il2CppArray<::System::UInt32>* m_EquipIDList_k_u_BackingField; // 0x18
    ::System::String* m_LargePlaneIconPath_k_u_BackingField; // 0x20
    ::System::String* m_OwnerIconPath_k_u_BackingField; // 0x28
    ::System::String* m_ModelPath_k_u_BackingField; // 0x30
    ::RPG::Client::PixAir::PixAirPlaneStatus m_Status_k_u_BackingField; // 0x38
    ::System::UInt32 m_UnLockScore_k_u_BackingField; // 0x3C
    ::RPG::Client::TextID m_OwnerName_k_u_BackingField; // 0x40
    ::RPG::GameCore::FixPoint m_BaseHP_k_u_BackingField; // 0x50
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x58
    ::System::UInt32 m_CoreEquipID_k_u_BackingField; // 0x68
    ::System::Int32 m_BaseLife_k_u_BackingField; // 0x6C
    ::System::Boolean m_IsSelectable_k_u_BackingField; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::System::UInt32 m_PlaneID_k_u_BackingField; // 0x74
    ::RPG::Client::TextID m_OwnerDesc_k_u_BackingField; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF70F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryCreate = ::RPG::Client::PixAir::PixAirPlaneData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_TryCreate { static constexpr ::std::uintptr_t rva = 0xEF70D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreate"; using Fn = Fn_TryCreate; };
    static ::RPG::Client::PixAir::PixAirPlaneData* TryCreate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_TRYCREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirPlaneData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_TRYCREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetNotObtained = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetNotObtained { static constexpr ::std::uintptr_t rva = 0xEF6A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNotObtained"; using Fn = Fn_SetNotObtained; };
    ::System::Void SetNotObtained(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SETNOTOBTAINED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SETNOTOBTAINED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetUnlocked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetUnlocked { static constexpr ::std::uintptr_t rva = 0xEF6CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUnlocked"; using Fn = Fn_SetUnlocked; };
    ::System::Void SetUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SETUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SETUNLOCKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlaneID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlaneID { static constexpr ::std::uintptr_t rva = 0xEF70FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlaneID"; using Fn = Fn_get_PlaneID; };
    ::System::UInt32 get_PlaneID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_PLANEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_PLANEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlaneID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlaneID { static constexpr ::std::uintptr_t rva = 0xEF70FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlaneID"; using Fn = Fn_set_PlaneID; };
    ::System::Void set_PlaneID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_PLANEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_PLANEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Status = ::RPG::Client::PixAir::PixAirPlaneStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xEF70FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::RPG::Client::PixAir::PixAirPlaneStatus get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirPlaneStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirPlaneStatus, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0xEF71000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::RPG::Client::PixAir::PixAirPlaneStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirPlaneStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BaseLife = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseLife { static constexpr ::std::uintptr_t rva = 0xEF71010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseLife"; using Fn = Fn_get_BaseLife; };
    ::System::Int32 get_BaseLife(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_BASELIFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_BASELIFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BaseLife = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_BaseLife { static constexpr ::std::uintptr_t rva = 0xEF71020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseLife"; using Fn = Fn_set_BaseLife; };
    ::System::Void set_BaseLife(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_BASELIFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_BASELIFE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BaseHP = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseHP { static constexpr ::std::uintptr_t rva = 0xEF71030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseHP"; using Fn = Fn_get_BaseHP; };
    ::RPG::GameCore::FixPoint get_BaseHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_BASEHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_BASEHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BaseHP = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_BaseHP { static constexpr ::std::uintptr_t rva = 0xEF71040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseHP"; using Fn = Fn_set_BaseHP; };
    ::System::Void set_BaseHP(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_BASEHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_BASEHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModelPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelPath { static constexpr ::std::uintptr_t rva = 0xEF71050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModelPath"; using Fn = Fn_get_ModelPath; };
    ::System::String* get_ModelPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_MODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_MODELPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ModelPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ModelPath { static constexpr ::std::uintptr_t rva = 0xEF71060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModelPath"; using Fn = Fn_set_ModelPath; };
    ::System::Void set_ModelPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_MODELPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_MODELPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xEF71070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xEF71080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xEF71090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xEF710A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LargePlaneIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LargePlaneIconPath { static constexpr ::std::uintptr_t rva = 0xEF710B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LargePlaneIconPath"; using Fn = Fn_get_LargePlaneIconPath; };
    ::System::String* get_LargePlaneIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_LARGEPLANEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_LARGEPLANEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LargePlaneIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LargePlaneIconPath { static constexpr ::std::uintptr_t rva = 0xEF710C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LargePlaneIconPath"; using Fn = Fn_set_LargePlaneIconPath; };
    ::System::Void set_LargePlaneIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_LARGEPLANEICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_LARGEPLANEICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnerIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerIconPath { static constexpr ::std::uintptr_t rva = 0xEF710D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerIconPath"; using Fn = Fn_get_OwnerIconPath; };
    ::System::String* get_OwnerIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_OWNERICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_OWNERICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnerIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_OwnerIconPath { static constexpr ::std::uintptr_t rva = 0xEF710E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerIconPath"; using Fn = Fn_set_OwnerIconPath; };
    ::System::Void set_OwnerIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_OWNERICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_OWNERICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnerName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerName { static constexpr ::std::uintptr_t rva = 0xEF710F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerName"; using Fn = Fn_get_OwnerName; };
    ::RPG::Client::TextID get_OwnerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_OWNERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_OWNERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnerName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_OwnerName { static constexpr ::std::uintptr_t rva = 0xEF71100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerName"; using Fn = Fn_set_OwnerName; };
    ::System::Void set_OwnerName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_OWNERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_OWNERNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnerDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerDesc { static constexpr ::std::uintptr_t rva = 0xEF71110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerDesc"; using Fn = Fn_get_OwnerDesc; };
    ::RPG::Client::TextID get_OwnerDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_OWNERDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_OWNERDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnerDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_OwnerDesc { static constexpr ::std::uintptr_t rva = 0xEF71120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerDesc"; using Fn = Fn_set_OwnerDesc; };
    ::System::Void set_OwnerDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_OWNERDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_OWNERDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CoreEquipID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoreEquipID { static constexpr ::std::uintptr_t rva = 0xEF71130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoreEquipID"; using Fn = Fn_get_CoreEquipID; };
    ::System::UInt32 get_CoreEquipID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_COREEQUIPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_COREEQUIPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CoreEquipID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CoreEquipID { static constexpr ::std::uintptr_t rva = 0xEF71140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoreEquipID"; using Fn = Fn_set_CoreEquipID; };
    ::System::Void set_CoreEquipID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_COREEQUIPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_COREEQUIPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquipIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipIDList { static constexpr ::std::uintptr_t rva = 0xEF71150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipIDList"; using Fn = Fn_get_EquipIDList; };
    ::Il2CppArray<::System::UInt32>* get_EquipIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_EQUIPIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_EQUIPIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipIDList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_EquipIDList { static constexpr ::std::uintptr_t rva = 0xEF71160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipIDList"; using Fn = Fn_set_EquipIDList; };
    ::System::Void set_EquipIDList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_EQUIPIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_EQUIPIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnLockScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnLockScore { static constexpr ::std::uintptr_t rva = 0xEF71170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnLockScore"; using Fn = Fn_get_UnLockScore; };
    ::System::UInt32 get_UnLockScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_UNLOCKSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_UNLOCKSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnLockScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UnLockScore { static constexpr ::std::uintptr_t rva = 0xEF71180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnLockScore"; using Fn = Fn_set_UnLockScore; };
    ::System::Void set_UnLockScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_UNLOCKSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_UNLOCKSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PurchaseItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PurchaseItemID { static constexpr ::std::uintptr_t rva = 0xEF71190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PurchaseItemID"; using Fn = Fn_get_PurchaseItemID; };
    ::System::UInt32 get_PurchaseItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_PURCHASEITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_PURCHASEITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PurchaseItemCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PurchaseItemCount { static constexpr ::std::uintptr_t rva = 0xEF712A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PurchaseItemCount"; using Fn = Fn_get_PurchaseItemCount; };
    ::System::UInt32 get_PurchaseItemCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_PURCHASEITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_PURCHASEITEMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSelectable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelectable { static constexpr ::std::uintptr_t rva = 0xEF713B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelectable"; using Fn = Fn_get_IsSelectable; };
    ::System::Boolean get_IsSelectable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_ISSELECTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_GET_ISSELECTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSelectable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSelectable { static constexpr ::std::uintptr_t rva = 0xEF713C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSelectable"; using Fn = Fn_set_IsSelectable; };
    ::System::Void set_IsSelectable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_ISSELECTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEDATA_SET_ISSELECTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirPlaneData) == 0x88, "PixAirPlaneData size mismatch");
static_assert(offsetof(PixAirPlaneData, m_IconPath_k_u_BackingField) == 0x10, "PixAirPlaneData.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirPlaneData, m_EquipIDList_k_u_BackingField) == 0x18, "PixAirPlaneData.m_EquipIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirPlaneData, m_LargePlaneIconPath_k_u_BackingField) == 0x20, "PixAirPlaneData.m_LargePlaneIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirPlaneData, m_OwnerIconPath_k_u_BackingField) == 0x28, "PixAirPlaneData.m_OwnerIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirPlaneData, m_ModelPath_k_u_BackingField) == 0x30, "PixAirPlaneData.m_ModelPath_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirPlaneData, m_Status_k_u_BackingField) == 0x38, "PixAirPlaneData.m_Status_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirPlaneData, m_UnLockScore_k_u_BackingField) == 0x3C, "PixAirPlaneData.m_UnLockScore_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirPlaneData, m_OwnerName_k_u_BackingField) == 0x40, "PixAirPlaneData.m_OwnerName_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirPlaneData, m_BaseHP_k_u_BackingField) == 0x50, "PixAirPlaneData.m_BaseHP_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirPlaneData, m_Name_k_u_BackingField) == 0x58, "PixAirPlaneData.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirPlaneData, m_CoreEquipID_k_u_BackingField) == 0x68, "PixAirPlaneData.m_CoreEquipID_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirPlaneData, m_BaseLife_k_u_BackingField) == 0x6C, "PixAirPlaneData.m_BaseLife_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirPlaneData, m_IsSelectable_k_u_BackingField) == 0x70, "PixAirPlaneData.m_IsSelectable_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirPlaneData, m_PlaneID_k_u_BackingField) == 0x74, "PixAirPlaneData.m_PlaneID_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirPlaneData, m_OwnerDesc_k_u_BackingField) == 0x78, "PixAirPlaneData.m_OwnerDesc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
