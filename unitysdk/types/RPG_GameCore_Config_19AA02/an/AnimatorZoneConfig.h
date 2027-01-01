#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ANIMATORZONECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4B00E0)
#define RPG_GAMECORE_ANIMATORZONECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4AFFC0)

namespace RPG::GameCore {
namespace offsets {
struct AnimatorZoneConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16928u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StateGroupZoneConfig = 0x10u;
    static constexpr ::std::size_t kField_StateZoneConfig = 0x18u;
    static constexpr ::std::size_t kField_StateCustomZoneBindings = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4B00E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4AFFC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimatorZoneConfig_TypeDefinitionIndex = 16928u;
#pragma pack(push, 1)
class AnimatorZoneConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::AnimatorStateGroupZoneNewConfig* StateGroupZoneConfig; // 0x10
    ::RPG::GameCore::AnimatorStateZoneNewConfig* StateZoneConfig; // 0x18
    ::Il2CppArray<::RPG::GameCore::AnimatorStateCustomZoneBinding*>* StateCustomZoneBindings; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4B00E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANIMATORZONECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANIMATORZONECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AnimatorZoneConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4AFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AnimatorZoneConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANIMATORZONECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AnimatorZoneConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANIMATORZONECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimatorZoneConfig) == 0x28, "AnimatorZoneConfig size mismatch");
static_assert(offsetof(AnimatorZoneConfig, StateGroupZoneConfig) == 0x10, "AnimatorZoneConfig.StateGroupZoneConfig offset mismatch");
static_assert(offsetof(AnimatorZoneConfig, StateZoneConfig) == 0x18, "AnimatorZoneConfig.StateZoneConfig offset mismatch");
static_assert(offsetof(AnimatorZoneConfig, StateCustomZoneBindings) == 0x20, "AnimatorZoneConfig.StateCustomZoneBindings offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
