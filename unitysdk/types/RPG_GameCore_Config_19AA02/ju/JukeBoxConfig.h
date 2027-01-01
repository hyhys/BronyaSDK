#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_JUKEBOXCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F88FF80)
#define RPG_GAMECORE_JUKEBOXCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F88FE30)

namespace RPG::GameCore {
namespace offsets {
struct JukeBoxConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16992u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlayEvent = 0x10u;
    static constexpr ::std::size_t kField_SwitchGroup = 0x18u;
    static constexpr ::std::size_t kField_LoudnessRTPC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F88FF80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F88FE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JukeBoxConfig_TypeDefinitionIndex = 16992u;
#pragma pack(push, 1)
class JukeBoxConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* PlayEvent; // 0x10
    ::System::String* SwitchGroup; // 0x18
    ::System::String* LoudnessRTPC; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F88FF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JUKEBOXCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JUKEBOXCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::JukeBoxConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F88FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::JukeBoxConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JUKEBOXCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::JukeBoxConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JUKEBOXCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JukeBoxConfig) == 0x28, "JukeBoxConfig size mismatch");
static_assert(offsetof(JukeBoxConfig, PlayEvent) == 0x10, "JukeBoxConfig.PlayEvent offset mismatch");
static_assert(offsetof(JukeBoxConfig, SwitchGroup) == 0x18, "JukeBoxConfig.SwitchGroup offset mismatch");
static_assert(offsetof(JukeBoxConfig, LoudnessRTPC) == 0x20, "JukeBoxConfig.LoudnessRTPC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
