#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEROYALEDATAMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE9BF820)
#define RPG_CLIENT_MATCHTHREEROYALEDATAMANAGER_GET_ROYALEPVPMANAGER_OFFSET UNITYSDK_OFFSET(0xE9BF700)
#define RPG_CLIENT_MATCHTHREEROYALEDATAMANAGER_SET_ROYALEPVPMANAGER_OFFSET UNITYSDK_OFFSET(0xE9BF710)
#define RPG_CLIENT_MATCHTHREEROYALEDATAMANAGER_GET_PLAYERDATA_OFFSET UNITYSDK_OFFSET(0xE9BF720)
#define RPG_CLIENT_MATCHTHREEROYALEDATAMANAGER_SET_PLAYERDATA_OFFSET UNITYSDK_OFFSET(0xE9BF730)
#define RPG_CLIENT_MATCHTHREEROYALEDATAMANAGER_CREATE_OFFSET UNITYSDK_OFFSET(0xE9BF740)
#define RPG_CLIENT_MATCHTHREEROYALEDATAMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xE9BF830)
#define RPG_CLIENT_MATCHTHREEROYALEDATAMANAGER_ISSCOREREACHLIMIT_OFFSET UNITYSDK_OFFSET(0xE9BFA20)

namespace RPG::Client {
namespace offsets {
struct MatchThreeRoyaleDataManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69188u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlayerData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RoyalePvpManager_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9BF820u;
    static constexpr ::std::uintptr_t kRva_get_RoyalePvpManager = 0xE9BF700u;
    static constexpr ::std::uintptr_t kRva_set_RoyalePvpManager = 0xE9BF710u;
    static constexpr ::std::uintptr_t kRva_get_PlayerData = 0xE9BF720u;
    static constexpr ::std::uintptr_t kRva_set_PlayerData = 0xE9BF730u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE9BF740u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE9BF830u;
    static constexpr ::std::uintptr_t kRva_IsScoreReachLimit = 0xE9BFA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeRoyaleDataManager_TypeDefinitionIndex = 69188u;
#pragma pack(push, 1)
class MatchThreeRoyaleDataManager : public ::Il2CppObject {
public:
    ::RPG::Client::MatchThreeRoyalePlayerData* m_PlayerData_k_u_BackingField; // 0x10
    ::RPG::Client::MatchThreeRoyalePvpManager* m_RoyalePvpManager_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9BF820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEDATAMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEDATAMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoyalePvpManager = ::RPG::Client::MatchThreeRoyalePvpManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoyalePvpManager { static constexpr ::std::uintptr_t rva = 0xE9BF700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoyalePvpManager"; using Fn = Fn_get_RoyalePvpManager; };
    ::RPG::Client::MatchThreeRoyalePvpManager* get_RoyalePvpManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEDATAMANAGER_GET_ROYALEPVPMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeRoyalePvpManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEDATAMANAGER_GET_ROYALEPVPMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoyalePvpManager = ::System::Void (*)(void*, ::RPG::Client::MatchThreeRoyalePvpManager*, const ::MethodInfo*);
    struct Hook_set_RoyalePvpManager { static constexpr ::std::uintptr_t rva = 0xE9BF710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoyalePvpManager"; using Fn = Fn_set_RoyalePvpManager; };
    ::System::Void set_RoyalePvpManager(::RPG::Client::MatchThreeRoyalePvpManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEDATAMANAGER_SET_ROYALEPVPMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreeRoyalePvpManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEDATAMANAGER_SET_ROYALEPVPMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerData = ::RPG::Client::MatchThreeRoyalePlayerData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerData { static constexpr ::std::uintptr_t rva = 0xE9BF720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerData"; using Fn = Fn_get_PlayerData; };
    ::RPG::Client::MatchThreeRoyalePlayerData* get_PlayerData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEDATAMANAGER_GET_PLAYERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeRoyalePlayerData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEDATAMANAGER_GET_PLAYERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerData = ::System::Void (*)(void*, ::RPG::Client::MatchThreeRoyalePlayerData*, const ::MethodInfo*);
    struct Hook_set_PlayerData { static constexpr ::std::uintptr_t rva = 0xE9BF730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerData"; using Fn = Fn_set_PlayerData; };
    ::System::Void set_PlayerData(::RPG::Client::MatchThreeRoyalePlayerData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEDATAMANAGER_SET_PLAYERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreeRoyalePlayerData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEDATAMANAGER_SET_PLAYERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MatchThreeRoyaleDataManager* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE9BF740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MatchThreeRoyaleDataManager* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEDATAMANAGER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeRoyaleDataManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEDATAMANAGER_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE9BF830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEDATAMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEDATAMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsScoreReachLimit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsScoreReachLimit { static constexpr ::std::uintptr_t rva = 0xE9BFA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsScoreReachLimit"; using Fn = Fn_IsScoreReachLimit; };
    ::System::Boolean IsScoreReachLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEDATAMANAGER_ISSCOREREACHLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEDATAMANAGER_ISSCOREREACHLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeRoyaleDataManager) == 0x20, "MatchThreeRoyaleDataManager size mismatch");
static_assert(offsetof(MatchThreeRoyaleDataManager, m_PlayerData_k_u_BackingField) == 0x10, "MatchThreeRoyaleDataManager.m_PlayerData_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeRoyaleDataManager, m_RoyalePvpManager_k_u_BackingField) == 0x18, "MatchThreeRoyaleDataManager.m_RoyalePvpManager_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
