#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ti/TimelineType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ti/TimelineWrapMode.h"

#define RPG_GAMECORE_PLAYTIMELINE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9F5A60)
#define RPG_GAMECORE_PLAYTIMELINE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9F5A20)
#define RPG_GAMECORE_PLAYTIMELINE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9F5A70)

namespace RPG::GameCore {
namespace offsets {
struct PlayTimeline_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21607u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TimelineName = 0x18u;
    static constexpr ::std::size_t kField_Type = 0x20u;
    static constexpr ::std::size_t kField_Parameters = 0x28u;
    static constexpr ::std::size_t kField_ReleaseVolume = 0x30u;
    static constexpr ::std::size_t kField_WrapMode = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9F5A60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9F5A20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9F5A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayTimeline_TypeDefinitionIndex = 21607u;
#pragma pack(push, 1)
class PlayTimeline : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* TimelineName; // 0x18
    ::RPG::GameCore::TimelineType Type; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::System::String*>* Parameters; // 0x28
    ::System::Boolean ReleaseVolume; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::RPG::GameCore::TimelineWrapMode WrapMode; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9F5A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYTIMELINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYTIMELINE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayTimeline**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9F5A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayTimeline** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYTIMELINE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayTimeline**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYTIMELINE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayTimeline*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9F5A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayTimeline* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYTIMELINE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayTimeline*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYTIMELINE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayTimeline) == 0x38, "PlayTimeline size mismatch");
static_assert(offsetof(PlayTimeline, TimelineName) == 0x18, "PlayTimeline.TimelineName offset mismatch");
static_assert(offsetof(PlayTimeline, Type) == 0x20, "PlayTimeline.Type offset mismatch");
static_assert(offsetof(PlayTimeline, Parameters) == 0x28, "PlayTimeline.Parameters offset mismatch");
static_assert(offsetof(PlayTimeline, ReleaseVolume) == 0x30, "PlayTimeline.ReleaseVolume offset mismatch");
static_assert(offsetof(PlayTimeline, WrapMode) == 0x34, "PlayTimeline.WrapMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
