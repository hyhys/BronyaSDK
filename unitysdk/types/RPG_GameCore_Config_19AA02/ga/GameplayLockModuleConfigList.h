#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_CLIENT_GAMEPLAYLOCKMODULECONFIGLIST_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3C96E0)
#define RPG_CLIENT_GAMEPLAYLOCKMODULECONFIGLIST_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3C9520)

namespace RPG::Client {
namespace offsets {
struct GameplayLockModuleConfigList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10483u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LockSourceFlagConfig = 0x10u;
    static constexpr ::std::size_t kField_LockSourceTargetMapping = 0x18u;
    static constexpr ::std::size_t kField_LockTargetParamList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3C96E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3C9520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameplayLockModuleConfigList_TypeDefinitionIndex = 10483u;
#pragma pack(push, 1)
class GameplayLockModuleConfigList : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::RPG::Client::LockSource, ::RPG::Client::LockFlagType>* LockSourceFlagConfig; // 0x10
    ::Il2CppDictionary<::RPG::Client::LockSource, ::RPG::Client::LockTargetConfigList*>* LockSourceTargetMapping; // 0x18
    ::Il2CppDictionary<::RPG::Client::GamePlayLockTarget, ::RPG::Client::LockTargetParam*>* LockTargetParamList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3C96E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKMODULECONFIGLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKMODULECONFIGLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::GameplayLockModuleConfigList**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3C9520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::GameplayLockModuleConfigList** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKMODULECONFIGLIST_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::GameplayLockModuleConfigList**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKMODULECONFIGLIST_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameplayLockModuleConfigList) == 0x28, "GameplayLockModuleConfigList size mismatch");
static_assert(offsetof(GameplayLockModuleConfigList, LockSourceFlagConfig) == 0x10, "GameplayLockModuleConfigList.LockSourceFlagConfig offset mismatch");
static_assert(offsetof(GameplayLockModuleConfigList, LockSourceTargetMapping) == 0x18, "GameplayLockModuleConfigList.LockSourceTargetMapping offset mismatch");
static_assert(offsetof(GameplayLockModuleConfigList, LockTargetParamList) == 0x20, "GameplayLockModuleConfigList.LockTargetParamList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
