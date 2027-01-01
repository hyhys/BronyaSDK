#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACEPVEGAMEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xDBC1960)
#define RPG_CLIENT_CAKERACEPVEGAMEMANAGER_CREATE_OFFSET UNITYSDK_OFFSET(0xDBC18B0)
#define RPG_CLIENT_CAKERACEPVEGAMEMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xDBC1970)
#define RPG_CLIENT_CAKERACEPVEGAMEMANAGER_SETGUESTCONNECTION_OFFSET UNITYSDK_OFFSET(0xDBC19C0)
#define RPG_CLIENT_CAKERACEPVEGAMEMANAGER_TICK_OFFSET UNITYSDK_OFFSET(0xDBC1A10)
#define RPG_CLIENT_CAKERACEPVEGAMEMANAGER_FIXEDTICK_OFFSET UNITYSDK_OFFSET(0xDBC1B30)
#define RPG_CLIENT_CAKERACEPVEGAMEMANAGER_CLEAR_OFFSET UNITYSDK_OFFSET(0xDBC1C30)
#define RPG_CLIENT_CAKERACEPVEGAMEMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDBC1CA0)
#define RPG_CLIENT_CAKERACEPVEGAMEMANAGER_ONREQ_OFFSET UNITYSDK_OFFSET(0xDBC1D30)
#define RPG_CLIENT_CAKERACEPVEGAMEMANAGER_ADDOPERATION_OFFSET UNITYSDK_OFFSET(0xDBC1DA0)
#define RPG_CLIENT_CAKERACEPVEGAMEMANAGER_STARTPVEGAME_OFFSET UNITYSDK_OFFSET(0xDBC1DF0)
#define RPG_CLIENT_CAKERACEPVEGAMEMANAGER_GETPLAYERUIDLIST_OFFSET UNITYSDK_OFFSET(0xDBC20C0)
#define RPG_CLIENT_CAKERACEPVEGAMEMANAGER_GETGMPARAM_OFFSET UNITYSDK_OFFSET(0xDBC23C0)
#define RPG_CLIENT_CAKERACEPVEGAMEMANAGER_GETSHARESTATETREEROOT_OFFSET UNITYSDK_OFFSET(0xDBC24A0)
#define RPG_CLIENT_CAKERACEPVEGAMEMANAGER_PAUSEGAME_OFFSET UNITYSDK_OFFSET(0xDBC2500)
#define RPG_CLIENT_CAKERACEPVEGAMEMANAGER_SETELAPSEDTIMEMS_OFFSET UNITYSDK_OFFSET(0xDBC2560)
#define RPG_CLIENT_CAKERACEPVEGAMEMANAGER_GETROBOTLIST_OFFSET UNITYSDK_OFFSET(0xDBC2180)
#define RPG_CLIENT_CAKERACEPVEGAMEMANAGER_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0xDBC2400)
#define RPG_CLIENT_CAKERACEPVEGAMEMANAGER_GET_COREINSTANCE_OFFSET UNITYSDK_OFFSET(0xDBC25B0)
#define RPG_CLIENT_CAKERACEPVEGAMEMANAGER_GET_ISPAUSED_OFFSET UNITYSDK_OFFSET(0xDBC1AE0)
#define RPG_CLIENT_CAKERACEPVEGAMEMANAGER_GET_ELAPSEDTIMEMS_OFFSET UNITYSDK_OFFSET(0xDBC25F0)
#define RPG_CLIENT_CAKERACEPVEGAMEMANAGER_SET_ELAPSEDTIMEMS_OFFSET UNITYSDK_OFFSET(0xDBC2600)

