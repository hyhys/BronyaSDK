#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RedDotModuleType.h"

#define RPG_GAMECORE_REDDOTGROUPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA65950)
#define RPG_GAMECORE_REDDOTGROUPCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA65790)

namespace RPG::GameCore {
namespace offsets {
struct RedDotGroupConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25525u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxLength = 0x10u;
    static constexpr ::std::size_t kField_RedDotModuleType = 0x14u;
    static constexpr ::std::size_t kField_IsCompatibleLocal = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA65950u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA65790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RedDotGroupConfig_TypeDefinitionIndex = 25525u;
#pragma pack(push, 1)
class RedDotGroupConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Int32 MaxLength; // 0x10
    ::RPG::GameCore::RedDotModuleType RedDotModuleType; // 0x14
    ::System::Boolean IsCompatibleLocal; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA65950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REDDOTGROUPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REDDOTGROUPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RedDotGroupConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA65790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RedDotGroupConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REDDOTGROUPCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RedDotGroupConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REDDOTGROUPCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RedDotGroupConfig) == 0x20, "RedDotGroupConfig size mismatch");
static_assert(offsetof(RedDotGroupConfig, MaxLength) == 0x10, "RedDotGroupConfig.MaxLength offset mismatch");
static_assert(offsetof(RedDotGroupConfig, RedDotModuleType) == 0x14, "RedDotGroupConfig.RedDotModuleType offset mismatch");
static_assert(offsetof(RedDotGroupConfig, IsCompatibleLocal) == 0x18, "RedDotGroupConfig.IsCompatibleLocal offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
