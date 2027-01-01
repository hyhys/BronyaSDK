#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_GAMECORECONFIGPATHINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7AFE00)
#define RPG_GAMECORE_GAMECORECONFIGPATHINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7A7C10)

namespace RPG::GameCore {
namespace offsets {
struct GameCoreConfigPathInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17911u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DirectoryPaths = 0x10u;
    static constexpr ::std::size_t kField_FilePaths = 0x18u;
    static constexpr ::std::size_t kField_WhiteDirectoryPaths = 0x20u;
    static constexpr ::std::size_t kField_WhiteFilePaths = 0x28u;
    static constexpr ::std::size_t kField_FightDirectoryPaths = 0x30u;
    static constexpr ::std::size_t kField_FightFilePaths = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7AFE00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7A7C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameCoreConfigPathInfo_TypeDefinitionIndex = 17911u;
#pragma pack(push, 1)
class GameCoreConfigPathInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::System::String*>* DirectoryPaths; // 0x10
    ::Il2CppArray<::System::String*>* FilePaths; // 0x18
    ::Il2CppArray<::System::String*>* WhiteDirectoryPaths; // 0x20
    ::Il2CppArray<::System::String*>* WhiteFilePaths; // 0x28
    ::Il2CppArray<::System::String*>* FightDirectoryPaths; // 0x30
    ::Il2CppArray<::System::String*>* FightFilePaths; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7AFE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGPATHINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGPATHINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameCoreConfigPathInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7A7C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GameCoreConfigPathInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGPATHINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameCoreConfigPathInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGPATHINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameCoreConfigPathInfo) == 0x40, "GameCoreConfigPathInfo size mismatch");
static_assert(offsetof(GameCoreConfigPathInfo, DirectoryPaths) == 0x10, "GameCoreConfigPathInfo.DirectoryPaths offset mismatch");
static_assert(offsetof(GameCoreConfigPathInfo, FilePaths) == 0x18, "GameCoreConfigPathInfo.FilePaths offset mismatch");
static_assert(offsetof(GameCoreConfigPathInfo, WhiteDirectoryPaths) == 0x20, "GameCoreConfigPathInfo.WhiteDirectoryPaths offset mismatch");
static_assert(offsetof(GameCoreConfigPathInfo, WhiteFilePaths) == 0x28, "GameCoreConfigPathInfo.WhiteFilePaths offset mismatch");
static_assert(offsetof(GameCoreConfigPathInfo, FightDirectoryPaths) == 0x30, "GameCoreConfigPathInfo.FightDirectoryPaths offset mismatch");
static_assert(offsetof(GameCoreConfigPathInfo, FightFilePaths) == 0x38, "GameCoreConfigPathInfo.FightFilePaths offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
