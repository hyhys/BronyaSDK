#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDED9020)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xDED3510)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xDED8B50)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDED9310)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_SET_NAME_OFFSET UNITYSDK_OFFSET(0xDED9320)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xDED9330)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xDED9340)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_GET_CARDINFO_OFFSET UNITYSDK_OFFSET(0xDED9350)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_SET_CARDINFO_OFFSET UNITYSDK_OFFSET(0xDED9360)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_GET_PVPSCORE_OFFSET UNITYSDK_OFFSET(0xDED9370)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_SET_PVPSCORE_OFFSET UNITYSDK_OFFSET(0xDED9380)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_GET_PLAYERPLATFORMINFO_OFFSET UNITYSDK_OFFSET(0xDED9390)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_SET_PLAYERPLATFORMINFO_OFFSET UNITYSDK_OFFSET(0xDED93A0)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatBattleResultPlayerInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79622u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CardInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PlayerPlatformInfo_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PvpScore_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDED9020u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDED3510u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xDED8B50u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDED9310u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xDED9320u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xDED9330u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xDED9340u;
    static constexpr ::std::uintptr_t kRva_get_CardInfo = 0xDED9350u;
    static constexpr ::std::uintptr_t kRva_set_CardInfo = 0xDED9360u;
    static constexpr ::std::uintptr_t kRva_get_PvpScore = 0xDED9370u;
    static constexpr ::std::uintptr_t kRva_set_PvpScore = 0xDED9380u;
    static constexpr ::std::uintptr_t kRva_get_PlayerPlatformInfo = 0xDED9390u;
    static constexpr ::std::uintptr_t kRva_set_PlayerPlatformInfo = 0xDED93A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatBattleResultPlayerInfo_TypeDefinitionIndex = 79622u;
#pragma pack(push, 1)
class DiceCombatBattleResultPlayerInfo : public ::Il2CppObject {
public:
    ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* m_CardInfo_k_u_BackingField; // 0x10
    ::System::String* m_Name_k_u_BackingField; // 0x18
    ::RPG::Client::PlayerPlatformInfo* m_PlayerPlatformInfo_k_u_BackingField; // 0x20
    ::System::String* m_IconPath_k_u_BackingField; // 0x28
    ::System::UInt32 m_PvpScore_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDED9020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DiceCombat::DiceCombatBattleResultPlayerInfo* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDED3510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceCombat::DiceCombatBattleResultPlayerInfo* Create(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatBattleResultPlayerInfo* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::DiceCombat::DiceCombatBattleResultPlayerInfo* (*)(::System::String*, ::System::String*, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xDED8B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::DiceCombat::DiceCombatBattleResultPlayerInfo* Create_2(::System::String* a1, ::System::String* a2, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatBattleResultPlayerInfo* (*)(::System::String*, ::System::String*, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDED9310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xDED9320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xDED9330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xDED9340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CardInfo = ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardInfo { static constexpr ::std::uintptr_t rva = 0xDED9350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardInfo"; using Fn = Fn_get_CardInfo; };
    ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* get_CardInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_GET_CARDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_GET_CARDINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CardInfo = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, const ::MethodInfo*);
    struct Hook_set_CardInfo { static constexpr ::std::uintptr_t rva = 0xDED9360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CardInfo"; using Fn = Fn_set_CardInfo; };
    ::System::Void set_CardInfo(::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_SET_CARDINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_SET_CARDINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PvpScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PvpScore { static constexpr ::std::uintptr_t rva = 0xDED9370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PvpScore"; using Fn = Fn_get_PvpScore; };
    ::System::UInt32 get_PvpScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_GET_PVPSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_GET_PVPSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PvpScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PvpScore { static constexpr ::std::uintptr_t rva = 0xDED9380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PvpScore"; using Fn = Fn_set_PvpScore; };
    ::System::Void set_PvpScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_SET_PVPSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_SET_PVPSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerPlatformInfo = ::RPG::Client::PlayerPlatformInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerPlatformInfo { static constexpr ::std::uintptr_t rva = 0xDED9390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerPlatformInfo"; using Fn = Fn_get_PlayerPlatformInfo; };
    ::RPG::Client::PlayerPlatformInfo* get_PlayerPlatformInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_GET_PLAYERPLATFORMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerPlatformInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_GET_PLAYERPLATFORMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerPlatformInfo = ::System::Void (*)(void*, ::RPG::Client::PlayerPlatformInfo*, const ::MethodInfo*);
    struct Hook_set_PlayerPlatformInfo { static constexpr ::std::uintptr_t rva = 0xDED93A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerPlatformInfo"; using Fn = Fn_set_PlayerPlatformInfo; };
    ::System::Void set_PlayerPlatformInfo(::RPG::Client::PlayerPlatformInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_SET_PLAYERPLATFORMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlayerPlatformInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTPLAYERINFO_SET_PLAYERPLATFORMINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatBattleResultPlayerInfo) == 0x38, "DiceCombatBattleResultPlayerInfo size mismatch");
static_assert(offsetof(DiceCombatBattleResultPlayerInfo, m_CardInfo_k_u_BackingField) == 0x10, "DiceCombatBattleResultPlayerInfo.m_CardInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatBattleResultPlayerInfo, m_Name_k_u_BackingField) == 0x18, "DiceCombatBattleResultPlayerInfo.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatBattleResultPlayerInfo, m_PlayerPlatformInfo_k_u_BackingField) == 0x20, "DiceCombatBattleResultPlayerInfo.m_PlayerPlatformInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatBattleResultPlayerInfo, m_IconPath_k_u_BackingField) == 0x28, "DiceCombatBattleResultPlayerInfo.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatBattleResultPlayerInfo, m_PvpScore_k_u_BackingField) == 0x30, "DiceCombatBattleResultPlayerInfo.m_PvpScore_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
