#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEROYALEPLAYERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE9C1010)
#define RPG_CLIENT_MATCHTHREEROYALEPLAYERDATA_GET_PVPCAREER_OFFSET UNITYSDK_OFFSET(0xE9C0FF0)
#define RPG_CLIENT_MATCHTHREEROYALEPLAYERDATA_SET_PVPCAREER_OFFSET UNITYSDK_OFFSET(0xE9C1000)
#define RPG_CLIENT_MATCHTHREEROYALEPLAYERDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE9BF930)
#define RPG_CLIENT_MATCHTHREEROYALEPLAYERDATA_INIT_OFFSET UNITYSDK_OFFSET(0xE9C1090)
#define RPG_CLIENT_MATCHTHREEROYALEPLAYERDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE9C1320)
#define RPG_CLIENT_MATCHTHREEROYALEPLAYERDATA_SETUPPVPCAREER_OFFSET UNITYSDK_OFFSET(0xE9C10E0)
#define RPG_CLIENT_MATCHTHREEROYALEPLAYERDATA_GETBIRD_OFFSET UNITYSDK_OFFSET(0xE9BA340)
#define RPG_CLIENT_MATCHTHREEROYALEPLAYERDATA_GETALLBIRD_OFFSET UNITYSDK_OFFSET(0xE9C13A0)
#define RPG_CLIENT_MATCHTHREEROYALEPLAYERDATA_SYNCBIRDRECORD_OFFSET UNITYSDK_OFFSET(0xE9C14D0)
#define RPG_CLIENT_MATCHTHREEROYALEPLAYERDATA_SETUPPLAYERBIRD_OFFSET UNITYSDK_OFFSET(0xE9C1160)

namespace RPG::Client {
namespace offsets {
struct MatchThreeRoyalePlayerData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69186u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllBird = 0x10u;
    static constexpr ::std::size_t kField_m_PvpCareer_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9C1010u;
    static constexpr ::std::uintptr_t kRva_get_PvpCareer = 0xE9C0FF0u;
    static constexpr ::std::uintptr_t kRva_set_PvpCareer = 0xE9C1000u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE9BF930u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE9C1090u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE9C1320u;
    static constexpr ::std::uintptr_t kRva_m_SetupPvpCareer = 0xE9C10E0u;
    static constexpr ::std::uintptr_t kRva_GetBird = 0xE9BA340u;
    static constexpr ::std::uintptr_t kRva_GetAllBird = 0xE9C13A0u;
    static constexpr ::std::uintptr_t kRva_SyncBirdRecord = 0xE9C14D0u;
    static constexpr ::std::uintptr_t kRva_m_SetupPlayerBird = 0xE9C1160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeRoyalePlayerData_TypeDefinitionIndex = 69186u;
#pragma pack(push, 1)
class MatchThreeRoyalePlayerData : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MatchThreeBirdData*>* m_AllBird; // 0x10
    ::RPG::Client::MatchThreeRoyalePlayerPvpCareer* m_PvpCareer_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9C1010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPLAYERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPLAYERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PvpCareer = ::RPG::Client::MatchThreeRoyalePlayerPvpCareer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PvpCareer { static constexpr ::std::uintptr_t rva = 0xE9C0FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PvpCareer"; using Fn = Fn_get_PvpCareer; };
    ::RPG::Client::MatchThreeRoyalePlayerPvpCareer* get_PvpCareer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPLAYERDATA_GET_PVPCAREER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeRoyalePlayerPvpCareer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPLAYERDATA_GET_PVPCAREER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PvpCareer = ::System::Void (*)(void*, ::RPG::Client::MatchThreeRoyalePlayerPvpCareer*, const ::MethodInfo*);
    struct Hook_set_PvpCareer { static constexpr ::std::uintptr_t rva = 0xE9C1000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PvpCareer"; using Fn = Fn_set_PvpCareer; };
    ::System::Void set_PvpCareer(::RPG::Client::MatchThreeRoyalePlayerPvpCareer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPLAYERDATA_SET_PVPCAREER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreeRoyalePlayerPvpCareer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPLAYERDATA_SET_PVPCAREER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MatchThreeRoyalePlayerData* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE9BF930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MatchThreeRoyalePlayerData* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPLAYERDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeRoyalePlayerData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPLAYERDATA_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE9C1090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPLAYERDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPLAYERDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE9C1320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPLAYERDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPLAYERDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupPvpCareer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupPvpCareer { static constexpr ::std::uintptr_t rva = 0xE9C10E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupPvpCareer"; using Fn = Fn_m_SetupPvpCareer; };
    ::System::Void m_SetupPvpCareer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPLAYERDATA_SETUPPVPCAREER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPLAYERDATA_SETUPPVPCAREER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBird = ::RPG::Client::MatchThreeBirdData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBird { static constexpr ::std::uintptr_t rva = 0xE9BA340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBird"; using Fn = Fn_GetBird; };
    ::RPG::Client::MatchThreeBirdData* GetBird(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPLAYERDATA_GETBIRD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeBirdData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPLAYERDATA_GETBIRD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllBird = ::Il2CppList<::RPG::Client::MatchThreeBirdData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllBird { static constexpr ::std::uintptr_t rva = 0xE9C13A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllBird"; using Fn = Fn_GetAllBird; };
    ::Il2CppList<::RPG::Client::MatchThreeBirdData*>* GetAllBird(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPLAYERDATA_GETALLBIRD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MatchThreeBirdData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPLAYERDATA_GETALLBIRD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncBirdRecord = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncBirdRecord { static constexpr ::std::uintptr_t rva = 0xE9C14D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncBirdRecord"; using Fn = Fn_SyncBirdRecord; };
    ::System::Void SyncBirdRecord(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPLAYERDATA_SYNCBIRDRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPLAYERDATA_SYNCBIRDRECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupPlayerBird = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupPlayerBird { static constexpr ::std::uintptr_t rva = 0xE9C1160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupPlayerBird"; using Fn = Fn_m_SetupPlayerBird; };
    ::System::Void m_SetupPlayerBird(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPLAYERDATA_SETUPPLAYERBIRD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPLAYERDATA_SETUPPLAYERBIRD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeRoyalePlayerData) == 0x20, "MatchThreeRoyalePlayerData size mismatch");
static_assert(offsetof(MatchThreeRoyalePlayerData, m_AllBird) == 0x10, "MatchThreeRoyalePlayerData.m_AllBird offset mismatch");
static_assert(offsetof(MatchThreeRoyalePlayerData, m_PvpCareer_k_u_BackingField) == 0x18, "MatchThreeRoyalePlayerData.m_PvpCareer_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
