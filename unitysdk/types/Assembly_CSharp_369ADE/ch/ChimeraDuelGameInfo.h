#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELGAMEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDDC0080)
#define RPG_CLIENT_CHIMERADUELGAMEINFO_GET_NEXTGAMEID_OFFSET UNITYSDK_OFFSET(0xDDB6360)
#define RPG_CLIENT_CHIMERADUELGAMEINFO_GET_LASTGAMEMASTERID_OFFSET UNITYSDK_OFFSET(0xDDC0040)
#define RPG_CLIENT_CHIMERADUELGAMEINFO_SET_LASTGAMEMASTERID_OFFSET UNITYSDK_OFFSET(0xDDC0050)
#define RPG_CLIENT_CHIMERADUELGAMEINFO_GET_LASTGAMECHIMERAIDS_OFFSET UNITYSDK_OFFSET(0xDDC0060)
#define RPG_CLIENT_CHIMERADUELGAMEINFO_SET_LASTGAMECHIMERAIDS_OFFSET UNITYSDK_OFFSET(0xDDC0070)
#define RPG_CLIENT_CHIMERADUELGAMEINFO_SYNCLASTGAMEMASTERID_OFFSET UNITYSDK_OFFSET(0xDDC0350)
#define RPG_CLIENT_CHIMERADUELGAMEINFO_SYNCLASTGAMECHIMERAIDS_OFFSET UNITYSDK_OFFSET(0xDDC03A0)
#define RPG_CLIENT_CHIMERADUELGAMEINFO_SYNCLASTGAMEINFO_OFFSET UNITYSDK_OFFSET(0xDDC08A0)
#define RPG_CLIENT_CHIMERADUELGAMEINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDDC11C0)
#define RPG_CLIENT_CHIMERADUELGAMEINFO_GETDATA_OFFSET UNITYSDK_OFFSET(0xDDC1250)
#define RPG_CLIENT_CHIMERADUELGAMEINFO_ISNEXTGAMECUSTOM_OFFSET UNITYSDK_OFFSET(0xDDC1320)
#define RPG_CLIENT_CHIMERADUELGAMEINFO_ISINLONGTAIL_OFFSET UNITYSDK_OFFSET(0xDDC1460)
#define RPG_CLIENT_CHIMERADUELGAMEINFO_ISGAMEPASSED_OFFSET UNITYSDK_OFFSET(0xDDC14B0)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelGameInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65984u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LastGameChimeraIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DataDict = 0x18u;
    static constexpr ::std::size_t kField_m_LastGameMasterID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDC0080u;
    static constexpr ::std::uintptr_t kRva_get_NextGameID = 0xDDB6360u;
    static constexpr ::std::uintptr_t kRva_get_LastGameMasterID = 0xDDC0040u;
    static constexpr ::std::uintptr_t kRva_set_LastGameMasterID = 0xDDC0050u;
    static constexpr ::std::uintptr_t kRva_get_LastGameChimeraIDs = 0xDDC0060u;
    static constexpr ::std::uintptr_t kRva_set_LastGameChimeraIDs = 0xDDC0070u;
    static constexpr ::std::uintptr_t kRva_SyncLastGameMasterID = 0xDDC0350u;
    static constexpr ::std::uintptr_t kRva_SyncLastGameChimeraIDs = 0xDDC03A0u;
    static constexpr ::std::uintptr_t kRva_SyncLastGameInfo = 0xDDC08A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDDC11C0u;
    static constexpr ::std::uintptr_t kRva_GetData = 0xDDC1250u;
    static constexpr ::std::uintptr_t kRva_IsNextGameCustom = 0xDDC1320u;
    static constexpr ::std::uintptr_t kRva_IsInLongTail = 0xDDC1460u;
    static constexpr ::std::uintptr_t kRva_IsGamePassed = 0xDDC14B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelGameInfo_TypeDefinitionIndex = 65984u;
