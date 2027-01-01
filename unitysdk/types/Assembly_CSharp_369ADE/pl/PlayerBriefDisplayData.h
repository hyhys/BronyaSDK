#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF037C00)
#define RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_CREATEBYPLAYERSIMPLEINFO_OFFSET UNITYSDK_OFFSET(0xF037CD0)
#define RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_CREATEBYLOCALPLAYER_OFFSET UNITYSDK_OFFSET(0xF038310)
#define RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_CREATEBYONLINEPLAYROOMPLAYERSIMPLEINFO_OFFSET UNITYSDK_OFFSET(0xF038AF0)
#define RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GETASSISTINFOBYPOS_OFFSET UNITYSDK_OFFSET(0xF038B40)
#define RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GETASSISTINFOBYINDEX_OFFSET UNITYSDK_OFFSET(0xF038F30)
#define RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GETASSISTINFOBYAVATARID_OFFSET UNITYSDK_OFFSET(0xF0391C0)
#define RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_COMPARETO_OFFSET UNITYSDK_OFFSET(0xF0395B0)
#define RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_ASSISTAVATARCOUNT_OFFSET UNITYSDK_OFFSET(0xF0398E0)
#define RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF026010)
#define RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_HASREMARKNAME_OFFSET UNITYSDK_OFFSET(0xF039A40)
#define RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_HEADFRAMEINFO_OFFSET UNITYSDK_OFFSET(0xF039B00)
#define RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_LOGOUTTIMESPAN_OFFSET UNITYSDK_OFFSET(0xF039B10)
#define RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_HEADICONID_OFFSET UNITYSDK_OFFSET(0xF0261E0)
#define RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_SET_HEADICONID_OFFSET UNITYSDK_OFFSET(0xF038210)
#define RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_PERSONALCARDID_OFFSET UNITYSDK_OFFSET(0xF039CB0)
#define RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_SET_PERSONALCARDID_OFFSET UNITYSDK_OFFSET(0xF038290)
#define RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_SIGNATURE_OFFSET UNITYSDK_OFFSET(0xF039D00)
#define RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_SET_SIGNATURE_OFFSET UNITYSDK_OFFSET(0xF038170)
#define RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xF039D90)
#define RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_PLAYEROUTFIT_OFFSET UNITYSDK_OFFSET(0xF039EB0)
#define RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_SET_PLAYEROUTFIT_OFFSET UNITYSDK_OFFSET(0xF039EC0)
#define RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_ISMARKED_OFFSET UNITYSDK_OFFSET(0xF026A50)
#define RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_ISFRIEND_OFFSET UNITYSDK_OFFSET(0xF039ED0)
#define RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_LASTLOGOUTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF026BB0)
#define RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_APPLYTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF039F70)
#define RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_SET_APPLYTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF039F80)
#define RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_UPDATETIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF039F90)
#define RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_SET_UPDATETIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF039FA0)
#define RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_FRIENDMODULE_OFFSET UNITYSDK_OFFSET(0xF039850)

