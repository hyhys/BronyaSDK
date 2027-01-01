#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GAMEPLAYLOCKMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE3BB8A0)
#define RPG_CLIENT_GAMEPLAYLOCKMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xE3BB5B0)
#define RPG_CLIENT_GAMEPLAYLOCKMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE3BB620)
#define RPG_CLIENT_GAMEPLAYLOCKMANAGER_TICK_OFFSET UNITYSDK_OFFSET(0xE3BB690)
#define RPG_CLIENT_GAMEPLAYLOCKMANAGER_ADDTICKENTITYINGAMEWORLDPAUSE_OFFSET UNITYSDK_OFFSET(0xE3BB780)
#define RPG_CLIENT_GAMEPLAYLOCKMANAGER_REMOVETICKENTITYINGAMEWORLDPAUSE_OFFSET UNITYSDK_OFFSET(0xE3BB830)

namespace RPG::Client {
namespace offsets {
struct GamePlayLockManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71442u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TickEntityList = 0x10u;
    static constexpr ::std::size_t kField_IsPause = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3BB8A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE3BB5B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE3BB620u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE3BB690u;
    static constexpr ::std::uintptr_t kRva_AddTickEntityInGameWorldPause = 0xE3BB780u;
    static constexpr ::std::uintptr_t kRva_RemoveTickEntityInGameWorldPause = 0xE3BB830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GamePlayLockManager_TypeDefinitionIndex = 71442u;
#pragma pack(push, 1)
class GamePlayLockManager : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::GameEntity*>* m_TickEntityList; // 0x10
    ::System::Boolean IsPause; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3BB8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE3BB5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE3BB620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE3BB690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKMANAGER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKMANAGER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddTickEntityInGameWorldPause = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_AddTickEntityInGameWorldPause { static constexpr ::std::uintptr_t rva = 0xE3BB780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTickEntityInGameWorldPause"; using Fn = Fn_AddTickEntityInGameWorldPause; };
    ::System::Void AddTickEntityInGameWorldPause(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKMANAGER_ADDTICKENTITYINGAMEWORLDPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKMANAGER_ADDTICKENTITYINGAMEWORLDPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveTickEntityInGameWorldPause = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_RemoveTickEntityInGameWorldPause { static constexpr ::std::uintptr_t rva = 0xE3BB830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTickEntityInGameWorldPause"; using Fn = Fn_RemoveTickEntityInGameWorldPause; };
    ::System::Void RemoveTickEntityInGameWorldPause(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKMANAGER_REMOVETICKENTITYINGAMEWORLDPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKMANAGER_REMOVETICKENTITYINGAMEWORLDPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GamePlayLockManager) == 0x20, "GamePlayLockManager size mismatch");
static_assert(offsetof(GamePlayLockManager, m_TickEntityList) == 0x10, "GamePlayLockManager.m_TickEntityList offset mismatch");
static_assert(offsetof(GamePlayLockManager, IsPause) == 0x18, "GamePlayLockManager.IsPause offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
