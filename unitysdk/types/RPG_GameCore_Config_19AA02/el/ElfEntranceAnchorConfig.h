#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ELFENTRANCEANCHORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F708390)
#define RPG_GAMECORE_ELFENTRANCEANCHORCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F708270)

namespace RPG::GameCore {
namespace offsets {
struct ElfEntranceAnchorConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16780u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x10u;
    static constexpr ::std::size_t kField_ConfigID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F708390u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F708270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfEntranceAnchorConfig_TypeDefinitionIndex = 16780u;
#pragma pack(push, 1)
class ElfEntranceAnchorConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 GroupID; // 0x10
    ::System::UInt32 ConfigID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F708390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFENTRANCEANCHORCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFENTRANCEANCHORCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfEntranceAnchorConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F708270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ElfEntranceAnchorConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFENTRANCEANCHORCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfEntranceAnchorConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFENTRANCEANCHORCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfEntranceAnchorConfig) == 0x18, "ElfEntranceAnchorConfig size mismatch");
static_assert(offsetof(ElfEntranceAnchorConfig, GroupID) == 0x10, "ElfEntranceAnchorConfig.GroupID offset mismatch");
static_assert(offsetof(ElfEntranceAnchorConfig, ConfigID) == 0x14, "ElfEntranceAnchorConfig.ConfigID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
