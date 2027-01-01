#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/jp/JPJAJPOGCJJ.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/lk/LKFBIALLBDK.h"

#define RPG_CLIENT_LOBBYMEMBERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE8C0EE0)
#define RPG_CLIENT_LOBBYMEMBERDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE8C0DA0)
#define RPG_CLIENT_LOBBYMEMBERDATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xE8C1040)
#define RPG_CLIENT_LOBBYMEMBERDATA_SYNCINFO_OFFSET UNITYSDK_OFFSET(0xE8C0F90)
#define RPG_CLIENT_LOBBYMEMBERDATA_SETNICKNAME_OFFSET UNITYSDK_OFFSET(0xE8C1220)
#define RPG_CLIENT_LOBBYMEMBERDATA_SETHEADICONID_OFFSET UNITYSDK_OFFSET(0xE8C1270)
#define RPG_CLIENT_LOBBYMEMBERDATA_GET_UID_OFFSET UNITYSDK_OFFSET(0xE8C12C0)
#define RPG_CLIENT_LOBBYMEMBERDATA_SET_UID_OFFSET UNITYSDK_OFFSET(0xE8C12D0)
#define RPG_CLIENT_LOBBYMEMBERDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xE8C12E0)
#define RPG_CLIENT_LOBBYMEMBERDATA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xE8C12F0)
#define RPG_CLIENT_LOBBYMEMBERDATA_GET_NICKNAME_OFFSET UNITYSDK_OFFSET(0xE8C1300)
#define RPG_CLIENT_LOBBYMEMBERDATA_SET_NICKNAME_OFFSET UNITYSDK_OFFSET(0xE8C1310)
#define RPG_CLIENT_LOBBYMEMBERDATA_GET_HEADICONID_OFFSET UNITYSDK_OFFSET(0xE8C1320)
#define RPG_CLIENT_LOBBYMEMBERDATA_SET_HEADICONID_OFFSET UNITYSDK_OFFSET(0xE8C1330)
#define RPG_CLIENT_LOBBYMEMBERDATA_GET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xE8C1340)
#define RPG_CLIENT_LOBBYMEMBERDATA_GET_CHARACTERTYPE_OFFSET UNITYSDK_OFFSET(0xE8C13D0)
#define RPG_CLIENT_LOBBYMEMBERDATA_SET_CHARACTERTYPE_OFFSET UNITYSDK_OFFSET(0xE8C13E0)
#define RPG_CLIENT_LOBBYMEMBERDATA_GET_STATUSTYPE_OFFSET UNITYSDK_OFFSET(0xE8C13F0)
#define RPG_CLIENT_LOBBYMEMBERDATA_SET_STATUSTYPE_OFFSET UNITYSDK_OFFSET(0xE8C1400)
#define RPG_CLIENT_LOBBYMEMBERDATA_GET_PLATFORMINFO_OFFSET UNITYSDK_OFFSET(0xE8C1410)
#define RPG_CLIENT_LOBBYMEMBERDATA_SET_PLATFORMINFO_OFFSET UNITYSDK_OFFSET(0xE8C1420)
#define RPG_CLIENT_LOBBYMEMBERDATA_GET_EXTRAINFO_OFFSET UNITYSDK_OFFSET(0xE8C1430)
#define RPG_CLIENT_LOBBYMEMBERDATA_SET_EXTRAINFO_OFFSET UNITYSDK_OFFSET(0xE8C1440)
#define RPG_CLIENT_LOBBYMEMBERDATA_GET_ISSELF_OFFSET UNITYSDK_OFFSET(0xE8C1450)
#define RPG_CLIENT_LOBBYMEMBERDATA_GET_ISLEADER_OFFSET UNITYSDK_OFFSET(0xE8C1500)
#define RPG_CLIENT_LOBBYMEMBERDATA_GET_ISREADY_OFFSET UNITYSDK_OFFSET(0xE8C1550)

