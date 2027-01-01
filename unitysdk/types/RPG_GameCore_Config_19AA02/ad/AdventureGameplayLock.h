#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lo/LockSource.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_CLIENT_ADVENTUREGAMEPLAYLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3C6470)
#define RPG_CLIENT_ADVENTUREGAMEPLAYLOCK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3C6320)
#define RPG_CLIENT_ADVENTUREGAMEPLAYLOCK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3C6480)

namespace RPG::Client {
namespace offsets {
struct AdventureGameplayLock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10620u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsLock = 0x18u;
    static constexpr ::std::size_t kField_LockSource = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3C6470u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3C6320u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3C6480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureGameplayLock_TypeDefinitionIndex = 10620u;
#pragma pack(push, 1)
class AdventureGameplayLock : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean IsLock; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::Client::LockSource LockSource; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3C6470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREGAMEPLAYLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREGAMEPLAYLOCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::AdventureGameplayLock**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3C6320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::AdventureGameplayLock** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREGAMEPLAYLOCK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::AdventureGameplayLock**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREGAMEPLAYLOCK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::AdventureGameplayLock*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3C6480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::AdventureGameplayLock* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREGAMEPLAYLOCK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::AdventureGameplayLock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREGAMEPLAYLOCK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureGameplayLock) == 0x20, "AdventureGameplayLock size mismatch");
static_assert(offsetof(AdventureGameplayLock, IsLock) == 0x18, "AdventureGameplayLock.IsLock offset mismatch");
static_assert(offsetof(AdventureGameplayLock, LockSource) == 0x1C, "AdventureGameplayLock.LockSource offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
