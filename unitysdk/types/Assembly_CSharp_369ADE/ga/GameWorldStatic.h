#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GAMEWORLDSTATIC_CTOR_OFFSET UNITYSDK_OFFSET(0xFB47A90)
#define RPG_GAMECORE_GAMEWORLDSTATIC_ISALLTEAMLIGHTENTITYDIED_OFFSET UNITYSDK_OFFSET(0xFB47690)
#define RPG_GAMECORE_GAMEWORLDSTATIC_TRIGGERCUSTOMSTRINGEVENT_OFFSET UNITYSDK_OFFSET(0xFB477F0)
#define RPG_GAMECORE_GAMEWORLDSTATIC_TRIGGERADVENTUREGROUPCUSTOMEVENT_OFFSET UNITYSDK_OFFSET(0xFB47880)
#define RPG_GAMECORE_GAMEWORLDSTATIC_TRIGGERADVENTUREENTITYCUSTOMEVENT_OFFSET UNITYSDK_OFFSET(0xFB47910)

namespace RPG::GameCore {
namespace offsets {
struct GameWorldStatic_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61470u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB47A90u;
    static constexpr ::std::uintptr_t kRva_IsAllTeamLightEntityDied = 0xFB47690u;
    static constexpr ::std::uintptr_t kRva_TriggerCustomStringEvent = 0xFB477F0u;
    static constexpr ::std::uintptr_t kRva_TriggerAdventureGroupCustomEvent = 0xFB47880u;
    static constexpr ::std::uintptr_t kRva_TriggerAdventureEntityCustomEvent = 0xFB47910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameWorldStatic_TypeDefinitionIndex = 61470u;
#pragma pack(push, 1)
class GameWorldStatic : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB47A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLDSTATIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLDSTATIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAllTeamLightEntityDied = ::System::Boolean (*)(::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_IsAllTeamLightEntityDied { static constexpr ::std::uintptr_t rva = 0xFB47690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllTeamLightEntityDied"; using Fn = Fn_IsAllTeamLightEntityDied; };
    static ::System::Boolean IsAllTeamLightEntityDied(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLDSTATIC_ISALLTEAMLIGHTENTITYDIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLDSTATIC_ISALLTEAMLIGHTENTITYDIED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TriggerCustomStringEvent = ::System::Void (*)(::RPG::GameCore::GameWorld*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_TriggerCustomStringEvent { static constexpr ::std::uintptr_t rva = 0xFB477F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerCustomStringEvent"; using Fn = Fn_TriggerCustomStringEvent; };
    static ::System::Void TriggerCustomStringEvent(::RPG::GameCore::GameWorld* a1, ::RPG::GameCore::GameEntity* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLDSTATIC_TRIGGERCUSTOMSTRINGEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameWorld*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLDSTATIC_TRIGGERCUSTOMSTRINGEVENT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TriggerAdventureGroupCustomEvent = ::System::Void (*)(::RPG::GameCore::GameWorld*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_TriggerAdventureGroupCustomEvent { static constexpr ::std::uintptr_t rva = 0xFB47880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerAdventureGroupCustomEvent"; using Fn = Fn_TriggerAdventureGroupCustomEvent; };
    static ::System::Void TriggerAdventureGroupCustomEvent(::RPG::GameCore::GameWorld* a1, ::RPG::GameCore::GameEntity* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLDSTATIC_TRIGGERADVENTUREGROUPCUSTOMEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameWorld*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLDSTATIC_TRIGGERADVENTUREGROUPCUSTOMEVENT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TriggerAdventureEntityCustomEvent = ::System::Void (*)(::RPG::GameCore::GameWorld*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_TriggerAdventureEntityCustomEvent { static constexpr ::std::uintptr_t rva = 0xFB47910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerAdventureEntityCustomEvent"; using Fn = Fn_TriggerAdventureEntityCustomEvent; };
    static ::System::Void TriggerAdventureEntityCustomEvent(::RPG::GameCore::GameWorld* a1, ::RPG::GameCore::GameEntity* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLDSTATIC_TRIGGERADVENTUREENTITYCUSTOMEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameWorld*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLDSTATIC_TRIGGERADVENTUREENTITYCUSTOMEVENT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameWorldStatic) == 0x10, "GameWorldStatic size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