namespace RPG::Client {
namespace offsets {
struct CakeRacePVEGameManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65670u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GuestConnection = 0x10u;
    static constexpr ::std::size_t kField_m_CoreInstance = 0x18u;
    static constexpr ::std::size_t kField_m_PauseGameCount = 0x20u;
    static constexpr ::std::size_t kField_m_ElapsedPhysicsTimeMs = 0x24u;
    static constexpr ::std::size_t kField_m_ElapsedTimeMs_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBC1960u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBC18B0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDBC1970u;
    static constexpr ::std::uintptr_t kRva_SetGuestConnection = 0xDBC19C0u;
    static constexpr int kSlot_SetGuestConnection = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xDBC1A10u;
    static constexpr ::std::uintptr_t kRva_m_FixedTick = 0xDBC1B30u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xDBC1C30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDBC1CA0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_OnReq = 0xDBC1D30u;
    static constexpr int kSlot_OnReq = 6;
    static constexpr ::std::uintptr_t kRva_AddOperation = 0xDBC1DA0u;
    static constexpr ::std::uintptr_t kRva_StartPVEGame = 0xDBC1DF0u;
    static constexpr int kSlot_StartPVEGame = 7;
    static constexpr ::std::uintptr_t kRva_m_GetPlayerUidList = 0xDBC20C0u;
    static constexpr ::std::uintptr_t kRva_m_GetGmParam = 0xDBC23C0u;
    static constexpr ::std::uintptr_t kRva_GetShareStateTreeRoot = 0xDBC24A0u;
    static constexpr ::std::uintptr_t kRva_PauseGame = 0xDBC2500u;
    static constexpr ::std::uintptr_t kRva_SetElapsedTimeMs = 0xDBC2560u;
    static constexpr ::std::uintptr_t kRva_m_GetRobotList = 0xDBC2180u;
    static constexpr ::std::uintptr_t kRva_get_PlayerUID = 0xDBC2400u;
    static constexpr ::std::uintptr_t kRva_get_CoreInstance = 0xDBC25B0u;
    static constexpr ::std::uintptr_t kRva_get_IsPaused = 0xDBC1AE0u;
    static constexpr ::std::uintptr_t kRva_get_ElapsedTimeMs = 0xDBC25F0u;
    static constexpr ::std::uintptr_t kRva_set_ElapsedTimeMs = 0xDBC2600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRacePVEGameManager_TypeDefinitionIndex = 65670u;
#pragma pack(push, 1)
class CakeRacePVEGameManager : public ::Il2CppObject {
public:
    ::FDKAIKEOLON* m_GuestConnection; // 0x10
    ::AGENEONNBML* m_CoreInstance; // 0x18
    ::System::Int32 m_PauseGameCount; // 0x20
    ::System::UInt32 m_ElapsedPhysicsTimeMs; // 0x24
    ::System::Int64 m_ElapsedTimeMs_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBC1960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPVEGAMEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPVEGAMEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRacePVEGameManager* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBC18B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRacePVEGameManager* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPVEGAMEMANAGER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRacePVEGameManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPVEGAMEMANAGER_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDBC1970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPVEGAMEMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPVEGAMEMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetGuestConnection = ::System::Void (*)(void*, ::FDKAIKEOLON*, const ::MethodInfo*);
    struct Hook_SetGuestConnection { static constexpr ::std::uintptr_t rva = 0xDBC19C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetGuestConnection"; using Fn = Fn_SetGuestConnection; };
    ::System::Void SetGuestConnection(::FDKAIKEOLON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPVEGAMEMANAGER_SETGUESTCONNECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDKAIKEOLON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPVEGAMEMANAGER_SETGUESTCONNECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetGuestConnection(::FDKAIKEOLON* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xDBC1A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPVEGAMEMANAGER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPVEGAMEMANAGER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FixedTick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FixedTick { static constexpr ::std::uintptr_t rva = 0xDBC1B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FixedTick"; using Fn = Fn_m_FixedTick; };
    ::System::Void m_FixedTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPVEGAMEMANAGER_FIXEDTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPVEGAMEMANAGER_FIXEDTICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xDBC1C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPVEGAMEMANAGER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPVEGAMEMANAGER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDBC1CA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPVEGAMEMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPVEGAMEMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnReq = ::System::Void (*)(void*, ::Google::Protobuf::IMessage*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnReq { static constexpr ::std::uintptr_t rva = 0xDBC1D30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReq"; using Fn = Fn_OnReq; };
    ::System::Void OnReq(::Google::Protobuf::IMessage* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPVEGAMEMANAGER_ONREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::IMessage*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPVEGAMEMANAGER_ONREQ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReq(::Google::Protobuf::IMessage* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_AddOperation = ::System::Void (*)(void*, ::Google::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_AddOperation { static constexpr ::std::uintptr_t rva = 0xDBC1DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOperation"; using Fn = Fn_AddOperation; };
    ::System::Void AddOperation(::Google::Protobuf::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPVEGAMEMANAGER_ADDOPERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPVEGAMEMANAGER_ADDOPERATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartPVEGame = ::System::Void (*)(void*, ::RPG::Client::CakeRaceStartGameData*, const ::MethodInfo*);
    struct Hook_StartPVEGame { static constexpr ::std::uintptr_t rva = 0xDBC1DF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "StartPVEGame"; using Fn = Fn_StartPVEGame; };
    ::System::Void StartPVEGame(::RPG::Client::CakeRaceStartGameData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPVEGAMEMANAGER_STARTPVEGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRaceStartGameData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPVEGAMEMANAGER_STARTPVEGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_StartPVEGame(::RPG::Client::CakeRaceStartGameData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_m_GetPlayerUidList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetPlayerUidList { static constexpr ::std::uintptr_t rva = 0xDBC20C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPlayerUidList"; using Fn = Fn_m_GetPlayerUidList; };
    ::Il2CppList<::System::UInt32>* m_GetPlayerUidList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPVEGAMEMANAGER_GETPLAYERUIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPVEGAMEMANAGER_GETPLAYERUIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetGmParam = ::EENGOMFCDEI* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetGmParam { static constexpr ::std::uintptr_t rva = 0xDBC23C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetGmParam"; using Fn = Fn_m_GetGmParam; };
    ::EENGOMFCDEI* m_GetGmParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPVEGAMEMANAGER_GETGMPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EENGOMFCDEI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPVEGAMEMANAGER_GETGMPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetShareStateTreeRoot = ::GCEBGLLMGPE* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetShareStateTreeRoot { static constexpr ::std::uintptr_t rva = 0xDBC24A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShareStateTreeRoot"; using Fn = Fn_GetShareStateTreeRoot; };
    ::GCEBGLLMGPE* GetShareStateTreeRoot(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPVEGAMEMANAGER_GETSHARESTATETREEROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GCEBGLLMGPE* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPVEGAMEMANAGER_GETSHARESTATETREEROOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PauseGame = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PauseGame { static constexpr ::std::uintptr_t rva = 0xDBC2500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PauseGame"; using Fn = Fn_PauseGame; };
    ::System::Void PauseGame(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPVEGAMEMANAGER_PAUSEGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPVEGAMEMANAGER_PAUSEGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetElapsedTimeMs = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_SetElapsedTimeMs { static constexpr ::std::uintptr_t rva = 0xDBC2560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetElapsedTimeMs"; using Fn = Fn_SetElapsedTimeMs; };
    ::System::Void SetElapsedTimeMs(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPVEGAMEMANAGER_SETELAPSEDTIMEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPVEGAMEMANAGER_SETELAPSEDTIMEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRobotList = ::Il2CppList<::ADDMLHHPOBC*>* (*)(void*, ::RPG::Client::CakeRaceStartGameData*, const ::MethodInfo*);
    struct Hook_m_GetRobotList { static constexpr ::std::uintptr_t rva = 0xDBC2180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRobotList"; using Fn = Fn_m_GetRobotList; };
    ::Il2CppList<::ADDMLHHPOBC*>* m_GetRobotList(::RPG::Client::CakeRaceStartGameData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPVEGAMEMANAGER_GETROBOTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::ADDMLHHPOBC*>* (*)(void*, ::RPG::Client::CakeRaceStartGameData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPVEGAMEMANAGER_GETROBOTLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerUID { static constexpr ::std::uintptr_t rva = 0xDBC2400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerUID"; using Fn = Fn_get_PlayerUID; };
    ::System::UInt32 get_PlayerUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPVEGAMEMANAGER_GET_PLAYERUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPVEGAMEMANAGER_GET_PLAYERUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CoreInstance = ::AGENEONNBML* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoreInstance { static constexpr ::std::uintptr_t rva = 0xDBC25B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoreInstance"; using Fn = Fn_get_CoreInstance; };
    ::AGENEONNBML* get_CoreInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPVEGAMEMANAGER_GET_COREINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AGENEONNBML* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPVEGAMEMANAGER_GET_COREINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPaused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPaused { static constexpr ::std::uintptr_t rva = 0xDBC1AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPaused"; using Fn = Fn_get_IsPaused; };
    ::System::Boolean get_IsPaused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPVEGAMEMANAGER_GET_ISPAUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPVEGAMEMANAGER_GET_ISPAUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ElapsedTimeMs = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElapsedTimeMs { static constexpr ::std::uintptr_t rva = 0xDBC25F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElapsedTimeMs"; using Fn = Fn_get_ElapsedTimeMs; };
    ::System::Int64 get_ElapsedTimeMs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPVEGAMEMANAGER_GET_ELAPSEDTIMEMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPVEGAMEMANAGER_GET_ELAPSEDTIMEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ElapsedTimeMs = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_ElapsedTimeMs { static constexpr ::std::uintptr_t rva = 0xDBC2600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ElapsedTimeMs"; using Fn = Fn_set_ElapsedTimeMs; };
    ::System::Void set_ElapsedTimeMs(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPVEGAMEMANAGER_SET_ELAPSEDTIMEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPVEGAMEMANAGER_SET_ELAPSEDTIMEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRacePVEGameManager) == 0x30, "CakeRacePVEGameManager size mismatch");
static_assert(offsetof(CakeRacePVEGameManager, m_GuestConnection) == 0x10, "CakeRacePVEGameManager.m_GuestConnection offset mismatch");
static_assert(offsetof(CakeRacePVEGameManager, m_CoreInstance) == 0x18, "CakeRacePVEGameManager.m_CoreInstance offset mismatch");
static_assert(offsetof(CakeRacePVEGameManager, m_PauseGameCount) == 0x20, "CakeRacePVEGameManager.m_PauseGameCount offset mismatch");
static_assert(offsetof(CakeRacePVEGameManager, m_ElapsedPhysicsTimeMs) == 0x24, "CakeRacePVEGameManager.m_ElapsedPhysicsTimeMs offset mismatch");
static_assert(offsetof(CakeRacePVEGameManager, m_ElapsedTimeMs_k_u_BackingField) == 0x28, "CakeRacePVEGameManager.m_ElapsedTimeMs_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
