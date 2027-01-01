#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_FIGHTMODULETIMELINEOFFSETCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE30DEF0)
#define RPG_CLIENT_FIGHTMODULETIMELINEOFFSETCONFIG_ICCPFNGEDEB_OFFSET UNITYSDK_OFFSET(0xE30DE10)

namespace RPG::Client {
namespace offsets {
struct FightModuleTimelineOffsetConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72842u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DynamicOffsetByNameConfigList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE30DEF0u;
    static constexpr ::std::uintptr_t kRva_ICCPFNGEDEB = 0xE30DE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightModuleTimelineOffsetConfig_TypeDefinitionIndex = 72842u;
#pragma pack(push, 1)
class FightModuleTimelineOffsetConfig : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppList<::RPG::Client::CameraNamedDynamicOffset*>* DynamicOffsetByNameConfigList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE30DEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTMODULETIMELINEOFFSETCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTMODULETIMELINEOFFSETCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ICCPFNGEDEB = ::RPG::Client::CameraNamedDynamicOffset* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ICCPFNGEDEB { static constexpr ::std::uintptr_t rva = 0xE30DE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICCPFNGEDEB"; using Fn = Fn_ICCPFNGEDEB; };
    ::RPG::Client::CameraNamedDynamicOffset* ICCPFNGEDEB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTMODULETIMELINEOFFSETCONFIG_ICCPFNGEDEB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraNamedDynamicOffset* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTMODULETIMELINEOFFSETCONFIG_ICCPFNGEDEB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightModuleTimelineOffsetConfig) == 0x20, "FightModuleTimelineOffsetConfig size mismatch");
static_assert(offsetof(FightModuleTimelineOffsetConfig, DynamicOffsetByNameConfigList) == 0x18, "FightModuleTimelineOffsetConfig.DynamicOffsetByNameConfigList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