namespace RPG::Client {
namespace offsets {
struct PlayerBriefDisplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66896u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlayerDefaultInfo = 0x10u;
    static constexpr ::std::size_t kField_OriginName = 0x18u;
    static constexpr ::std::size_t kField_m_PlayerOutfit_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AssistInfos = 0x28u;
    static constexpr ::std::size_t kField_PlatformInfo = 0x30u;
    static constexpr ::std::size_t kField_m_HeadFrameInfo_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_IsOnline = 0x40u;
    static constexpr ::std::size_t kField_IsBanned = 0x41u;
    static constexpr ::std::size_t kField_m_ApplyTimeStamp_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_LastLogoutTime = 0x48u;
    static constexpr ::std::size_t kField_BubbleID = 0x50u;
    static constexpr ::std::size_t kField_AssistAvatarDressedSkinID = 0x54u;
    static constexpr ::std::size_t kField_m_UpdateTimeStamp_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_LastLogoutTimeStamp = 0x60u;
    static constexpr ::std::size_t kField_UID = 0x64u;
    static constexpr ::std::size_t kField_Level = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF037C00u;
    static constexpr ::std::uintptr_t kRva_CreateByPlayerSimpleInfo = 0xF037CD0u;
    static constexpr ::std::uintptr_t kRva_CreateByLocalPlayer = 0xF038310u;
    static constexpr ::std::uintptr_t kRva_CreateByOnlinePlayRoomPlayerSimpleInfo = 0xF038AF0u;
    static constexpr ::std::uintptr_t kRva_GetAssistInfoByPos = 0xF038B40u;
    static constexpr ::std::uintptr_t kRva_GetAssistInfoByIndex = 0xF038F30u;
    static constexpr ::std::uintptr_t kRva_GetAssistInfoByAvatarID = 0xF0391C0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xF0395B0u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_get_AssistAvatarCount = 0xF0398E0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF026010u;
    static constexpr ::std::uintptr_t kRva_get_HasRemarkName = 0xF039A40u;
    static constexpr ::std::uintptr_t kRva_get_HeadFrameInfo = 0xF039B00u;
    static constexpr ::std::uintptr_t kRva_get_LogoutTimeSpan = 0xF039B10u;
    static constexpr ::std::uintptr_t kRva_get_HeadIconID = 0xF0261E0u;
    static constexpr ::std::uintptr_t kRva_set_HeadIconID = 0xF038210u;
    static constexpr ::std::uintptr_t kRva_get_PersonalCardID = 0xF039CB0u;
    static constexpr ::std::uintptr_t kRva_set_PersonalCardID = 0xF038290u;
    static constexpr ::std::uintptr_t kRva_get_Signature = 0xF039D00u;
    static constexpr ::std::uintptr_t kRva_set_Signature = 0xF038170u;
    static constexpr ::std::uintptr_t kRva_get_HeadIconPath = 0xF039D90u;
    static constexpr ::std::uintptr_t kRva_get_PlayerOutfit = 0xF039EB0u;
    static constexpr ::std::uintptr_t kRva_set_PlayerOutfit = 0xF039EC0u;
    static constexpr ::std::uintptr_t kRva_get_IsMarked = 0xF026A50u;
    static constexpr ::std::uintptr_t kRva_get_IsFriend = 0xF039ED0u;
    static constexpr ::std::uintptr_t kRva_get_LastLogoutTimeStamp = 0xF026BB0u;
    static constexpr ::std::uintptr_t kRva_get_ApplyTimeStamp = 0xF039F70u;
    static constexpr ::std::uintptr_t kRva_set_ApplyTimeStamp = 0xF039F80u;
    static constexpr ::std::uintptr_t kRva_get_UpdateTimeStamp = 0xF039F90u;
    static constexpr ::std::uintptr_t kRva_set_UpdateTimeStamp = 0xF039FA0u;
    static constexpr ::std::uintptr_t kRva_get_u_FriendModule = 0xF039850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerBriefDisplayData_TypeDefinitionIndex = 66896u;
#pragma pack(push, 1)
class PlayerBriefDisplayData : public ::Il2CppObject {
public:
    ::RPG::Client::PlayerDefaultInfo* PlayerDefaultInfo; // 0x10
    ::System::String* OriginName; // 0x18
    ::CJLCPMDGIBO* m_PlayerOutfit_k_u_BackingField; // 0x20
    ::Il2CppObject* m_AssistInfos; // 0x28
    ::RPG::Client::PlayerPlatformInfo* PlatformInfo; // 0x30
    ::RPG::Client::HeadFrameInfo* m_HeadFrameInfo_k_u_BackingField; // 0x38
    ::System::Boolean IsOnline; // 0x40
    ::System::Boolean IsBanned; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::System::UInt32 m_ApplyTimeStamp_k_u_BackingField; // 0x44
    ::RPG::Client::DateTimePro m_LastLogoutTime; // 0x48
    ::System::UInt32 BubbleID; // 0x50
    ::System::UInt32 AssistAvatarDressedSkinID; // 0x54
    ::System::Int64 m_UpdateTimeStamp_k_u_BackingField; // 0x58
    ::System::UInt32 m_LastLogoutTimeStamp; // 0x60
    ::System::UInt32 UID; // 0x64
    ::System::UInt32 Level; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF037C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateByPlayerSimpleInfo = ::RPG::Client::PlayerBriefDisplayData* (*)(::EPBMGIOIHEI*, const ::MethodInfo*);
    struct Hook_CreateByPlayerSimpleInfo { static constexpr ::std::uintptr_t rva = 0xF037CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByPlayerSimpleInfo"; using Fn = Fn_CreateByPlayerSimpleInfo; };
    static ::RPG::Client::PlayerBriefDisplayData* CreateByPlayerSimpleInfo(::EPBMGIOIHEI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_CREATEBYPLAYERSIMPLEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerBriefDisplayData* (*)(::EPBMGIOIHEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_CREATEBYPLAYERSIMPLEINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateByLocalPlayer = ::RPG::Client::PlayerBriefDisplayData* (*)(const ::MethodInfo*);
    struct Hook_CreateByLocalPlayer { static constexpr ::std::uintptr_t rva = 0xF038310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByLocalPlayer"; using Fn = Fn_CreateByLocalPlayer; };
    static ::RPG::Client::PlayerBriefDisplayData* CreateByLocalPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_CREATEBYLOCALPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerBriefDisplayData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_CREATEBYLOCALPLAYER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateByOnlinePlayRoomPlayerSimpleInfo = ::RPG::Client::PlayerBriefDisplayData* (*)(::JBJNJPAOCDA*, const ::MethodInfo*);
    struct Hook_CreateByOnlinePlayRoomPlayerSimpleInfo { static constexpr ::std::uintptr_t rva = 0xF038AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByOnlinePlayRoomPlayerSimpleInfo"; using Fn = Fn_CreateByOnlinePlayRoomPlayerSimpleInfo; };
    static ::RPG::Client::PlayerBriefDisplayData* CreateByOnlinePlayRoomPlayerSimpleInfo(::JBJNJPAOCDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_CREATEBYONLINEPLAYROOMPLAYERSIMPLEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerBriefDisplayData* (*)(::JBJNJPAOCDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_CREATEBYONLINEPLAYROOMPLAYERSIMPLEINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAssistInfoByPos = ::Proto::AssistSimpleInfo* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAssistInfoByPos { static constexpr ::std::uintptr_t rva = 0xF038B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssistInfoByPos"; using Fn = Fn_GetAssistInfoByPos; };
    ::Proto::AssistSimpleInfo* GetAssistInfoByPos(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GETASSISTINFOBYPOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::AssistSimpleInfo* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GETASSISTINFOBYPOS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAssistInfoByIndex = ::Proto::AssistSimpleInfo* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAssistInfoByIndex { static constexpr ::std::uintptr_t rva = 0xF038F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssistInfoByIndex"; using Fn = Fn_GetAssistInfoByIndex; };
    ::Proto::AssistSimpleInfo* GetAssistInfoByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GETASSISTINFOBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::AssistSimpleInfo* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GETASSISTINFOBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAssistInfoByAvatarID = ::Proto::AssistSimpleInfo* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAssistInfoByAvatarID { static constexpr ::std::uintptr_t rva = 0xF0391C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssistInfoByAvatarID"; using Fn = Fn_GetAssistInfoByAvatarID; };
    ::Proto::AssistSimpleInfo* GetAssistInfoByAvatarID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GETASSISTINFOBYAVATARID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::AssistSimpleInfo* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GETASSISTINFOBYAVATARID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::PlayerBriefDisplayData*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xF0395B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::PlayerBriefDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::PlayerBriefDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::PlayerBriefDisplayData* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_AssistAvatarCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssistAvatarCount { static constexpr ::std::uintptr_t rva = 0xF0398E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssistAvatarCount"; using Fn = Fn_get_AssistAvatarCount; };
    ::System::Int32 get_AssistAvatarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_ASSISTAVATARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_ASSISTAVATARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF026010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasRemarkName = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRemarkName { static constexpr ::std::uintptr_t rva = 0xF039A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRemarkName"; using Fn = Fn_get_HasRemarkName; };
    ::System::Boolean get_HasRemarkName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_HASREMARKNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_HASREMARKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HeadFrameInfo = ::RPG::Client::HeadFrameInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadFrameInfo { static constexpr ::std::uintptr_t rva = 0xF039B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadFrameInfo"; using Fn = Fn_get_HeadFrameInfo; };
    ::RPG::Client::HeadFrameInfo* get_HeadFrameInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_HEADFRAMEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::HeadFrameInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_HEADFRAMEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LogoutTimeSpan = ::System::TimeSpan (*)(void*, const ::MethodInfo*);
    struct Hook_get_LogoutTimeSpan { static constexpr ::std::uintptr_t rva = 0xF039B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LogoutTimeSpan"; using Fn = Fn_get_LogoutTimeSpan; };
    ::System::TimeSpan get_LogoutTimeSpan(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_LOGOUTTIMESPAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_LOGOUTTIMESPAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HeadIconID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconID { static constexpr ::std::uintptr_t rva = 0xF0261E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadIconID"; using Fn = Fn_get_HeadIconID; };
    ::System::UInt32 get_HeadIconID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_HEADICONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_HEADICONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HeadIconID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HeadIconID { static constexpr ::std::uintptr_t rva = 0xF038210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HeadIconID"; using Fn = Fn_set_HeadIconID; };
    ::System::Void set_HeadIconID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_SET_HEADICONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_SET_HEADICONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PersonalCardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PersonalCardID { static constexpr ::std::uintptr_t rva = 0xF039CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PersonalCardID"; using Fn = Fn_get_PersonalCardID; };
    ::System::UInt32 get_PersonalCardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_PERSONALCARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_PERSONALCARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PersonalCardID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PersonalCardID { static constexpr ::std::uintptr_t rva = 0xF038290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PersonalCardID"; using Fn = Fn_set_PersonalCardID; };
    ::System::Void set_PersonalCardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_SET_PERSONALCARDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_SET_PERSONALCARDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Signature = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Signature { static constexpr ::std::uintptr_t rva = 0xF039D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Signature"; using Fn = Fn_get_Signature; };
    ::System::String* get_Signature(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_SIGNATURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_SIGNATURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Signature = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Signature { static constexpr ::std::uintptr_t rva = 0xF038170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Signature"; using Fn = Fn_set_Signature; };
    ::System::Void set_Signature(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_SET_SIGNATURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_SET_SIGNATURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconPath { static constexpr ::std::uintptr_t rva = 0xF039D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadIconPath"; using Fn = Fn_get_HeadIconPath; };
    ::System::String* get_HeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_HEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_HEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerOutfit = ::CJLCPMDGIBO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerOutfit { static constexpr ::std::uintptr_t rva = 0xF039EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerOutfit"; using Fn = Fn_get_PlayerOutfit; };
    ::CJLCPMDGIBO* get_PlayerOutfit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_PLAYEROUTFIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CJLCPMDGIBO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_PLAYEROUTFIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerOutfit = ::System::Void (*)(void*, ::CJLCPMDGIBO*, const ::MethodInfo*);
    struct Hook_set_PlayerOutfit { static constexpr ::std::uintptr_t rva = 0xF039EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerOutfit"; using Fn = Fn_set_PlayerOutfit; };
    ::System::Void set_PlayerOutfit(::CJLCPMDGIBO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_SET_PLAYEROUTFIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJLCPMDGIBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_SET_PLAYEROUTFIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMarked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMarked { static constexpr ::std::uintptr_t rva = 0xF026A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMarked"; using Fn = Fn_get_IsMarked; };
    ::System::Boolean get_IsMarked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_ISMARKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_ISMARKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFriend = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFriend { static constexpr ::std::uintptr_t rva = 0xF039ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFriend"; using Fn = Fn_get_IsFriend; };
    ::System::Boolean get_IsFriend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_ISFRIEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_ISFRIEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastLogoutTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastLogoutTimeStamp { static constexpr ::std::uintptr_t rva = 0xF026BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastLogoutTimeStamp"; using Fn = Fn_get_LastLogoutTimeStamp; };
    ::System::UInt32 get_LastLogoutTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_LASTLOGOUTTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_LASTLOGOUTTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ApplyTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ApplyTimeStamp { static constexpr ::std::uintptr_t rva = 0xF039F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ApplyTimeStamp"; using Fn = Fn_get_ApplyTimeStamp; };
    ::System::UInt32 get_ApplyTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_APPLYTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_APPLYTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ApplyTimeStamp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ApplyTimeStamp { static constexpr ::std::uintptr_t rva = 0xF039F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ApplyTimeStamp"; using Fn = Fn_set_ApplyTimeStamp; };
    ::System::Void set_ApplyTimeStamp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_SET_APPLYTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_SET_APPLYTIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UpdateTimeStamp = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpdateTimeStamp { static constexpr ::std::uintptr_t rva = 0xF039F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpdateTimeStamp"; using Fn = Fn_get_UpdateTimeStamp; };
    ::System::Int64 get_UpdateTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_UPDATETIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_UPDATETIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UpdateTimeStamp = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_UpdateTimeStamp { static constexpr ::std::uintptr_t rva = 0xF039FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpdateTimeStamp"; using Fn = Fn_set_UpdateTimeStamp; };
    ::System::Void set_UpdateTimeStamp(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_SET_UPDATETIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_SET_UPDATETIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_FriendModule = ::RPG::Client::FriendModule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_FriendModule { static constexpr ::std::uintptr_t rva = 0xF039850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__FriendModule"; using Fn = Fn_get_u_FriendModule; };
    ::RPG::Client::FriendModule* get_u_FriendModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_FRIENDMODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FriendModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBRIEFDISPLAYDATA_GET_FRIENDMODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerBriefDisplayData) == 0x70, "PlayerBriefDisplayData size mismatch");
static_assert(offsetof(PlayerBriefDisplayData, PlayerDefaultInfo) == 0x10, "PlayerBriefDisplayData.PlayerDefaultInfo offset mismatch");
static_assert(offsetof(PlayerBriefDisplayData, OriginName) == 0x18, "PlayerBriefDisplayData.OriginName offset mismatch");
static_assert(offsetof(PlayerBriefDisplayData, m_PlayerOutfit_k_u_BackingField) == 0x20, "PlayerBriefDisplayData.m_PlayerOutfit_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerBriefDisplayData, m_AssistInfos) == 0x28, "PlayerBriefDisplayData.m_AssistInfos offset mismatch");
static_assert(offsetof(PlayerBriefDisplayData, PlatformInfo) == 0x30, "PlayerBriefDisplayData.PlatformInfo offset mismatch");
static_assert(offsetof(PlayerBriefDisplayData, m_HeadFrameInfo_k_u_BackingField) == 0x38, "PlayerBriefDisplayData.m_HeadFrameInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerBriefDisplayData, IsOnline) == 0x40, "PlayerBriefDisplayData.IsOnline offset mismatch");
static_assert(offsetof(PlayerBriefDisplayData, IsBanned) == 0x41, "PlayerBriefDisplayData.IsBanned offset mismatch");
static_assert(offsetof(PlayerBriefDisplayData, m_ApplyTimeStamp_k_u_BackingField) == 0x44, "PlayerBriefDisplayData.m_ApplyTimeStamp_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerBriefDisplayData, m_LastLogoutTime) == 0x48, "PlayerBriefDisplayData.m_LastLogoutTime offset mismatch");
static_assert(offsetof(PlayerBriefDisplayData, BubbleID) == 0x50, "PlayerBriefDisplayData.BubbleID offset mismatch");
static_assert(offsetof(PlayerBriefDisplayData, AssistAvatarDressedSkinID) == 0x54, "PlayerBriefDisplayData.AssistAvatarDressedSkinID offset mismatch");
static_assert(offsetof(PlayerBriefDisplayData, m_UpdateTimeStamp_k_u_BackingField) == 0x58, "PlayerBriefDisplayData.m_UpdateTimeStamp_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerBriefDisplayData, m_LastLogoutTimeStamp) == 0x60, "PlayerBriefDisplayData.m_LastLogoutTimeStamp offset mismatch");
static_assert(offsetof(PlayerBriefDisplayData, UID) == 0x64, "PlayerBriefDisplayData.UID offset mismatch");
static_assert(offsetof(PlayerBriefDisplayData, Level) == 0x68, "PlayerBriefDisplayData.Level offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
