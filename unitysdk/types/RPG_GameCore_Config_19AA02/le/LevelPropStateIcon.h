#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelPropStateIconCategory.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropState.h"

#define RPG_GAMECORE_LEVELPROPSTATEICON_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8B6B10)
#define RPG_GAMECORE_LEVELPROPSTATEICON_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8B68E0)

namespace RPG::GameCore {
namespace offsets {
struct LevelPropStateIcon_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18020u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Category = 0x10u;
    static constexpr ::std::size_t kField_State = 0x14u;
    static constexpr ::std::size_t kField_TimeRewindState = 0x18u;
    static constexpr ::std::size_t kField_IconID = 0x20u;
    static constexpr ::std::size_t kField_Color = 0x28u;
    static constexpr ::std::size_t kField_AnchorKey = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8B6B10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8B68E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelPropStateIcon_TypeDefinitionIndex = 18020u;
#pragma pack(push, 1)
class LevelPropStateIcon : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::LevelPropStateIconCategory Category; // 0x10
    ::RPG::GameCore::PropState State; // 0x14
    ::System::String* TimeRewindState; // 0x18
    ::System::UInt32 IconID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* Color; // 0x28
    ::System::String* AnchorKey; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8B6B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPROPSTATEICON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPROPSTATEICON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPropStateIcon**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8B68E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPropStateIcon** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPROPSTATEICON_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPropStateIcon**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPROPSTATEICON_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelPropStateIcon) == 0x38, "LevelPropStateIcon size mismatch");
static_assert(offsetof(LevelPropStateIcon, Category) == 0x10, "LevelPropStateIcon.Category offset mismatch");
static_assert(offsetof(LevelPropStateIcon, State) == 0x14, "LevelPropStateIcon.State offset mismatch");
static_assert(offsetof(LevelPropStateIcon, TimeRewindState) == 0x18, "LevelPropStateIcon.TimeRewindState offset mismatch");
static_assert(offsetof(LevelPropStateIcon, IconID) == 0x20, "LevelPropStateIcon.IconID offset mismatch");
static_assert(offsetof(LevelPropStateIcon, Color) == 0x28, "LevelPropStateIcon.Color offset mismatch");
static_assert(offsetof(LevelPropStateIcon, AnchorKey) == 0x30, "LevelPropStateIcon.AnchorKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
