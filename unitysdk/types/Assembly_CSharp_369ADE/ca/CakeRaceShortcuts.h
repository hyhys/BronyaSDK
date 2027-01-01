#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACESHORTCUTS_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0xDBC3300)
#define RPG_CLIENT_CAKERACESHORTCUTS_GET_GAMEFLOW_OFFSET UNITYSDK_OFFSET(0xDBC45C0)
#define RPG_CLIENT_CAKERACESHORTCUTS_GET_GAMEPLAYMANAGER_OFFSET UNITYSDK_OFFSET(0xDBC46C0)
#define RPG_CLIENT_CAKERACESHORTCUTS_GET_COREINSTANCE_OFFSET UNITYSDK_OFFSET(0xDBC4710)
#define RPG_CLIENT_CAKERACESHORTCUTS_GET_GAMEPLAYCONTEXT_OFFSET UNITYSDK_OFFSET(0xDBC26B0)
#define RPG_CLIENT_CAKERACESHORTCUTS_GET_GAMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xDBC47D0)

namespace RPG::Client {
namespace offsets {
struct CakeRaceShortcuts_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65632u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Services = 0x8CB0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerUID = 0xDBC3300u;
    static constexpr ::std::uintptr_t kRva_get_GameFlow = 0xDBC45C0u;
    static constexpr ::std::uintptr_t kRva_get_GameplayManager = 0xDBC46C0u;
    static constexpr ::std::uintptr_t kRva_get_CoreInstance = 0xDBC4710u;
    static constexpr ::std::uintptr_t kRva_get_GameplayContext = 0xDBC26B0u;
    static constexpr ::std::uintptr_t kRva_get_GameInstance = 0xDBC47D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceShortcuts_TypeDefinitionIndex = 65632u;
#pragma pack(push, 1)
class CakeRaceShortcuts : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JBACCAGFHON** StaticGet_Services() noexcept {
        return reinterpret_cast<::JBACCAGFHON**>(::Il2CppClass::GetStaticFieldFromIndex(CakeRaceShortcuts_TypeDefinitionIndex, 0x8CB0u));
    }
    using Fn_get_PlayerUID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_PlayerUID { static constexpr ::std::uintptr_t rva = 0xDBC3300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerUID"; using Fn = Fn_get_PlayerUID; };
    static ::System::UInt32 get_PlayerUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESHORTCUTS_GET_PLAYERUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESHORTCUTS_GET_PLAYERUID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_GameFlow = ::RPG::Client::CakeRace::CakeRaceGameFlow* (*)(const ::MethodInfo*);
    struct Hook_get_GameFlow { static constexpr ::std::uintptr_t rva = 0xDBC45C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameFlow"; using Fn = Fn_get_GameFlow; };
    static ::RPG::Client::CakeRace::CakeRaceGameFlow* get_GameFlow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESHORTCUTS_GET_GAMEFLOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRace::CakeRaceGameFlow* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESHORTCUTS_GET_GAMEFLOW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_GameplayManager = ::DACLGPPLFMO* (*)(const ::MethodInfo*);
    struct Hook_get_GameplayManager { static constexpr ::std::uintptr_t rva = 0xDBC46C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameplayManager"; using Fn = Fn_get_GameplayManager; };
    static ::DACLGPPLFMO* get_GameplayManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESHORTCUTS_GET_GAMEPLAYMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DACLGPPLFMO* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESHORTCUTS_GET_GAMEPLAYMANAGER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CoreInstance = ::AGENEONNBML* (*)(const ::MethodInfo*);
    struct Hook_get_CoreInstance { static constexpr ::std::uintptr_t rva = 0xDBC4710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoreInstance"; using Fn = Fn_get_CoreInstance; };
    static ::AGENEONNBML* get_CoreInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESHORTCUTS_GET_COREINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AGENEONNBML* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESHORTCUTS_GET_COREINSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_GameplayContext = ::RPG::Client::CakeRace::CakeRaceGameplayContext* (*)(const ::MethodInfo*);
    struct Hook_get_GameplayContext { static constexpr ::std::uintptr_t rva = 0xDBC26B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameplayContext"; using Fn = Fn_get_GameplayContext; };
    static ::RPG::Client::CakeRace::CakeRaceGameplayContext* get_GameplayContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESHORTCUTS_GET_GAMEPLAYCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRace::CakeRaceGameplayContext* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESHORTCUTS_GET_GAMEPLAYCONTEXT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_GameInstance = ::KMIDLAEIFEA* (*)(const ::MethodInfo*);
    struct Hook_get_GameInstance { static constexpr ::std::uintptr_t rva = 0xDBC47D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameInstance"; using Fn = Fn_get_GameInstance; };
    static ::KMIDLAEIFEA* get_GameInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESHORTCUTS_GET_GAMEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KMIDLAEIFEA* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESHORTCUTS_GET_GAMEINSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceShortcuts) == 0x10, "CakeRaceShortcuts size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
