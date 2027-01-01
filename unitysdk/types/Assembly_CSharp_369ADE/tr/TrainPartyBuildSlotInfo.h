#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sl/SlotType.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF745110)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xF733380)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_SETSLOTID_OFFSET UNITYSDK_OFFSET(0xF733320)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xF731390)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_REMOVECURRENTDIYITEM_OFFSET UNITYSDK_OFFSET(0xF745120)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_GETTAGFLAG_OFFSET UNITYSDK_OFFSET(0xF737870)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_GETSLOTTYPE_OFFSET UNITYSDK_OFFSET(0xF73CFF0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_INITTAGFLAGS_OFFSET UNITYSDK_OFFSET(0xF745200)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_INITSLOTTYPE_OFFSET UNITYSDK_OFFSET(0xF745470)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_SYSTEM_ICOMPARABLE_RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_COMPARETO_OFFSET UNITYSDK_OFFSET(0xF745620)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0xF745700)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_SET_SLOTID_OFFSET UNITYSDK_OFFSET(0xF745710)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF7435D0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_GET_DIYITEM_OFFSET UNITYSDK_OFFSET(0xF745720)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_SET_DIYITEM_OFFSET UNITYSDK_OFFSET(0xF745730)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyBuildSlotInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77706u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DIYItem_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SlotType = 0x18u;
    static constexpr ::std::size_t kField_m_TagFlag = 0x1Cu;
    static constexpr ::std::size_t kField_m_SlotID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF745110u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xF733380u;
    static constexpr ::std::uintptr_t kRva_SetSlotID = 0xF733320u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF731390u;
    static constexpr ::std::uintptr_t kRva_RemoveCurrentDIYItem = 0xF745120u;
    static constexpr ::std::uintptr_t kRva_GetTagFlag = 0xF737870u;
    static constexpr ::std::uintptr_t kRva_GetSlotType = 0xF73CFF0u;
    static constexpr ::std::uintptr_t kRva_m_InitTagFlags = 0xF745200u;
    static constexpr ::std::uintptr_t kRva_m_InitSlotType = 0xF745470u;
    static constexpr ::std::uintptr_t kRva_System_IComparable_RPG_Client_TrainParty_TrainPartyBuildSlotInfo_u_CompareTo = 0xF745620u;
    static constexpr int kSlot_System_IComparable_RPG_Client_TrainParty_TrainPartyBuildSlotInfo_u_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_get_SlotID = 0xF745700u;
    static constexpr ::std::uintptr_t kRva_set_SlotID = 0xF745710u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xF7435D0u;
    static constexpr ::std::uintptr_t kRva_get_DIYItem = 0xF745720u;
    static constexpr ::std::uintptr_t kRva_set_DIYItem = 0xF745730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyBuildSlotInfo_TypeDefinitionIndex = 77706u;