#pragma pack(push, 1)
class ChimeraDuelGameInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_LastGameChimeraIDs_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChimeraDuelGameData*>* m_DataDict; // 0x18
    ::System::UInt32 m_LastGameMasterID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDC0080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextGameID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextGameID { static constexpr ::std::uintptr_t rva = 0xDDB6360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextGameID"; using Fn = Fn_get_NextGameID; };
    ::System::UInt32 get_NextGameID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMEINFO_GET_NEXTGAMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMEINFO_GET_NEXTGAMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastGameMasterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastGameMasterID { static constexpr ::std::uintptr_t rva = 0xDDC0040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastGameMasterID"; using Fn = Fn_get_LastGameMasterID; };
    ::System::UInt32 get_LastGameMasterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMEINFO_GET_LASTGAMEMASTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMEINFO_GET_LASTGAMEMASTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastGameMasterID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastGameMasterID { static constexpr ::std::uintptr_t rva = 0xDDC0050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastGameMasterID"; using Fn = Fn_set_LastGameMasterID; };
    ::System::Void set_LastGameMasterID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMEINFO_SET_LASTGAMEMASTERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMEINFO_SET_LASTGAMEMASTERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastGameChimeraIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastGameChimeraIDs { static constexpr ::std::uintptr_t rva = 0xDDC0060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastGameChimeraIDs"; using Fn = Fn_get_LastGameChimeraIDs; };
    ::Il2CppList<::System::UInt32>* get_LastGameChimeraIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMEINFO_GET_LASTGAMECHIMERAIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMEINFO_GET_LASTGAMECHIMERAIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastGameChimeraIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_LastGameChimeraIDs { static constexpr ::std::uintptr_t rva = 0xDDC0070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastGameChimeraIDs"; using Fn = Fn_set_LastGameChimeraIDs; };
    ::System::Void set_LastGameChimeraIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMEINFO_SET_LASTGAMECHIMERAIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMEINFO_SET_LASTGAMECHIMERAIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncLastGameMasterID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncLastGameMasterID { static constexpr ::std::uintptr_t rva = 0xDDC0350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncLastGameMasterID"; using Fn = Fn_SyncLastGameMasterID; };
    ::System::Void SyncLastGameMasterID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMEINFO_SYNCLASTGAMEMASTERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMEINFO_SYNCLASTGAMEMASTERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncLastGameChimeraIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncLastGameChimeraIDs { static constexpr ::std::uintptr_t rva = 0xDDC03A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncLastGameChimeraIDs"; using Fn = Fn_SyncLastGameChimeraIDs; };
    ::System::Void SyncLastGameChimeraIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMEINFO_SYNCLASTGAMECHIMERAIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMEINFO_SYNCLASTGAMECHIMERAIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncLastGameInfo = ::System::Void (*)(void*, ::LCEDDGELBMJ*, const ::MethodInfo*);
    struct Hook_SyncLastGameInfo { static constexpr ::std::uintptr_t rva = 0xDDC08A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncLastGameInfo"; using Fn = Fn_SyncLastGameInfo; };
    ::System::Void SyncLastGameInfo(::LCEDDGELBMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMEINFO_SYNCLASTGAMEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LCEDDGELBMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMEINFO_SYNCLASTGAMEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDDC11C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMEINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMEINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetData = ::RPG::Client::ChimeraDuelGameData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0xDDC1250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    ::RPG::Client::ChimeraDuelGameData* GetData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMEINFO_GETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMEINFO_GETDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsNextGameCustom = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNextGameCustom { static constexpr ::std::uintptr_t rva = 0xDDC1320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNextGameCustom"; using Fn = Fn_IsNextGameCustom; };
    ::System::Boolean IsNextGameCustom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMEINFO_ISNEXTGAMECUSTOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMEINFO_ISNEXTGAMECUSTOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInLongTail = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInLongTail { static constexpr ::std::uintptr_t rva = 0xDDC1460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInLongTail"; using Fn = Fn_IsInLongTail; };
    ::System::Boolean IsInLongTail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMEINFO_ISINLONGTAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMEINFO_ISINLONGTAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsGamePassed = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsGamePassed { static constexpr ::std::uintptr_t rva = 0xDDC14B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGamePassed"; using Fn = Fn_IsGamePassed; };
    ::System::Boolean IsGamePassed(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMEINFO_ISGAMEPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMEINFO_ISGAMEPASSED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelGameInfo) == 0x28, "ChimeraDuelGameInfo size mismatch");
static_assert(offsetof(ChimeraDuelGameInfo, m_LastGameChimeraIDs_k_u_BackingField) == 0x10, "ChimeraDuelGameInfo.m_LastGameChimeraIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelGameInfo, m_DataDict) == 0x18, "ChimeraDuelGameInfo.m_DataDict offset mismatch");
static_assert(offsetof(ChimeraDuelGameInfo, m_LastGameMasterID_k_u_BackingField) == 0x20, "ChimeraDuelGameInfo.m_LastGameMasterID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
