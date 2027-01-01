#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUEMIRACLEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF3B0F90)
#define RPG_CLIENT_ROGUEMIRACLEDATA_ISMIRACLEEXISTS_OFFSET UNITYSDK_OFFSET(0xF3B0EB0)
#define RPG_CLIENT_ROGUEMIRACLEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF3B0F10)
#define RPG_CLIENT_ROGUEMIRACLEDATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xF3B0FA0)
#define RPG_CLIENT_ROGUEMIRACLEDATA_CREATEDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xF3B1020)
#define RPG_CLIENT_ROGUEMIRACLEDATA_GET_DISPLAYROW_OFFSET UNITYSDK_OFFSET(0xF3B10A0)
#define RPG_CLIENT_ROGUEMIRACLEDATA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xF3B15C0)
#define RPG_CLIENT_ROGUEMIRACLEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0xF3B1600)
#define RPG_CLIENT_ROGUEMIRACLEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0xF3B1710)
#define RPG_CLIENT_ROGUEMIRACLEDATA_REFRESH_OFFSET UNITYSDK_OFFSET(0xF3B1780)
#define RPG_CLIENT_ROGUEMIRACLEDATA_REFRESH_OFFSET_2 UNITYSDK_OFFSET(0xF3B17F0)
#define RPG_CLIENT_ROGUEMIRACLEDATA_ISBROKEN_OFFSET UNITYSDK_OFFSET(0xF3B1860)
#define RPG_CLIENT_ROGUEMIRACLEDATA_REFRESH_OFFSET_3 UNITYSDK_OFFSET(0xF3B1370)
#define RPG_CLIENT_ROGUEMIRACLEDATA_CREATEROWWRAP_OFFSET UNITYSDK_OFFSET(0xF3B18C0)
#define RPG_CLIENT_ROGUEMIRACLEDATA_GET_MIRACLEID_OFFSET UNITYSDK_OFFSET(0xF3B1AC0)
#define RPG_CLIENT_ROGUEMIRACLEDATA_SET_MIRACLEID_OFFSET UNITYSDK_OFFSET(0xF3B1AD0)
#define RPG_CLIENT_ROGUEMIRACLEDATA_GET_MIRACLENAME_OFFSET UNITYSDK_OFFSET(0xF3B1AE0)
#define RPG_CLIENT_ROGUEMIRACLEDATA_GET_MIRACLEBGDESC_OFFSET UNITYSDK_OFFSET(0xF3B1BC0)
#define RPG_CLIENT_ROGUEMIRACLEDATA_GET_MIRACLEICONPATH_OFFSET UNITYSDK_OFFSET(0xF3B1CA0)
#define RPG_CLIENT_ROGUEMIRACLEDATA_GET_MIRACLEFIGUREICONPATH_OFFSET UNITYSDK_OFFSET(0xF3B1D60)
#define RPG_CLIENT_ROGUEMIRACLEDATA_GET_MIRACLEDESC_OFFSET UNITYSDK_OFFSET(0xF3B1E20)
#define RPG_CLIENT_ROGUEMIRACLEDATA_GET_USECOUNT_OFFSET UNITYSDK_OFFSET(0xF3B2010)
#define RPG_CLIENT_ROGUEMIRACLEDATA_SET_USECOUNT_OFFSET UNITYSDK_OFFSET(0xF3B2020)
#define RPG_CLIENT_ROGUEMIRACLEDATA_GET_TOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xF3B2030)
#define RPG_CLIENT_ROGUEMIRACLEDATA_SET_TOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xF3B2040)
#define RPG_CLIENT_ROGUEMIRACLEDATA_GET_MIRACLEDISPLAYID_OFFSET UNITYSDK_OFFSET(0xF3B1120)
#define RPG_CLIENT_ROGUEMIRACLEDATA_GET_DISPLAYROW_OFFSET_2 UNITYSDK_OFFSET(0xF3B1960)
#define RPG_CLIENT_ROGUEMIRACLEDATA_GET_MIRACLEEFFECTID_OFFSET UNITYSDK_OFFSET(0xF3B1240)
#define RPG_CLIENT_ROGUEMIRACLEDATA_GET_EFFECTDISPLAYROW_OFFSET UNITYSDK_OFFSET(0xF3B19D0)

