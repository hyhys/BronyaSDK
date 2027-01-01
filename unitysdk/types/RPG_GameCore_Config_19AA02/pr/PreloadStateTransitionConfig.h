#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PreloadStateTransitionType.h"

#define RPG_GAMECORE_PRELOADSTATETRANSITIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA31450)
#define RPG_GAMECORE_PRELOADSTATETRANSITIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA312B0)

namespace RPG::GameCore {
namespace offsets {
struct PreloadStateTransitionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16948u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_ToStateIndex = 0x14u;
    static constexpr ::std::size_t kField_SkillName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA31450u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA312B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PreloadStateTransitionConfig_TypeDefinitionIndex = 16948u;
#pragma pack(push, 1)
class PreloadStateTransitionConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::PreloadStateTransitionType Type; // 0x10
    ::System::Int32 ToStateIndex; // 0x14
    ::System::String* SkillName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA31450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRELOADSTATETRANSITIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRELOADSTATETRANSITIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PreloadStateTransitionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA312B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PreloadStateTransitionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRELOADSTATETRANSITIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PreloadStateTransitionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRELOADSTATETRANSITIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PreloadStateTransitionConfig) == 0x20, "PreloadStateTransitionConfig size mismatch");
static_assert(offsetof(PreloadStateTransitionConfig, Type) == 0x10, "PreloadStateTransitionConfig.Type offset mismatch");
static_assert(offsetof(PreloadStateTransitionConfig, ToStateIndex) == 0x14, "PreloadStateTransitionConfig.ToStateIndex offset mismatch");
static_assert(offsetof(PreloadStateTransitionConfig, SkillName) == 0x18, "PreloadStateTransitionConfig.SkillName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
