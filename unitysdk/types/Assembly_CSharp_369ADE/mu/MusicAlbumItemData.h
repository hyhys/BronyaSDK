#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BackGroundMusicGroupType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MUSICALBUMITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xED0F810)
#define RPG_CLIENT_MUSICALBUMITEMDATA_RESETSTATUS_OFFSET UNITYSDK_OFFSET(0xED0FA90)
#define RPG_CLIENT_MUSICALBUMITEMDATA_SETUNLOCK_OFFSET UNITYSDK_OFFSET(0xED0F820)
#define RPG_CLIENT_MUSICALBUMITEMDATA_SETPLAYED_OFFSET UNITYSDK_OFFSET(0xED0F870)
#define RPG_CLIENT_MUSICALBUMITEMDATA_SYSTEM_ICOMPARABLE_RPG_CLIENT_MUSICALBUMITEMDATA_COMPARETO_OFFSET UNITYSDK_OFFSET(0xED101D0)
#define RPG_CLIENT_MUSICALBUMITEMDATA_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xED10470)
#define RPG_CLIENT_MUSICALBUMITEMDATA_SET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xED10480)
#define RPG_CLIENT_MUSICALBUMITEMDATA_GET_ISPLAYED_OFFSET UNITYSDK_OFFSET(0xED10490)
#define RPG_CLIENT_MUSICALBUMITEMDATA_SET_ISPLAYED_OFFSET UNITYSDK_OFFSET(0xED104A0)
#define RPG_CLIENT_MUSICALBUMITEMDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xED0F8C0)
#define RPG_CLIENT_MUSICALBUMITEMDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xED104B0)
#define RPG_CLIENT_MUSICALBUMITEMDATA_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xED104C0)
#define RPG_CLIENT_MUSICALBUMITEMDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xED104D0)
#define RPG_CLIENT_MUSICALBUMITEMDATA_GET_MUSICNAME_OFFSET UNITYSDK_OFFSET(0xED10520)
#define RPG_CLIENT_MUSICALBUMITEMDATA_GET_UNLOCKDESC_OFFSET UNITYSDK_OFFSET(0xED10590)
#define RPG_CLIENT_MUSICALBUMITEMDATA_GET_BGMDESC_OFFSET UNITYSDK_OFFSET(0xED10600)
#define RPG_CLIENT_MUSICALBUMITEMDATA_GET_MUSICSWITCHNAME_OFFSET UNITYSDK_OFFSET(0xED10670)
#define RPG_CLIENT_MUSICALBUMITEMDATA_GET_BPM_OFFSET UNITYSDK_OFFSET(0xED10790)
#define RPG_CLIENT_MUSICALBUMITEMDATA_GET_RHYTHMCOLOUR_OFFSET UNITYSDK_OFFSET(0xED10840)
#define RPG_CLIENT_MUSICALBUMITEMDATA_GET_EVENTNAME_OFFSET UNITYSDK_OFFSET(0xED108F0)
#define RPG_CLIENT_MUSICALBUMITEMDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xED10A20)
#define RPG_CLIENT_MUSICALBUMITEMDATA_GET_NORMALROW_OFFSET UNITYSDK_OFFSET(0xED10720)
#define RPG_CLIENT_MUSICALBUMITEMDATA_GET_WHITENOISEROW_OFFSET UNITYSDK_OFFSET(0xED109B0)

