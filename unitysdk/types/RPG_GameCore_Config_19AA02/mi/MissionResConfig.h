#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MISSIONRESCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F94C620)
#define RPG_GAMECORE_MISSIONRESCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F94C4A0)

namespace RPG::GameCore {
namespace offsets {
struct MissionResConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19834u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MainMissionID = 0x10u;
    static constexpr ::std::size_t kField_VideoList = 0x18u;
    static constexpr ::std::size_t kField_AudioList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F94C620u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F94C4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionResConfig_TypeDefinitionIndex = 19834u;
#pragma pack(push, 1)
class MissionResConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 MainMissionID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::System::String*>* VideoList; // 0x18
    ::Il2CppArray<::System::String*>* AudioList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F94C620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MISSIONRESCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MISSIONRESCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MissionResConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F94C4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MissionResConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MISSIONRESCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MissionResConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MISSIONRESCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionResConfig) == 0x28, "MissionResConfig size mismatch");
static_assert(offsetof(MissionResConfig, MainMissionID) == 0x10, "MissionResConfig.MainMissionID offset mismatch");
static_assert(offsetof(MissionResConfig, VideoList) == 0x18, "MissionResConfig.VideoList offset mismatch");
static_assert(offsetof(MissionResConfig, AudioList) == 0x20, "MissionResConfig.AudioList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
