#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MatchThreePropType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MATCH3_MATCHTHREEPROPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F914BC0)
#define RPG_GAMECORE_MATCH3_MATCHTHREEPROPCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9148A0)

namespace RPG::GameCore::Match3 {
namespace offsets {
struct MatchThreePropConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26081u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropID = 0x10u;
    static constexpr ::std::size_t kField_PropType = 0x14u;
    static constexpr ::std::size_t kField_PropCount = 0x18u;
    static constexpr ::std::size_t kField_InputGridCount = 0x1Cu;
    static constexpr ::std::size_t kField_IconPath = 0x20u;
    static constexpr ::std::size_t kField_DescText = 0x28u;
    static constexpr ::std::size_t kField_HintText = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F914BC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9148A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreePropConfig_TypeDefinitionIndex = 26081u;
#pragma pack(push, 1)
class MatchThreePropConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 PropID; // 0x10
    ::RPG::GameCore::MatchThreePropType PropType; // 0x14
    ::System::UInt32 PropCount; // 0x18
    ::System::UInt32 InputGridCount; // 0x1C
    ::System::String* IconPath; // 0x20
    ::RPG::Client::TextID DescText; // 0x28
    ::RPG::Client::TextID HintText; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F914BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_MATCHTHREEPROPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_MATCHTHREEPROPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::MatchThreePropConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9148A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::Match3::MatchThreePropConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_MATCHTHREEPROPCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::MatchThreePropConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_MATCHTHREEPROPCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreePropConfig) == 0x48, "MatchThreePropConfig size mismatch");
static_assert(offsetof(MatchThreePropConfig, PropID) == 0x10, "MatchThreePropConfig.PropID offset mismatch");
static_assert(offsetof(MatchThreePropConfig, PropType) == 0x14, "MatchThreePropConfig.PropType offset mismatch");
static_assert(offsetof(MatchThreePropConfig, PropCount) == 0x18, "MatchThreePropConfig.PropCount offset mismatch");
static_assert(offsetof(MatchThreePropConfig, InputGridCount) == 0x1C, "MatchThreePropConfig.InputGridCount offset mismatch");
static_assert(offsetof(MatchThreePropConfig, IconPath) == 0x20, "MatchThreePropConfig.IconPath offset mismatch");
static_assert(offsetof(MatchThreePropConfig, DescText) == 0x28, "MatchThreePropConfig.DescText offset mismatch");
static_assert(offsetof(MatchThreePropConfig, HintText) == 0x38, "MatchThreePropConfig.HintText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore::Match3
