#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro.h"

#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF3E4960)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xF3E6350)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF3E4320)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF3E37B0)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_GETROGUEBUFFINFO_OFFSET UNITYSDK_OFFSET(0xF3E49F0)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_GETROGUEMIRACLEINFO_OFFSET UNITYSDK_OFFSET(0xF3E4B90)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_GETROGUETOURNHEXINFO_OFFSET UNITYSDK_OFFSET(0xF3E4D30)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_GETROGUEFORMULAINFO_OFFSET UNITYSDK_OFFSET(0xF3E4E30)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_GETROGUEKEYWORDINFO_OFFSET UNITYSDK_OFFSET(0xF3E4FD0)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_GETROGUETOURNTITANBLESSINFO_OFFSET UNITYSDK_OFFSET(0xF3E5170)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_GETROGUETOURNPERSONASTYLEINFO_OFFSET UNITYSDK_OFFSET(0xF3E5270)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_GETROGUETOURNPERSONAROOMCARDDECKINFO_OFFSET UNITYSDK_OFFSET(0xF3E5370)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_GETROGUEDEBUGINFO_OFFSET UNITYSDK_OFFSET(0xF3E5470)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF3E4430)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_ISEXPIRED_OFFSET UNITYSDK_OFFSET(0xF3E60A0)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_SETLOCALTIME_OFFSET UNITYSDK_OFFSET(0xF3E4800)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_RENAME_OFFSET UNITYSDK_OFFSET(0xF3E4230)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_SYNCROGUECOIN_OFFSET UNITYSDK_OFFSET(0xF3E57F0)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_SYNCAVATARDATA_OFFSET UNITYSDK_OFFSET(0xF3E58C0)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_SYNCLINEUPAVATARIDS_OFFSET UNITYSDK_OFFSET(0xF3E5B70)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0xF3E60E0)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_SET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0xF3E60F0)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_TIME_OFFSET UNITYSDK_OFFSET(0xF3E6100)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_SET_TIME_OFFSET UNITYSDK_OFFSET(0xF3E6110)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_ENDTIME_OFFSET UNITYSDK_OFFSET(0xF3E6120)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_LOCALTIME_OFFSET UNITYSDK_OFFSET(0xF3E61C0)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_SET_LOCALTIME_OFFSET UNITYSDK_OFFSET(0xF3E61D0)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_ISNAMEEMPTY_OFFSET UNITYSDK_OFFSET(0xF3E61E0)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_LINEUPAVATARIDS_OFFSET UNITYSDK_OFFSET(0xF3E6260)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_SET_LINEUPAVATARIDS_OFFSET UNITYSDK_OFFSET(0xF3E6270)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF3E5630)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_SET_NAME_OFFSET UNITYSDK_OFFSET(0xF3E5780)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_SEASONDATA_OFFSET UNITYSDK_OFFSET(0xF3E6280)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_SET_SEASONDATA_OFFSET UNITYSDK_OFFSET(0xF3E6290)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_AVATARDATALIST_OFFSET UNITYSDK_OFFSET(0xF3E62A0)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_SET_AVATARDATALIST_OFFSET UNITYSDK_OFFSET(0xF3E62B0)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_ROGUECOINNUM_OFFSET UNITYSDK_OFFSET(0xF3E62C0)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_SET_ROGUECOINNUM_OFFSET UNITYSDK_OFFSET(0xF3E62D0)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_BUFFINFO_OFFSET UNITYSDK_OFFSET(0xF3E4A40)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_MIRACLEINFO_OFFSET UNITYSDK_OFFSET(0xF3E4BE0)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_HEXINFO_OFFSET UNITYSDK_OFFSET(0xF3E4DC0)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_FORMULAINFO_OFFSET UNITYSDK_OFFSET(0xF3E4E80)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_TITANBLESSINFO_OFFSET UNITYSDK_OFFSET(0xF3E5200)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_STYLEINFO_OFFSET UNITYSDK_OFFSET(0xF3E5300)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_ROOMCARDDECKINFO_OFFSET UNITYSDK_OFFSET(0xF3E5400)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_KEYWORDINFO_OFFSET UNITYSDK_OFFSET(0xF3E5020)
#define RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_ENABLEGODMODE_OFFSET UNITYSDK_OFFSET(0xF3E62E0)

