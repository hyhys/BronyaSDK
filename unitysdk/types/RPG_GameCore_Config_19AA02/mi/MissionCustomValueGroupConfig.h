#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MISSIONCUSTOMVALUEGROUPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F949B10)
#define RPG_GAMECORE_MISSIONCUSTOMVALUEGROUPCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9499B0)
#define RPG_GAMECORE_MISSIONCUSTOMVALUEGROUPCONFIG_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F949C20)

namespace RPG::GameCore {
namespace offsets {
struct MissionCustomValueGroupConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19801u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MissionCustomValueTuple = 0x10u;
    static constexpr ::std::size_t kField_FloorID = 0x18u;
    static constexpr ::std::size_t kField_GroupID = 0x1Cu;
    static constexpr ::std::size_t kField_StoryLineID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F949B10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9499B0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F949C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionCustomValueGroupConfig_TypeDefinitionIndex = 19801u;
#pragma pack(push, 1)
class MissionCustomValueGroupConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::MissionCustomValueTuple* MissionCustomValueTuple; // 0x10
    ::System::UInt32 FloorID; // 0x18
    ::System::UInt32 GroupID; // 0x1C
    ::System::UInt32 StoryLineID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F949B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MISSIONCUSTOMVALUEGROUPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MISSIONCUSTOMVALUEGROUPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MissionCustomValueGroupConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9499B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MissionCustomValueGroupConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MISSIONCUSTOMVALUEGROUPCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MissionCustomValueGroupConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MISSIONCUSTOMVALUEGROUPCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::MissionCustomValueGroupConfig**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F949C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::MissionCustomValueGroupConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MISSIONCUSTOMVALUEGROUPCONFIG_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::MissionCustomValueGroupConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MISSIONCUSTOMVALUEGROUPCONFIG_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionCustomValueGroupConfig) == 0x28, "MissionCustomValueGroupConfig size mismatch");
static_assert(offsetof(MissionCustomValueGroupConfig, MissionCustomValueTuple) == 0x10, "MissionCustomValueGroupConfig.MissionCustomValueTuple offset mismatch");
static_assert(offsetof(MissionCustomValueGroupConfig, FloorID) == 0x18, "MissionCustomValueGroupConfig.FloorID offset mismatch");
static_assert(offsetof(MissionCustomValueGroupConfig, GroupID) == 0x1C, "MissionCustomValueGroupConfig.GroupID offset mismatch");
static_assert(offsetof(MissionCustomValueGroupConfig, StoryLineID) == 0x20, "MissionCustomValueGroupConfig.StoryLineID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
