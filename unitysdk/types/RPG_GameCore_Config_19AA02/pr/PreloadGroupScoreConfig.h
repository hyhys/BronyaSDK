#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PreloadGroupType.h"

#define RPG_GAMECORE_PRELOADGROUPSCORECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA30830)
#define RPG_GAMECORE_PRELOADGROUPSCORECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA30700)

namespace RPG::GameCore {
namespace offsets {
struct PreloadGroupScoreConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16966u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupType = 0x10u;
    static constexpr ::std::size_t kField_GroupIdScoreConfigMap = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA30830u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA30700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PreloadGroupScoreConfig_TypeDefinitionIndex = 16966u;
#pragma pack(push, 1)
class PreloadGroupScoreConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::PreloadGroupType GroupType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::PreloadItemScoreConfig*>* GroupIdScoreConfigMap; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA30830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRELOADGROUPSCORECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRELOADGROUPSCORECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PreloadGroupScoreConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA30700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PreloadGroupScoreConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRELOADGROUPSCORECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PreloadGroupScoreConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRELOADGROUPSCORECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PreloadGroupScoreConfig) == 0x20, "PreloadGroupScoreConfig size mismatch");
static_assert(offsetof(PreloadGroupScoreConfig, GroupType) == 0x10, "PreloadGroupScoreConfig.GroupType offset mismatch");
static_assert(offsetof(PreloadGroupScoreConfig, GroupIdScoreConfigMap) == 0x18, "PreloadGroupScoreConfig.GroupIdScoreConfigMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