namespace RPG::Client {
namespace offsets {
struct LobbyMemberData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68903u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ExtraInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NickName_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PlatformInfo_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CharacterType_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_StatusType_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_UID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_HeadIconID_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8C0EE0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE8C0DA0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xE8C1040u;
    static constexpr ::std::uintptr_t kRva_SyncInfo = 0xE8C0F90u;
    static constexpr ::std::uintptr_t kRva_SetNickName = 0xE8C1220u;
    static constexpr ::std::uintptr_t kRva_SetHeadIconID = 0xE8C1270u;
    static constexpr ::std::uintptr_t kRva_get_UID = 0xE8C12C0u;
    static constexpr ::std::uintptr_t kRva_set_UID = 0xE8C12D0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xE8C12E0u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xE8C12F0u;
    static constexpr ::std::uintptr_t kRva_get_NickName = 0xE8C1300u;
    static constexpr ::std::uintptr_t kRva_set_NickName = 0xE8C1310u;
    static constexpr ::std::uintptr_t kRva_get_HeadIconID = 0xE8C1320u;
    static constexpr ::std::uintptr_t kRva_set_HeadIconID = 0xE8C1330u;
    static constexpr ::std::uintptr_t kRva_get_HeadIconPath = 0xE8C1340u;
    static constexpr ::std::uintptr_t kRva_get_CharacterType = 0xE8C13D0u;
    static constexpr ::std::uintptr_t kRva_set_CharacterType = 0xE8C13E0u;
    static constexpr ::std::uintptr_t kRva_get_StatusType = 0xE8C13F0u;
    static constexpr ::std::uintptr_t kRva_set_StatusType = 0xE8C1400u;
    static constexpr ::std::uintptr_t kRva_get_PlatformInfo = 0xE8C1410u;
    static constexpr ::std::uintptr_t kRva_set_PlatformInfo = 0xE8C1420u;
    static constexpr ::std::uintptr_t kRva_get_ExtraInfo = 0xE8C1430u;
    static constexpr ::std::uintptr_t kRva_set_ExtraInfo = 0xE8C1440u;
    static constexpr ::std::uintptr_t kRva_get_IsSelf = 0xE8C1450u;
    static constexpr ::std::uintptr_t kRva_get_IsLeader = 0xE8C1500u;
    static constexpr ::std::uintptr_t kRva_get_IsReady = 0xE8C1550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LobbyMemberData_TypeDefinitionIndex = 68903u;
#pragma pack(push, 1)
class LobbyMemberData : public ::Il2CppObject {
public:
    ::FMHEHLIFNGJ* m_ExtraInfo_k_u_BackingField; // 0x10
    ::System::String* m_NickName_k_u_BackingField; // 0x18
    ::RPG::Client::PlayerPlatformInfo* m_PlatformInfo_k_u_BackingField; // 0x20
    ::LKFBIALLBDK m_CharacterType_k_u_BackingField; // 0x28
    ::JPJAJPOGCJJ m_StatusType_k_u_BackingField; // 0x2C
    ::System::UInt32 m_Level_k_u_BackingField; // 0x30
    ::System::UInt32 m_UID_k_u_BackingField; // 0x34
    ::System::UInt32 m_HeadIconID_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8C0EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMEMBERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMEMBERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LobbyMemberData* (*)(::LMLNNHKJEIP*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE8C0DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LobbyMemberData* Create(::LMLNNHKJEIP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMEMBERDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LobbyMemberData* (*)(::LMLNNHKJEIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMEMBERDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::LobbyMemberData* (*)(::System::String*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xE8C1040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::LobbyMemberData* Create_2(::System::String* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMEMBERDATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LobbyMemberData* (*)(::System::String*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMEMBERDATA_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SyncInfo = ::System::Void (*)(void*, ::LMLNNHKJEIP*, const ::MethodInfo*);
    struct Hook_SyncInfo { static constexpr ::std::uintptr_t rva = 0xE8C0F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncInfo"; using Fn = Fn_SyncInfo; };
    ::System::Void SyncInfo(::LMLNNHKJEIP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMEMBERDATA_SYNCINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMLNNHKJEIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMEMBERDATA_SYNCINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNickName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetNickName { static constexpr ::std::uintptr_t rva = 0xE8C1220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNickName"; using Fn = Fn_SetNickName; };
    ::System::Void SetNickName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMEMBERDATA_SETNICKNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMEMBERDATA_SETNICKNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetHeadIconID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetHeadIconID { static constexpr ::std::uintptr_t rva = 0xE8C1270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHeadIconID"; using Fn = Fn_SetHeadIconID; };
    ::System::Void SetHeadIconID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMEMBERDATA_SETHEADICONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMEMBERDATA_SETHEADICONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UID { static constexpr ::std::uintptr_t rva = 0xE8C12C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UID"; using Fn = Fn_get_UID; };
    ::System::UInt32 get_UID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMEMBERDATA_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMEMBERDATA_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UID { static constexpr ::std::uintptr_t rva = 0xE8C12D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UID"; using Fn = Fn_set_UID; };
    ::System::Void set_UID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMEMBERDATA_SET_UID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMEMBERDATA_SET_UID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xE8C12E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMEMBERDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMEMBERDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xE8C12F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMEMBERDATA_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMEMBERDATA_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NickName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NickName { static constexpr ::std::uintptr_t rva = 0xE8C1300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NickName"; using Fn = Fn_get_NickName; };
    ::System::String* get_NickName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMEMBERDATA_GET_NICKNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMEMBERDATA_GET_NICKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NickName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_NickName { static constexpr ::std::uintptr_t rva = 0xE8C1310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NickName"; using Fn = Fn_set_NickName; };
    ::System::Void set_NickName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMEMBERDATA_SET_NICKNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMEMBERDATA_SET_NICKNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HeadIconID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconID { static constexpr ::std::uintptr_t rva = 0xE8C1320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadIconID"; using Fn = Fn_get_HeadIconID; };
    ::System::UInt32 get_HeadIconID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMEMBERDATA_GET_HEADICONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMEMBERDATA_GET_HEADICONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HeadIconID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HeadIconID { static constexpr ::std::uintptr_t rva = 0xE8C1330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HeadIconID"; using Fn = Fn_set_HeadIconID; };
    ::System::Void set_HeadIconID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMEMBERDATA_SET_HEADICONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMEMBERDATA_SET_HEADICONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconPath { static constexpr ::std::uintptr_t rva = 0xE8C1340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadIconPath"; using Fn = Fn_get_HeadIconPath; };
    ::System::String* get_HeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMEMBERDATA_GET_HEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMEMBERDATA_GET_HEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CharacterType = ::LKFBIALLBDK (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterType { static constexpr ::std::uintptr_t rva = 0xE8C13D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterType"; using Fn = Fn_get_CharacterType; };
    ::LKFBIALLBDK get_CharacterType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMEMBERDATA_GET_CHARACTERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LKFBIALLBDK (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMEMBERDATA_GET_CHARACTERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CharacterType = ::System::Void (*)(void*, ::LKFBIALLBDK, const ::MethodInfo*);
    struct Hook_set_CharacterType { static constexpr ::std::uintptr_t rva = 0xE8C13E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CharacterType"; using Fn = Fn_set_CharacterType; };
    ::System::Void set_CharacterType(::LKFBIALLBDK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMEMBERDATA_SET_CHARACTERTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LKFBIALLBDK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMEMBERDATA_SET_CHARACTERTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StatusType = ::JPJAJPOGCJJ (*)(void*, const ::MethodInfo*);
    struct Hook_get_StatusType { static constexpr ::std::uintptr_t rva = 0xE8C13F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StatusType"; using Fn = Fn_get_StatusType; };
    ::JPJAJPOGCJJ get_StatusType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMEMBERDATA_GET_STATUSTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JPJAJPOGCJJ (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMEMBERDATA_GET_STATUSTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StatusType = ::System::Void (*)(void*, ::JPJAJPOGCJJ, const ::MethodInfo*);
    struct Hook_set_StatusType { static constexpr ::std::uintptr_t rva = 0xE8C1400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StatusType"; using Fn = Fn_set_StatusType; };
    ::System::Void set_StatusType(::JPJAJPOGCJJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMEMBERDATA_SET_STATUSTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JPJAJPOGCJJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMEMBERDATA_SET_STATUSTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlatformInfo = ::RPG::Client::PlayerPlatformInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlatformInfo { static constexpr ::std::uintptr_t rva = 0xE8C1410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlatformInfo"; using Fn = Fn_get_PlatformInfo; };
    ::RPG::Client::PlayerPlatformInfo* get_PlatformInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMEMBERDATA_GET_PLATFORMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerPlatformInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMEMBERDATA_GET_PLATFORMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlatformInfo = ::System::Void (*)(void*, ::RPG::Client::PlayerPlatformInfo*, const ::MethodInfo*);
    struct Hook_set_PlatformInfo { static constexpr ::std::uintptr_t rva = 0xE8C1420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlatformInfo"; using Fn = Fn_set_PlatformInfo; };
    ::System::Void set_PlatformInfo(::RPG::Client::PlayerPlatformInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMEMBERDATA_SET_PLATFORMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlayerPlatformInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMEMBERDATA_SET_PLATFORMINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraInfo = ::FMHEHLIFNGJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraInfo { static constexpr ::std::uintptr_t rva = 0xE8C1430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraInfo"; using Fn = Fn_get_ExtraInfo; };
    ::FMHEHLIFNGJ* get_ExtraInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMEMBERDATA_GET_EXTRAINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FMHEHLIFNGJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMEMBERDATA_GET_EXTRAINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtraInfo = ::System::Void (*)(void*, ::FMHEHLIFNGJ*, const ::MethodInfo*);
    struct Hook_set_ExtraInfo { static constexpr ::std::uintptr_t rva = 0xE8C1440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraInfo"; using Fn = Fn_set_ExtraInfo; };
    ::System::Void set_ExtraInfo(::FMHEHLIFNGJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMEMBERDATA_SET_EXTRAINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FMHEHLIFNGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMEMBERDATA_SET_EXTRAINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSelf = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelf { static constexpr ::std::uintptr_t rva = 0xE8C1450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelf"; using Fn = Fn_get_IsSelf; };
    ::System::Boolean get_IsSelf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMEMBERDATA_GET_ISSELF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMEMBERDATA_GET_ISSELF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLeader = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLeader { static constexpr ::std::uintptr_t rva = 0xE8C1500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLeader"; using Fn = Fn_get_IsLeader; };
    ::System::Boolean get_IsLeader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMEMBERDATA_GET_ISLEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMEMBERDATA_GET_ISLEADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReady { static constexpr ::std::uintptr_t rva = 0xE8C1550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReady"; using Fn = Fn_get_IsReady; };
    ::System::Boolean get_IsReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMEMBERDATA_GET_ISREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMEMBERDATA_GET_ISREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LobbyMemberData) == 0x40, "LobbyMemberData size mismatch");
static_assert(offsetof(LobbyMemberData, m_ExtraInfo_k_u_BackingField) == 0x10, "LobbyMemberData.m_ExtraInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(LobbyMemberData, m_NickName_k_u_BackingField) == 0x18, "LobbyMemberData.m_NickName_k_u_BackingField offset mismatch");
static_assert(offsetof(LobbyMemberData, m_PlatformInfo_k_u_BackingField) == 0x20, "LobbyMemberData.m_PlatformInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(LobbyMemberData, m_CharacterType_k_u_BackingField) == 0x28, "LobbyMemberData.m_CharacterType_k_u_BackingField offset mismatch");
static_assert(offsetof(LobbyMemberData, m_StatusType_k_u_BackingField) == 0x2C, "LobbyMemberData.m_StatusType_k_u_BackingField offset mismatch");
static_assert(offsetof(LobbyMemberData, m_Level_k_u_BackingField) == 0x30, "LobbyMemberData.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(LobbyMemberData, m_UID_k_u_BackingField) == 0x34, "LobbyMemberData.m_UID_k_u_BackingField offset mismatch");
static_assert(offsetof(LobbyMemberData, m_HeadIconID_k_u_BackingField) == 0x38, "LobbyMemberData.m_HeadIconID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
