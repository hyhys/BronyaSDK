#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ASSISTWAYPOINTFASTCOMPLETE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4B8240)
#define RPG_GAMECORE_ASSISTWAYPOINTFASTCOMPLETE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4B8050)
#define RPG_GAMECORE_ASSISTWAYPOINTFASTCOMPLETE_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F4B8250)

namespace RPG::GameCore {
namespace offsets {
struct AssistWayPointFastComplete_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19812u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartIndex = 0x10u;
    static constexpr ::std::size_t kField_EndIndex = 0x14u;
    static constexpr ::std::size_t kField_UseOverrideTriggerTime = 0x18u;
    static constexpr ::std::size_t kField_TriggerTime = 0x1Cu;
    static constexpr ::std::size_t kField_TeleportTargetID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4B8240u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4B8050u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F4B8250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssistWayPointFastComplete_TypeDefinitionIndex = 19812u;
#pragma pack(push, 1)
class AssistWayPointFastComplete : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 StartIndex; // 0x10
    ::System::UInt32 EndIndex; // 0x14
    ::System::Boolean UseOverrideTriggerTime; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single TriggerTime; // 0x1C
    ::System::UInt32 TeleportTargetID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4B8240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTFASTCOMPLETE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTFASTCOMPLETE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointFastComplete**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4B8050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AssistWayPointFastComplete** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTFASTCOMPLETE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointFastComplete**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTFASTCOMPLETE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointFastComplete**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F4B8250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AssistWayPointFastComplete** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTFASTCOMPLETE_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointFastComplete**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTFASTCOMPLETE_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssistWayPointFastComplete) == 0x28, "AssistWayPointFastComplete size mismatch");
static_assert(offsetof(AssistWayPointFastComplete, StartIndex) == 0x10, "AssistWayPointFastComplete.StartIndex offset mismatch");
static_assert(offsetof(AssistWayPointFastComplete, EndIndex) == 0x14, "AssistWayPointFastComplete.EndIndex offset mismatch");
static_assert(offsetof(AssistWayPointFastComplete, UseOverrideTriggerTime) == 0x18, "AssistWayPointFastComplete.UseOverrideTriggerTime offset mismatch");
static_assert(offsetof(AssistWayPointFastComplete, TriggerTime) == 0x1C, "AssistWayPointFastComplete.TriggerTime offset mismatch");
static_assert(offsetof(AssistWayPointFastComplete, TeleportTargetID) == 0x20, "AssistWayPointFastComplete.TeleportTargetID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