namespace RPG::Client {
namespace offsets {
struct RogueTournArchiveData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70638u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarDataList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LineupAvatarIDs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Name = 0x20u;
    static constexpr ::std::size_t kField_m_GameData = 0x28u;
    static constexpr ::std::size_t kField_m_SeasonData_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_LocalTime_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_RogueCoinNum_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_SlotIndex_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_Time_k_u_BackingField = 0x48u;
    static constexpr ::std::uint32_t kStatic_DefaultArchiveName = 0x15F80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3E4960u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF3E6350u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF3E4320u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF3E37B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetRogueBuffInfo = 0xF3E49F0u;
    static constexpr int kSlot_GetRogueBuffInfo = 5;
    static constexpr ::std::uintptr_t kRva_GetRogueMiracleInfo = 0xF3E4B90u;
    static constexpr int kSlot_GetRogueMiracleInfo = 6;
    static constexpr ::std::uintptr_t kRva_GetRogueTournHexInfo = 0xF3E4D30u;
    static constexpr int kSlot_GetRogueTournHexInfo = 7;
    static constexpr ::std::uintptr_t kRva_GetRogueFormulaInfo = 0xF3E4E30u;
    static constexpr int kSlot_GetRogueFormulaInfo = 8;
    static constexpr ::std::uintptr_t kRva_GetRogueKeywordInfo = 0xF3E4FD0u;
    static constexpr int kSlot_GetRogueKeywordInfo = 9;
    static constexpr ::std::uintptr_t kRva_GetRogueTournTitanBlessInfo = 0xF3E5170u;
    static constexpr int kSlot_GetRogueTournTitanBlessInfo = 12;
    static constexpr ::std::uintptr_t kRva_GetRogueTournPersonaStyleInfo = 0xF3E5270u;
    static constexpr int kSlot_GetRogueTournPersonaStyleInfo = 13;
    static constexpr ::std::uintptr_t kRva_GetRogueTournPersonaRoomCardDeckInfo = 0xF3E5370u;
    static constexpr int kSlot_GetRogueTournPersonaRoomCardDeckInfo = 14;
    static constexpr ::std::uintptr_t kRva_GetRogueDebugInfo = 0xF3E5470u;
    static constexpr int kSlot_GetRogueDebugInfo = 10;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF3E4430u;
    static constexpr ::std::uintptr_t kRva_IsExpired = 0xF3E60A0u;
    static constexpr ::std::uintptr_t kRva_SetLocalTime = 0xF3E4800u;
    static constexpr ::std::uintptr_t kRva_Rename = 0xF3E4230u;
    static constexpr ::std::uintptr_t kRva_m_SyncRogueCoin = 0xF3E57F0u;
    static constexpr ::std::uintptr_t kRva_m_SyncAvatarData = 0xF3E58C0u;
    static constexpr ::std::uintptr_t kRva_m_SyncLineupAvatarIDs = 0xF3E5B70u;
    static constexpr ::std::uintptr_t kRva_get_SlotIndex = 0xF3E60E0u;
    static constexpr ::std::uintptr_t kRva_set_SlotIndex = 0xF3E60F0u;
    static constexpr ::std::uintptr_t kRva_get_Time = 0xF3E6100u;
    static constexpr ::std::uintptr_t kRva_set_Time = 0xF3E6110u;
    static constexpr ::std::uintptr_t kRva_get_EndTime = 0xF3E6120u;
    static constexpr ::std::uintptr_t kRva_get_LocalTime = 0xF3E61C0u;
    static constexpr ::std::uintptr_t kRva_set_LocalTime = 0xF3E61D0u;
    static constexpr ::std::uintptr_t kRva_get_IsNameEmpty = 0xF3E61E0u;
    static constexpr ::std::uintptr_t kRva_get_LineupAvatarIDs = 0xF3E6260u;
    static constexpr ::std::uintptr_t kRva_set_LineupAvatarIDs = 0xF3E6270u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF3E5630u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xF3E5780u;
    static constexpr ::std::uintptr_t kRva_get_SeasonData = 0xF3E6280u;
    static constexpr ::std::uintptr_t kRva_set_SeasonData = 0xF3E6290u;
    static constexpr ::std::uintptr_t kRva_get_AvatarDataList = 0xF3E62A0u;
    static constexpr ::std::uintptr_t kRva_set_AvatarDataList = 0xF3E62B0u;
    static constexpr ::std::uintptr_t kRva_get_RogueCoinNum = 0xF3E62C0u;
    static constexpr int kSlot_get_RogueCoinNum = 11;
    static constexpr ::std::uintptr_t kRva_set_RogueCoinNum = 0xF3E62D0u;
    static constexpr ::std::uintptr_t kRva_get_BuffInfo = 0xF3E4A40u;
    static constexpr ::std::uintptr_t kRva_get_MiracleInfo = 0xF3E4BE0u;
    static constexpr ::std::uintptr_t kRva_get_HexInfo = 0xF3E4DC0u;
    static constexpr ::std::uintptr_t kRva_get_FormulaInfo = 0xF3E4E80u;
    static constexpr ::std::uintptr_t kRva_get_TitanBlessInfo = 0xF3E5200u;
    static constexpr ::std::uintptr_t kRva_get_StyleInfo = 0xF3E5300u;
    static constexpr ::std::uintptr_t kRva_get_RoomCardDeckInfo = 0xF3E5400u;
    static constexpr ::std::uintptr_t kRva_get_KeywordInfo = 0xF3E5020u;
    static constexpr ::std::uintptr_t kRva_get_EnableGodMode = 0xF3E62E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournArchiveData_TypeDefinitionIndex = 70638u;
#pragma pack(push, 1)
class RogueTournArchiveData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* m_AvatarDataList_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_LineupAvatarIDs_k_u_BackingField; // 0x18
    ::System::String* m_Name; // 0x20
    ::RPG::Client::IRogueTournGame* m_GameData; // 0x28
    ::RPG::Client::RogueTournSeasonData* m_SeasonData_k_u_BackingField; // 0x30
    ::System::Int64 m_LocalTime_k_u_BackingField; // 0x38
    ::System::UInt32 m_RogueCoinNum_k_u_BackingField; // 0x40
    ::System::UInt32 m_SlotIndex_k_u_BackingField; // 0x44
    ::RPG::Client::DateTimePro m_Time_k_u_BackingField; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_DefaultArchiveName() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournArchiveData_TypeDefinitionIndex, 0x15F80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3E4960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF3E6350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTournArchiveData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF3E4320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournArchiveData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournArchiveData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF3E37B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetRogueBuffInfo = ::RPG::Client::RogueBuffInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueBuffInfo { static constexpr ::std::uintptr_t rva = 0xF3E49F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetRogueBuffInfo"; using Fn = Fn_GetRogueBuffInfo; };
    ::RPG::Client::RogueBuffInfo* GetRogueBuffInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_GETROGUEBUFFINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueBuffInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_GETROGUEBUFFINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueBuffInfo* CallVirtual_GetRogueBuffInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueBuffInfo*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetRogueMiracleInfo = ::RPG::Client::IRogueMiracleInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueMiracleInfo { static constexpr ::std::uintptr_t rva = 0xF3E4B90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetRogueMiracleInfo"; using Fn = Fn_GetRogueMiracleInfo; };
    ::RPG::Client::IRogueMiracleInfo* GetRogueMiracleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_GETROGUEMIRACLEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueMiracleInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_GETROGUEMIRACLEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueMiracleInfo* CallVirtual_GetRogueMiracleInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueMiracleInfo*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetRogueTournHexInfo = ::RPG::Client::RogueTournHexInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueTournHexInfo { static constexpr ::std::uintptr_t rva = 0xF3E4D30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetRogueTournHexInfo"; using Fn = Fn_GetRogueTournHexInfo; };
    ::RPG::Client::RogueTournHexInfo* GetRogueTournHexInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_GETROGUETOURNHEXINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournHexInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_GETROGUETOURNHEXINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueTournHexInfo* CallVirtual_GetRogueTournHexInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueTournHexInfo*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetRogueFormulaInfo = ::RPG::Client::RogueFormulaInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueFormulaInfo { static constexpr ::std::uintptr_t rva = 0xF3E4E30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetRogueFormulaInfo"; using Fn = Fn_GetRogueFormulaInfo; };
    ::RPG::Client::RogueFormulaInfo* GetRogueFormulaInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_GETROGUEFORMULAINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueFormulaInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_GETROGUEFORMULAINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueFormulaInfo* CallVirtual_GetRogueFormulaInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueFormulaInfo*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetRogueKeywordInfo = ::RPG::Client::RogueKeywordInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueKeywordInfo { static constexpr ::std::uintptr_t rva = 0xF3E4FD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetRogueKeywordInfo"; using Fn = Fn_GetRogueKeywordInfo; };
    ::RPG::Client::RogueKeywordInfo* GetRogueKeywordInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_GETROGUEKEYWORDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueKeywordInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_GETROGUEKEYWORDINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueKeywordInfo* CallVirtual_GetRogueKeywordInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueKeywordInfo*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GetRogueTournTitanBlessInfo = ::RPG::Client::RogueTournTitanBlessInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueTournTitanBlessInfo { static constexpr ::std::uintptr_t rva = 0xF3E5170u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetRogueTournTitanBlessInfo"; using Fn = Fn_GetRogueTournTitanBlessInfo; };
    ::RPG::Client::RogueTournTitanBlessInfo* GetRogueTournTitanBlessInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_GETROGUETOURNTITANBLESSINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournTitanBlessInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_GETROGUETOURNTITANBLESSINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueTournTitanBlessInfo* CallVirtual_GetRogueTournTitanBlessInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueTournTitanBlessInfo*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_GetRogueTournPersonaStyleInfo = ::RPG::Client::RogueTournPersonaStyleInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueTournPersonaStyleInfo { static constexpr ::std::uintptr_t rva = 0xF3E5270u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetRogueTournPersonaStyleInfo"; using Fn = Fn_GetRogueTournPersonaStyleInfo; };
    ::RPG::Client::RogueTournPersonaStyleInfo* GetRogueTournPersonaStyleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_GETROGUETOURNPERSONASTYLEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaStyleInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_GETROGUETOURNPERSONASTYLEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueTournPersonaStyleInfo* CallVirtual_GetRogueTournPersonaStyleInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueTournPersonaStyleInfo*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_GetRogueTournPersonaRoomCardDeckInfo = ::RPG::Client::RogueTournPersonaRoomCardDeckInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueTournPersonaRoomCardDeckInfo { static constexpr ::std::uintptr_t rva = 0xF3E5370u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetRogueTournPersonaRoomCardDeckInfo"; using Fn = Fn_GetRogueTournPersonaRoomCardDeckInfo; };
    ::RPG::Client::RogueTournPersonaRoomCardDeckInfo* GetRogueTournPersonaRoomCardDeckInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_GETROGUETOURNPERSONAROOMCARDDECKINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaRoomCardDeckInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_GETROGUETOURNPERSONAROOMCARDDECKINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueTournPersonaRoomCardDeckInfo* CallVirtual_GetRogueTournPersonaRoomCardDeckInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueTournPersonaRoomCardDeckInfo*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_GetRogueDebugInfo = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueDebugInfo { static constexpr ::std::uintptr_t rva = 0xF3E5470u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetRogueDebugInfo"; using Fn = Fn_GetRogueDebugInfo; };
    ::System::String* GetRogueDebugInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_GETROGUEDEBUGINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_GETROGUEDEBUGINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetRogueDebugInfo() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::MJMGOBMOPDL*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF3E4430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::MJMGOBMOPDL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJMGOBMOPDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsExpired { static constexpr ::std::uintptr_t rva = 0xF3E60A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsExpired"; using Fn = Fn_IsExpired; };
    ::System::Boolean IsExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_ISEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_ISEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLocalTime = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetLocalTime { static constexpr ::std::uintptr_t rva = 0xF3E4800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLocalTime"; using Fn = Fn_SetLocalTime; };
    ::System::Void SetLocalTime(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_SETLOCALTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_SETLOCALTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Rename = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Rename { static constexpr ::std::uintptr_t rva = 0xF3E4230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rename"; using Fn = Fn_Rename; };
    ::System::Void Rename(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_RENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_RENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncRogueCoin = ::System::Void (*)(void*, ::FKEDPCMLIFE*, const ::MethodInfo*);
    struct Hook_m_SyncRogueCoin { static constexpr ::std::uintptr_t rva = 0xF3E57F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncRogueCoin"; using Fn = Fn_m_SyncRogueCoin; };
    ::System::Void m_SyncRogueCoin(::FKEDPCMLIFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_SYNCROGUECOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKEDPCMLIFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_SYNCROGUECOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncAvatarData = ::System::Void (*)(void*, ::JEIKFFFGONB*, const ::MethodInfo*);
    struct Hook_m_SyncAvatarData { static constexpr ::std::uintptr_t rva = 0xF3E58C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncAvatarData"; using Fn = Fn_m_SyncAvatarData; };
    ::System::Void m_SyncAvatarData(::JEIKFFFGONB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_SYNCAVATARDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JEIKFFFGONB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_SYNCAVATARDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncLineupAvatarIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncLineupAvatarIDs { static constexpr ::std::uintptr_t rva = 0xF3E5B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncLineupAvatarIDs"; using Fn = Fn_m_SyncLineupAvatarIDs; };
    ::System::Void m_SyncLineupAvatarIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_SYNCLINEUPAVATARIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_SYNCLINEUPAVATARIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SlotIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotIndex { static constexpr ::std::uintptr_t rva = 0xF3E60E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotIndex"; using Fn = Fn_get_SlotIndex; };
    ::System::UInt32 get_SlotIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_SLOTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_SLOTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SlotIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SlotIndex { static constexpr ::std::uintptr_t rva = 0xF3E60F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SlotIndex"; using Fn = Fn_set_SlotIndex; };
    ::System::Void set_SlotIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_SET_SLOTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_SET_SLOTINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Time = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_get_Time { static constexpr ::std::uintptr_t rva = 0xF3E6100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Time"; using Fn = Fn_get_Time; };
    ::RPG::Client::DateTimePro get_Time(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_TIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_TIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Time = ::System::Void (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*);
    struct Hook_set_Time { static constexpr ::std::uintptr_t rva = 0xF3E6110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Time"; using Fn = Fn_set_Time; };
    ::System::Void set_Time(::RPG::Client::DateTimePro a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_SET_TIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_SET_TIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTime { static constexpr ::std::uintptr_t rva = 0xF3E6120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndTime"; using Fn = Fn_get_EndTime; };
    ::System::Int64 get_EndTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_ENDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_ENDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LocalTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalTime { static constexpr ::std::uintptr_t rva = 0xF3E61C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalTime"; using Fn = Fn_get_LocalTime; };
    ::System::Int64 get_LocalTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_LOCALTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_LOCALTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LocalTime = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_LocalTime { static constexpr ::std::uintptr_t rva = 0xF3E61D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LocalTime"; using Fn = Fn_set_LocalTime; };
    ::System::Void set_LocalTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_SET_LOCALTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_SET_LOCALTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNameEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNameEmpty { static constexpr ::std::uintptr_t rva = 0xF3E61E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNameEmpty"; using Fn = Fn_get_IsNameEmpty; };
    ::System::Boolean get_IsNameEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_ISNAMEEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_ISNAMEEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LineupAvatarIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LineupAvatarIDs { static constexpr ::std::uintptr_t rva = 0xF3E6260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LineupAvatarIDs"; using Fn = Fn_get_LineupAvatarIDs; };
    ::Il2CppList<::System::UInt32>* get_LineupAvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_LINEUPAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_LINEUPAVATARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LineupAvatarIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_LineupAvatarIDs { static constexpr ::std::uintptr_t rva = 0xF3E6270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LineupAvatarIDs"; using Fn = Fn_set_LineupAvatarIDs; };
    ::System::Void set_LineupAvatarIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_SET_LINEUPAVATARIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_SET_LINEUPAVATARIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF3E5630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xF3E5780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SeasonData = ::RPG::Client::RogueTournSeasonData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeasonData { static constexpr ::std::uintptr_t rva = 0xF3E6280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeasonData"; using Fn = Fn_get_SeasonData; };
    ::RPG::Client::RogueTournSeasonData* get_SeasonData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_SEASONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournSeasonData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_SEASONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SeasonData = ::System::Void (*)(void*, ::RPG::Client::RogueTournSeasonData*, const ::MethodInfo*);
    struct Hook_set_SeasonData { static constexpr ::std::uintptr_t rva = 0xF3E6290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SeasonData"; using Fn = Fn_set_SeasonData; };
    ::System::Void set_SeasonData(::RPG::Client::RogueTournSeasonData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_SET_SEASONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournSeasonData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_SET_SEASONDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarDataList = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarDataList { static constexpr ::std::uintptr_t rva = 0xF3E62A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarDataList"; using Fn = Fn_get_AvatarDataList; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* get_AvatarDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_AVATARDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_AVATARDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarDataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_set_AvatarDataList { static constexpr ::std::uintptr_t rva = 0xF3E62B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarDataList"; using Fn = Fn_set_AvatarDataList; };
    ::System::Void set_AvatarDataList(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_SET_AVATARDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_SET_AVATARDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RogueCoinNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueCoinNum { static constexpr ::std::uintptr_t rva = 0xF3E62C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_RogueCoinNum"; using Fn = Fn_get_RogueCoinNum; };
    ::System::UInt32 get_RogueCoinNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_ROGUECOINNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_ROGUECOINNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_RogueCoinNum() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_RogueCoinNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RogueCoinNum { static constexpr ::std::uintptr_t rva = 0xF3E62D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueCoinNum"; using Fn = Fn_set_RogueCoinNum; };
    ::System::Void set_RogueCoinNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_SET_ROGUECOINNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_SET_ROGUECOINNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffInfo = ::RPG::Client::RogueBuffInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffInfo { static constexpr ::std::uintptr_t rva = 0xF3E4A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffInfo"; using Fn = Fn_get_BuffInfo; };
    ::RPG::Client::RogueBuffInfo* get_BuffInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_BUFFINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueBuffInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_BUFFINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MiracleInfo = ::RPG::Client::RogueTournMiracleInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleInfo { static constexpr ::std::uintptr_t rva = 0xF3E4BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiracleInfo"; using Fn = Fn_get_MiracleInfo; };
    ::RPG::Client::RogueTournMiracleInfo* get_MiracleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_MIRACLEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournMiracleInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_MIRACLEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HexInfo = ::RPG::Client::RogueTournHexInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HexInfo { static constexpr ::std::uintptr_t rva = 0xF3E4DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HexInfo"; using Fn = Fn_get_HexInfo; };
    ::RPG::Client::RogueTournHexInfo* get_HexInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_HEXINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournHexInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_HEXINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FormulaInfo = ::RPG::Client::RogueFormulaInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FormulaInfo { static constexpr ::std::uintptr_t rva = 0xF3E4E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FormulaInfo"; using Fn = Fn_get_FormulaInfo; };
    ::RPG::Client::RogueFormulaInfo* get_FormulaInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_FORMULAINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueFormulaInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_FORMULAINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TitanBlessInfo = ::RPG::Client::RogueTournTitanBlessInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TitanBlessInfo { static constexpr ::std::uintptr_t rva = 0xF3E5200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TitanBlessInfo"; using Fn = Fn_get_TitanBlessInfo; };
    ::RPG::Client::RogueTournTitanBlessInfo* get_TitanBlessInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_TITANBLESSINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournTitanBlessInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_TITANBLESSINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StyleInfo = ::RPG::Client::RogueTournPersonaStyleInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StyleInfo { static constexpr ::std::uintptr_t rva = 0xF3E5300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StyleInfo"; using Fn = Fn_get_StyleInfo; };
    ::RPG::Client::RogueTournPersonaStyleInfo* get_StyleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_STYLEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaStyleInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_STYLEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoomCardDeckInfo = ::RPG::Client::RogueTournPersonaRoomCardDeckInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomCardDeckInfo { static constexpr ::std::uintptr_t rva = 0xF3E5400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomCardDeckInfo"; using Fn = Fn_get_RoomCardDeckInfo; };
    ::RPG::Client::RogueTournPersonaRoomCardDeckInfo* get_RoomCardDeckInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_ROOMCARDDECKINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaRoomCardDeckInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_ROOMCARDDECKINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_KeywordInfo = ::RPG::Client::RogueKeywordInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeywordInfo { static constexpr ::std::uintptr_t rva = 0xF3E5020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KeywordInfo"; using Fn = Fn_get_KeywordInfo; };
    ::RPG::Client::RogueKeywordInfo* get_KeywordInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_KEYWORDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueKeywordInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_KEYWORDINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableGodMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableGodMode { static constexpr ::std::uintptr_t rva = 0xF3E62E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableGodMode"; using Fn = Fn_get_EnableGodMode; };
    ::System::Boolean get_EnableGodMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_ENABLEGODMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNARCHIVEDATA_GET_ENABLEGODMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournArchiveData) == 0x50, "RogueTournArchiveData size mismatch");
static_assert(offsetof(RogueTournArchiveData, m_AvatarDataList_k_u_BackingField) == 0x10, "RogueTournArchiveData.m_AvatarDataList_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournArchiveData, m_LineupAvatarIDs_k_u_BackingField) == 0x18, "RogueTournArchiveData.m_LineupAvatarIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournArchiveData, m_Name) == 0x20, "RogueTournArchiveData.m_Name offset mismatch");
static_assert(offsetof(RogueTournArchiveData, m_GameData) == 0x28, "RogueTournArchiveData.m_GameData offset mismatch");
static_assert(offsetof(RogueTournArchiveData, m_SeasonData_k_u_BackingField) == 0x30, "RogueTournArchiveData.m_SeasonData_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournArchiveData, m_LocalTime_k_u_BackingField) == 0x38, "RogueTournArchiveData.m_LocalTime_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournArchiveData, m_RogueCoinNum_k_u_BackingField) == 0x40, "RogueTournArchiveData.m_RogueCoinNum_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournArchiveData, m_SlotIndex_k_u_BackingField) == 0x44, "RogueTournArchiveData.m_SlotIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournArchiveData, m_Time_k_u_BackingField) == 0x48, "RogueTournArchiveData.m_Time_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
