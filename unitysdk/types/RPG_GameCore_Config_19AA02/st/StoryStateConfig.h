#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_STORYSTATECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC83520)
#define RPG_GAMECORE_STORYSTATECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC83380)

namespace RPG::GameCore {
namespace offsets {
struct StoryStateConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16979u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StoryStateGroup = 0x10u;
    static constexpr ::std::size_t kField_StoryState_C = 0x18u;
    static constexpr ::std::size_t kField_StoryState_A = 0x20u;
    static constexpr ::std::size_t kField_StoryState_D = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC83520u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC83380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StoryStateConfig_TypeDefinitionIndex = 16979u;
#pragma pack(push, 1)
class StoryStateConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* StoryStateGroup; // 0x10
    ::System::String* StoryState_C; // 0x18
    ::System::String* StoryState_A; // 0x20
    ::System::String* StoryState_D; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC83520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STORYSTATECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STORYSTATECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StoryStateConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC83380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StoryStateConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STORYSTATECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StoryStateConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STORYSTATECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StoryStateConfig) == 0x30, "StoryStateConfig size mismatch");
static_assert(offsetof(StoryStateConfig, StoryStateGroup) == 0x10, "StoryStateConfig.StoryStateGroup offset mismatch");
static_assert(offsetof(StoryStateConfig, StoryState_C) == 0x18, "StoryStateConfig.StoryState_C offset mismatch");
static_assert(offsetof(StoryStateConfig, StoryState_A) == 0x20, "StoryStateConfig.StoryState_A offset mismatch");
static_assert(offsetof(StoryStateConfig, StoryState_D) == 0x28, "StoryStateConfig.StoryState_D offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