namespace RPG::Client {
namespace offsets {
struct RogueMiracleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70418u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LegacyDisplayRowWrap = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::size_t kField_m_UseCount_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MiracleID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_TotalCount_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3B0F90u;
    static constexpr ::std::uintptr_t kRva_IsMiracleExists = 0xF3B0EB0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF3B0F10u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xF3B0FA0u;
    static constexpr ::std::uintptr_t kRva_CreateDisplayData = 0xF3B1020u;
    static constexpr ::std::uintptr_t kRva_get_DisplayRow = 0xF3B10A0u;
    static constexpr int kSlot_get_DisplayRow = 12;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xF3B15C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0xF3B1600u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Clone = 0xF3B1710u;
    static constexpr int kSlot_Clone = 11;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xF3B1780u;
    static constexpr ::std::uintptr_t kRva_Refresh_2 = 0xF3B17F0u;
    static constexpr ::std::uintptr_t kRva_IsBroken = 0xF3B1860u;
    static constexpr int kSlot_IsBroken = 10;
    static constexpr ::std::uintptr_t kRva_m_Refresh = 0xF3B1370u;
    static constexpr ::std::uintptr_t kRva_m_CreateRowWrap = 0xF3B18C0u;
    static constexpr ::std::uintptr_t kRva_get_MiracleID = 0xF3B1AC0u;
    static constexpr int kSlot_get_MiracleID = 4;
    static constexpr ::std::uintptr_t kRva_set_MiracleID = 0xF3B1AD0u;
    static constexpr ::std::uintptr_t kRva_get_MiracleName = 0xF3B1AE0u;
    static constexpr int kSlot_get_MiracleName = 5;
    static constexpr ::std::uintptr_t kRva_get_MiracleBGDesc = 0xF3B1BC0u;
    static constexpr int kSlot_get_MiracleBGDesc = 6;
    static constexpr ::std::uintptr_t kRva_get_MiracleIconPath = 0xF3B1CA0u;
    static constexpr int kSlot_get_MiracleIconPath = 7;
    static constexpr ::std::uintptr_t kRva_get_MiracleFigureIconPath = 0xF3B1D60u;
    static constexpr int kSlot_get_MiracleFigureIconPath = 8;
    static constexpr ::std::uintptr_t kRva_get_MiracleDesc = 0xF3B1E20u;
    static constexpr int kSlot_get_MiracleDesc = 9;
    static constexpr ::std::uintptr_t kRva_get_UseCount = 0xF3B2010u;
    static constexpr int kSlot_get_UseCount = 13;
    static constexpr ::std::uintptr_t kRva_set_UseCount = 0xF3B2020u;
    static constexpr ::std::uintptr_t kRva_get_TotalCount = 0xF3B2030u;
    static constexpr int kSlot_get_TotalCount = 14;
    static constexpr ::std::uintptr_t kRva_set_TotalCount = 0xF3B2040u;
    static constexpr ::std::uintptr_t kRva_get_u_MiracleDisplayID = 0xF3B1120u;
    static constexpr ::std::uintptr_t kRva_get_u_DisplayRow = 0xF3B1960u;
    static constexpr ::std::uintptr_t kRva_get_u_MiracleEffectID = 0xF3B1240u;
    static constexpr ::std::uintptr_t kRva_get_u_EffectDisplayRow = 0xF3B19D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMiracleData_TypeDefinitionIndex = 70418u;
#pragma pack(push, 1)
class RogueMiracleData : public ::Il2CppObject {
public:
    ::RPG::Client::IRogueMiracleLegacyDisplayRow* m_LegacyDisplayRowWrap; // 0x10
    ::RPG::Client::IRogueMiracleRowWrap* m_Row; // 0x18
    ::System::UInt32 m_UseCount_k_u_BackingField; // 0x20
    ::System::UInt32 m_MiracleID_k_u_BackingField; // 0x24
    ::System::UInt32 m_TotalCount_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3B0F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IsMiracleExists = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsMiracleExists { static constexpr ::std::uintptr_t rva = 0xF3B0EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMiracleExists"; using Fn = Fn_IsMiracleExists; };
    static ::System::Boolean IsMiracleExists(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDATA_ISMIRACLEEXISTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDATA_ISMIRACLEEXISTS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueMiracleData* (*)(::EFDAIBDBFEA*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF3B0F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueMiracleData* Create(::EFDAIBDBFEA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMiracleData* (*)(::EFDAIBDBFEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::RogueMiracleData* (*)(::KOFMGCNIMIN*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xF3B0FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::RogueMiracleData* Create_2(::KOFMGCNIMIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMiracleData* (*)(::KOFMGCNIMIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDATA_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateDisplayData = ::RPG::Client::RogueMiracleData* (*)(::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateDisplayData { static constexpr ::std::uintptr_t rva = 0xF3B1020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDisplayData"; using Fn = Fn_CreateDisplayData; };
    static ::RPG::Client::RogueMiracleData* CreateDisplayData(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDATA_CREATEDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMiracleData* (*)(::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDATA_CREATEDISPLAYDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_DisplayRow = ::RPG::Client::IRogueMiracleLegacyDisplayRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayRow { static constexpr ::std::uintptr_t rva = 0xF3B10A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_DisplayRow"; using Fn = Fn_get_DisplayRow; };
    ::RPG::Client::IRogueMiracleLegacyDisplayRow* get_DisplayRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDATA_GET_DISPLAYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueMiracleLegacyDisplayRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDATA_GET_DISPLAYROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueMiracleLegacyDisplayRow* CallVirtual_get_DisplayRow() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueMiracleLegacyDisplayRow*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xF3B15C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDATA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDATA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xF3B1600u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDATA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDATA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Clone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xF3B1710u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Il2CppObject* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDATA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDATA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::EFDAIBDBFEA*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xF3B1780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::EFDAIBDBFEA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDATA_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EFDAIBDBFEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDATA_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Refresh_2 = ::System::Void (*)(void*, ::KOFMGCNIMIN*, const ::MethodInfo*);
    struct Hook_Refresh_2 { static constexpr ::std::uintptr_t rva = 0xF3B17F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh_2; };
    ::System::Void Refresh_2(::KOFMGCNIMIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDATA_REFRESH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KOFMGCNIMIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDATA_REFRESH_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsBroken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsBroken { static constexpr ::std::uintptr_t rva = 0xF3B1860u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IsBroken"; using Fn = Fn_IsBroken; };
    ::System::Boolean IsBroken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDATA_ISBROKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDATA_ISBROKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsBroken() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_Refresh = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_Refresh { static constexpr ::std::uintptr_t rva = 0xF3B1370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Refresh"; using Fn = Fn_m_Refresh; };
    ::System::Void m_Refresh(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDATA_REFRESH_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDATA_REFRESH_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CreateRowWrap = ::RPG::Client::IRogueMiracleRowWrap* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CreateRowWrap { static constexpr ::std::uintptr_t rva = 0xF3B18C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateRowWrap"; using Fn = Fn_m_CreateRowWrap; };
    static ::RPG::Client::IRogueMiracleRowWrap* m_CreateRowWrap(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDATA_CREATEROWWRAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueMiracleRowWrap* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDATA_CREATEROWWRAP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_MiracleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleID { static constexpr ::std::uintptr_t rva = 0xF3B1AC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_MiracleID"; using Fn = Fn_get_MiracleID; };
    ::System::UInt32 get_MiracleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDATA_GET_MIRACLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDATA_GET_MIRACLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MiracleID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_MiracleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MiracleID { static constexpr ::std::uintptr_t rva = 0xF3B1AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MiracleID"; using Fn = Fn_set_MiracleID; };
    ::System::Void set_MiracleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDATA_SET_MIRACLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDATA_SET_MIRACLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MiracleName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleName { static constexpr ::std::uintptr_t rva = 0xF3B1AE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_MiracleName"; using Fn = Fn_get_MiracleName; };
    ::RPG::Client::TextID get_MiracleName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDATA_GET_MIRACLENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDATA_GET_MIRACLENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_MiracleName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_MiracleBGDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleBGDesc { static constexpr ::std::uintptr_t rva = 0xF3B1BC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_MiracleBGDesc"; using Fn = Fn_get_MiracleBGDesc; };
    ::RPG::Client::TextID get_MiracleBGDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDATA_GET_MIRACLEBGDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDATA_GET_MIRACLEBGDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_MiracleBGDesc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_MiracleIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleIconPath { static constexpr ::std::uintptr_t rva = 0xF3B1CA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_MiracleIconPath"; using Fn = Fn_get_MiracleIconPath; };
    ::System::String* get_MiracleIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDATA_GET_MIRACLEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDATA_GET_MIRACLEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MiracleIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_MiracleFigureIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleFigureIconPath { static constexpr ::std::uintptr_t rva = 0xF3B1D60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_MiracleFigureIconPath"; using Fn = Fn_get_MiracleFigureIconPath; };
    ::System::String* get_MiracleFigureIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDATA_GET_MIRACLEFIGUREICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDATA_GET_MIRACLEFIGUREICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MiracleFigureIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_MiracleDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleDesc { static constexpr ::std::uintptr_t rva = 0xF3B1E20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_MiracleDesc"; using Fn = Fn_get_MiracleDesc; };
    ::System::String* get_MiracleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDATA_GET_MIRACLEDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDATA_GET_MIRACLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MiracleDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_UseCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseCount { static constexpr ::std::uintptr_t rva = 0xF3B2010u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_UseCount"; using Fn = Fn_get_UseCount; };
    ::System::UInt32 get_UseCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDATA_GET_USECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDATA_GET_USECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_UseCount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_set_UseCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UseCount { static constexpr ::std::uintptr_t rva = 0xF3B2020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseCount"; using Fn = Fn_set_UseCount; };
    ::System::Void set_UseCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDATA_SET_USECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDATA_SET_USECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalCount { static constexpr ::std::uintptr_t rva = 0xF3B2030u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_TotalCount"; using Fn = Fn_get_TotalCount; };
    ::System::UInt32 get_TotalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDATA_GET_TOTALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDATA_GET_TOTALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_TotalCount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_TotalCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalCount { static constexpr ::std::uintptr_t rva = 0xF3B2040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalCount"; using Fn = Fn_set_TotalCount; };
    ::System::Void set_TotalCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDATA_SET_TOTALCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDATA_SET_TOTALCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_MiracleDisplayID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_MiracleDisplayID { static constexpr ::std::uintptr_t rva = 0xF3B1120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__MiracleDisplayID"; using Fn = Fn_get_u_MiracleDisplayID; };
    ::System::UInt32 get_u_MiracleDisplayID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDATA_GET_MIRACLEDISPLAYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDATA_GET_MIRACLEDISPLAYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_DisplayRow = ::RPG::GameCore::RogueMiracleDisplayRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DisplayRow { static constexpr ::std::uintptr_t rva = 0xF3B1960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DisplayRow"; using Fn = Fn_get_u_DisplayRow; };
    ::RPG::GameCore::RogueMiracleDisplayRow* get_u_DisplayRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDATA_GET_DISPLAYROW_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMiracleDisplayRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDATA_GET_DISPLAYROW_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_MiracleEffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_MiracleEffectID { static constexpr ::std::uintptr_t rva = 0xF3B1240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__MiracleEffectID"; using Fn = Fn_get_u_MiracleEffectID; };
    ::System::UInt32 get_u_MiracleEffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDATA_GET_MIRACLEEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDATA_GET_MIRACLEEFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_EffectDisplayRow = ::RPG::GameCore::RogueMiracleEffectRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_EffectDisplayRow { static constexpr ::std::uintptr_t rva = 0xF3B19D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__EffectDisplayRow"; using Fn = Fn_get_u_EffectDisplayRow; };
    ::RPG::GameCore::RogueMiracleEffectRow* get_u_EffectDisplayRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDATA_GET_EFFECTDISPLAYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMiracleEffectRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDATA_GET_EFFECTDISPLAYROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMiracleData) == 0x30, "RogueMiracleData size mismatch");
static_assert(offsetof(RogueMiracleData, m_LegacyDisplayRowWrap) == 0x10, "RogueMiracleData.m_LegacyDisplayRowWrap offset mismatch");
static_assert(offsetof(RogueMiracleData, m_Row) == 0x18, "RogueMiracleData.m_Row offset mismatch");
static_assert(offsetof(RogueMiracleData, m_UseCount_k_u_BackingField) == 0x20, "RogueMiracleData.m_UseCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMiracleData, m_MiracleID_k_u_BackingField) == 0x24, "RogueMiracleData.m_MiracleID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMiracleData, m_TotalCount_k_u_BackingField) == 0x28, "RogueMiracleData.m_TotalCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