#pragma pack(push, 1)
class TrainPartyBuildSlotInfo : public ::Il2CppObject {
public:
    ::RPG::Client::TrainParty::TrainPartyBuildDIYItem* m_DIYItem_k_u_BackingField; // 0x10
    ::RPG::Client::TrainParty::SlotType m_SlotType; // 0x18
    ::System::Int32 m_TagFlag; // 0x1C
    ::System::UInt32 m_SlotID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF745110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xF733380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSlotID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetSlotID { static constexpr ::std::uintptr_t rva = 0xF733320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSlotID"; using Fn = Fn_SetSlotID; };
    ::System::Void SetSlotID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_SETSLOTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_SETSLOTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF731390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::System::UInt32 a1, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_SYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveCurrentDIYItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveCurrentDIYItem { static constexpr ::std::uintptr_t rva = 0xF745120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveCurrentDIYItem"; using Fn = Fn_RemoveCurrentDIYItem; };
    ::System::Void RemoveCurrentDIYItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_REMOVECURRENTDIYITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_REMOVECURRENTDIYITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTagFlag = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTagFlag { static constexpr ::std::uintptr_t rva = 0xF737870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTagFlag"; using Fn = Fn_GetTagFlag; };
    ::System::Int32 GetTagFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_GETTAGFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_GETTAGFLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSlotType = ::RPG::Client::TrainParty::SlotType (*)(void*, const ::MethodInfo*);
    struct Hook_GetSlotType { static constexpr ::std::uintptr_t rva = 0xF73CFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSlotType"; using Fn = Fn_GetSlotType; };
    ::RPG::Client::TrainParty::SlotType GetSlotType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_GETSLOTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::SlotType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_GETSLOTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitTagFlags = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTagFlags { static constexpr ::std::uintptr_t rva = 0xF745200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTagFlags"; using Fn = Fn_m_InitTagFlags; };
    ::System::Void m_InitTagFlags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_INITTAGFLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_INITTAGFLAGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitSlotType = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSlotType { static constexpr ::std::uintptr_t rva = 0xF745470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSlotType"; using Fn = Fn_m_InitSlotType; };
    ::System::Void m_InitSlotType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_INITSLOTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_INITSLOTTYPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_IComparable_RPG_Client_TrainParty_TrainPartyBuildSlotInfo_u_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildSlotInfo*, const ::MethodInfo*);
    struct Hook_System_IComparable_RPG_Client_TrainParty_TrainPartyBuildSlotInfo_u_CompareTo { static constexpr ::std::uintptr_t rva = 0xF745620u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.IComparable<RPG.Client.TrainParty.TrainPartyBuildSlotInfo>.CompareTo"; using Fn = Fn_System_IComparable_RPG_Client_TrainParty_TrainPartyBuildSlotInfo_u_CompareTo; };
    ::System::Int32 System_IComparable_RPG_Client_TrainParty_TrainPartyBuildSlotInfo_u_CompareTo(::RPG::Client::TrainParty::TrainPartyBuildSlotInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_SYSTEM_ICOMPARABLE_RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildSlotInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_SYSTEM_ICOMPARABLE_RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_IComparable_RPG_Client_TrainParty_TrainPartyBuildSlotInfo_u_CompareTo(::RPG::Client::TrainParty::TrainPartyBuildSlotInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_SlotID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotID { static constexpr ::std::uintptr_t rva = 0xF745700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotID"; using Fn = Fn_get_SlotID; };
    ::System::UInt32 get_SlotID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_GET_SLOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_GET_SLOTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SlotID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SlotID { static constexpr ::std::uintptr_t rva = 0xF745710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SlotID"; using Fn = Fn_set_SlotID; };
    ::System::Void set_SlotID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_SET_SLOTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_SET_SLOTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::PlayerRoomSlotConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xF7435D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::PlayerRoomSlotConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlayerRoomSlotConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DIYItem = ::RPG::Client::TrainParty::TrainPartyBuildDIYItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DIYItem { static constexpr ::std::uintptr_t rva = 0xF745720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DIYItem"; using Fn = Fn_get_DIYItem; };
    ::RPG::Client::TrainParty::TrainPartyBuildDIYItem* get_DIYItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_GET_DIYITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyBuildDIYItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_GET_DIYITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DIYItem = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*, const ::MethodInfo*);
    struct Hook_set_DIYItem { static constexpr ::std::uintptr_t rva = 0xF745730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DIYItem"; using Fn = Fn_set_DIYItem; };
    ::System::Void set_DIYItem(::RPG::Client::TrainParty::TrainPartyBuildDIYItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_SET_DIYITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSLOTINFO_SET_DIYITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyBuildSlotInfo) == 0x28, "TrainPartyBuildSlotInfo size mismatch");
static_assert(offsetof(TrainPartyBuildSlotInfo, m_DIYItem_k_u_BackingField) == 0x10, "TrainPartyBuildSlotInfo.m_DIYItem_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyBuildSlotInfo, m_SlotType) == 0x18, "TrainPartyBuildSlotInfo.m_SlotType offset mismatch");
static_assert(offsetof(TrainPartyBuildSlotInfo, m_TagFlag) == 0x1C, "TrainPartyBuildSlotInfo.m_TagFlag offset mismatch");
static_assert(offsetof(TrainPartyBuildSlotInfo, m_SlotID_k_u_BackingField) == 0x20, "TrainPartyBuildSlotInfo.m_SlotID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