namespace RPG::Client {
namespace offsets {
struct MusicAlbumItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69487u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsPlayed_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_IsUnlock_k_u_BackingField = 0x1Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED0F810u;
    static constexpr ::std::uintptr_t kRva_ResetStatus = 0xED0FA90u;
    static constexpr ::std::uintptr_t kRva_SetUnlock = 0xED0F820u;
    static constexpr ::std::uintptr_t kRva_SetPlayed = 0xED0F870u;
    static constexpr ::std::uintptr_t kRva_System_IComparable_RPG_Client_MusicAlbumItemData_u_CompareTo = 0xED101D0u;
    static constexpr int kSlot_System_IComparable_RPG_Client_MusicAlbumItemData_u_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xED10470u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlock = 0xED10480u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayed = 0xED10490u;
    static constexpr ::std::uintptr_t kRva_set_IsPlayed = 0xED104A0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xED0F8C0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xED104B0u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xED104C0u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xED104D0u;
    static constexpr ::std::uintptr_t kRva_get_MusicName = 0xED10520u;
    static constexpr ::std::uintptr_t kRva_get_UnlockDesc = 0xED10590u;
    static constexpr ::std::uintptr_t kRva_get_BGMDesc = 0xED10600u;
    static constexpr ::std::uintptr_t kRva_get_MusicSwitchName = 0xED10670u;
    static constexpr ::std::uintptr_t kRva_get_BPM = 0xED10790u;
    static constexpr ::std::uintptr_t kRva_get_RhythmColour = 0xED10840u;
    static constexpr ::std::uintptr_t kRva_get_EventName = 0xED108F0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xED10A20u;
    static constexpr ::std::uintptr_t kRva_get_u_NormalRow = 0xED10720u;
    static constexpr ::std::uintptr_t kRva_get_u_WhiteNoiseRow = 0xED109B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicAlbumItemData_TypeDefinitionIndex = 69487u;
#pragma pack(push, 1)
class MusicAlbumItemData : public ::Il2CppObject {
public:
    ::RPG::GameCore::BackGroundMusicConfigRow* m_Row; // 0x10
    ::RPG::GameCore::BackGroundMusicGroupType m_Type_k_u_BackingField; // 0x18
    ::System::Boolean m_IsPlayed_k_u_BackingField; // 0x1C
    ::System::Boolean m_IsUnlock_k_u_BackingField; // 0x1D
    ::std::uint8_t _tail_pad_0x1E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BackGroundMusicConfigRow*, ::RPG::GameCore::BackGroundMusicGroupType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED0F810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BackGroundMusicConfigRow* a1, ::RPG::GameCore::BackGroundMusicGroupType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BackGroundMusicConfigRow*, ::RPG::GameCore::BackGroundMusicGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMITEMDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetStatus { static constexpr ::std::uintptr_t rva = 0xED0FA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetStatus"; using Fn = Fn_ResetStatus; };
    ::System::Void ResetStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMITEMDATA_RESETSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMITEMDATA_RESETSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetUnlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetUnlock { static constexpr ::std::uintptr_t rva = 0xED0F820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUnlock"; using Fn = Fn_SetUnlock; };
    ::System::Void SetUnlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMITEMDATA_SETUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMITEMDATA_SETUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPlayed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetPlayed { static constexpr ::std::uintptr_t rva = 0xED0F870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPlayed"; using Fn = Fn_SetPlayed; };
    ::System::Void SetPlayed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMITEMDATA_SETPLAYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMITEMDATA_SETPLAYED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IComparable_RPG_Client_MusicAlbumItemData_u_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::MusicAlbumItemData*, const ::MethodInfo*);
    struct Hook_System_IComparable_RPG_Client_MusicAlbumItemData_u_CompareTo { static constexpr ::std::uintptr_t rva = 0xED101D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.IComparable<RPG.Client.MusicAlbumItemData>.CompareTo"; using Fn = Fn_System_IComparable_RPG_Client_MusicAlbumItemData_u_CompareTo; };
    ::System::Int32 System_IComparable_RPG_Client_MusicAlbumItemData_u_CompareTo(::RPG::Client::MusicAlbumItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMITEMDATA_SYSTEM_ICOMPARABLE_RPG_CLIENT_MUSICALBUMITEMDATA_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MusicAlbumItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMITEMDATA_SYSTEM_ICOMPARABLE_RPG_CLIENT_MUSICALBUMITEMDATA_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_IComparable_RPG_Client_MusicAlbumItemData_u_CompareTo(::RPG::Client::MusicAlbumItemData* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xED10470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMITEMDATA_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMITEMDATA_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlock { static constexpr ::std::uintptr_t rva = 0xED10480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlock"; using Fn = Fn_set_IsUnlock; };
    ::System::Void set_IsUnlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMITEMDATA_SET_ISUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMITEMDATA_SET_ISUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPlayed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayed { static constexpr ::std::uintptr_t rva = 0xED10490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayed"; using Fn = Fn_get_IsPlayed; };
    ::System::Boolean get_IsPlayed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMITEMDATA_GET_ISPLAYED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMITEMDATA_GET_ISPLAYED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPlayed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPlayed { static constexpr ::std::uintptr_t rva = 0xED104A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPlayed"; using Fn = Fn_set_IsPlayed; };
    ::System::Void set_IsPlayed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMITEMDATA_SET_ISPLAYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMITEMDATA_SET_ISPLAYED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xED0F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMITEMDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMITEMDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::BackGroundMusicGroupType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xED104B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::BackGroundMusicGroupType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMITEMDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BackGroundMusicGroupType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMITEMDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::GameCore::BackGroundMusicGroupType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xED104C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::GameCore::BackGroundMusicGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMITEMDATA_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BackGroundMusicGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMITEMDATA_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xED104D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMITEMDATA_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMITEMDATA_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MusicName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MusicName { static constexpr ::std::uintptr_t rva = 0xED10520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MusicName"; using Fn = Fn_get_MusicName; };
    ::RPG::Client::TextID get_MusicName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMITEMDATA_GET_MUSICNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMITEMDATA_GET_MUSICNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockDesc { static constexpr ::std::uintptr_t rva = 0xED10590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockDesc"; using Fn = Fn_get_UnlockDesc; };
    ::RPG::Client::TextID get_UnlockDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMITEMDATA_GET_UNLOCKDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMITEMDATA_GET_UNLOCKDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BGMDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BGMDesc { static constexpr ::std::uintptr_t rva = 0xED10600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BGMDesc"; using Fn = Fn_get_BGMDesc; };
    ::RPG::Client::TextID get_BGMDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMITEMDATA_GET_BGMDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMITEMDATA_GET_BGMDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MusicSwitchName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MusicSwitchName { static constexpr ::std::uintptr_t rva = 0xED10670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MusicSwitchName"; using Fn = Fn_get_MusicSwitchName; };
    ::System::String* get_MusicSwitchName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMITEMDATA_GET_MUSICSWITCHNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMITEMDATA_GET_MUSICSWITCHNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BPM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BPM { static constexpr ::std::uintptr_t rva = 0xED10790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BPM"; using Fn = Fn_get_BPM; };
    ::System::UInt32 get_BPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMITEMDATA_GET_BPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMITEMDATA_GET_BPM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RhythmColour = ::RPG::GameCore::RhythmType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RhythmColour { static constexpr ::std::uintptr_t rva = 0xED10840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RhythmColour"; using Fn = Fn_get_RhythmColour; };
    ::RPG::GameCore::RhythmType get_RhythmColour(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMITEMDATA_GET_RHYTHMCOLOUR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RhythmType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMITEMDATA_GET_RHYTHMCOLOUR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EventName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventName { static constexpr ::std::uintptr_t rva = 0xED108F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventName"; using Fn = Fn_get_EventName; };
    ::System::String* get_EventName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMITEMDATA_GET_EVENTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMITEMDATA_GET_EVENTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xED10A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMITEMDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMITEMDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_NormalRow = ::AFHPMNBMPNN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_NormalRow { static constexpr ::std::uintptr_t rva = 0xED10720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__NormalRow"; using Fn = Fn_get_u_NormalRow; };
    ::AFHPMNBMPNN* get_u_NormalRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMITEMDATA_GET_NORMALROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AFHPMNBMPNN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMITEMDATA_GET_NORMALROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_WhiteNoiseRow = ::HNJPENLPJKC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_WhiteNoiseRow { static constexpr ::std::uintptr_t rva = 0xED109B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__WhiteNoiseRow"; using Fn = Fn_get_u_WhiteNoiseRow; };
    ::HNJPENLPJKC* get_u_WhiteNoiseRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICALBUMITEMDATA_GET_WHITENOISEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HNJPENLPJKC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICALBUMITEMDATA_GET_WHITENOISEROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicAlbumItemData) == 0x20, "MusicAlbumItemData size mismatch");
static_assert(offsetof(MusicAlbumItemData, m_Row) == 0x10, "MusicAlbumItemData.m_Row offset mismatch");
static_assert(offsetof(MusicAlbumItemData, m_Type_k_u_BackingField) == 0x18, "MusicAlbumItemData.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(MusicAlbumItemData, m_IsPlayed_k_u_BackingField) == 0x1C, "MusicAlbumItemData.m_IsPlayed_k_u_BackingField offset mismatch");
static_assert(offsetof(MusicAlbumItemData, m_IsUnlock_k_u_BackingField) == 0x1D, "MusicAlbumItemData.m_IsUnlock_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
