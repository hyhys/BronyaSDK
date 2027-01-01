#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PARKOURGAME_PARKOURROADDESIGNTOOL_CTOR_OFFSET UNITYSDK_OFFSET(0xEE89130)
#define RPG_CLIENT_PARKOURGAME_PARKOURROADDESIGNTOOL_GET_CURPARKOURROADMAP_OFFSET UNITYSDK_OFFSET(0xEE88DC0)
#define RPG_CLIENT_PARKOURGAME_PARKOURROADDESIGNTOOL_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xEE88EA0)
#define RPG_CLIENT_PARKOURGAME_PARKOURROADDESIGNTOOL_GDNLDLHEIHM_OFFSET UNITYSDK_OFFSET(0xEE89030)

namespace RPG::Client::ParkourGame {
namespace offsets {
struct ParkourRoadDesignTool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77611u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FEOIFLFOIOF = 0x18u;
    static constexpr ::std::size_t kField_RoadMinDistance = 0x20u;
    static constexpr ::std::size_t kField_RoadMaxDistance = 0x24u;
    static constexpr ::std::size_t kField_Update = 0x28u;
    static constexpr ::std::size_t kField_HAEBADKILLO = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE89130u;
    static constexpr ::std::uintptr_t kRva_get_CurParkourRoadMap = 0xEE88DC0u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0xEE88EA0u;
    static constexpr ::std::uintptr_t kRva_GDNLDLHEIHM = 0xEE89030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkourRoadDesignTool_TypeDefinitionIndex = 77611u;
#pragma pack(push, 1)
class ParkourRoadDesignTool : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::ParkourGame::MonoParkourRoadMap* FEOIFLFOIOF; // 0x18
    ::System::Single RoadMinDistance; // 0x20
    ::System::Single RoadMaxDistance; // 0x24
    ::System::Boolean Update; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::Il2CppArray<::RPG::Client::ParkourGame::MonoParkourRoad*>* HAEBADKILLO; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE89130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_PARKOURROADDESIGNTOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_PARKOURROADDESIGNTOOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurParkourRoadMap = ::RPG::Client::ParkourGame::MonoParkourRoadMap* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurParkourRoadMap { static constexpr ::std::uintptr_t rva = 0xEE88DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurParkourRoadMap"; using Fn = Fn_get_CurParkourRoadMap; };
    ::RPG::Client::ParkourGame::MonoParkourRoadMap* get_CurParkourRoadMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_PARKOURROADDESIGNTOOL_GET_CURPARKOURROADMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourGame::MonoParkourRoadMap* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_PARKOURROADDESIGNTOOL_GET_CURPARKOURROADMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0xEE88EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_PARKOURROADDESIGNTOOL_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_PARKOURROADDESIGNTOOL_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GDNLDLHEIHM = ::RPG::Client::ParkourGame::MonoParkourRoad* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GDNLDLHEIHM { static constexpr ::std::uintptr_t rva = 0xEE89030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDNLDLHEIHM"; using Fn = Fn_GDNLDLHEIHM; };
    ::RPG::Client::ParkourGame::MonoParkourRoad* GDNLDLHEIHM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_PARKOURROADDESIGNTOOL_GDNLDLHEIHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourGame::MonoParkourRoad* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_PARKOURROADDESIGNTOOL_GDNLDLHEIHM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkourRoadDesignTool) == 0x38, "ParkourRoadDesignTool size mismatch");
static_assert(offsetof(ParkourRoadDesignTool, FEOIFLFOIOF) == 0x18, "ParkourRoadDesignTool.FEOIFLFOIOF offset mismatch");
static_assert(offsetof(ParkourRoadDesignTool, RoadMinDistance) == 0x20, "ParkourRoadDesignTool.RoadMinDistance offset mismatch");
static_assert(offsetof(ParkourRoadDesignTool, RoadMaxDistance) == 0x24, "ParkourRoadDesignTool.RoadMaxDistance offset mismatch");
static_assert(offsetof(ParkourRoadDesignTool, Update) == 0x28, "ParkourRoadDesignTool.Update offset mismatch");
static_assert(offsetof(ParkourRoadDesignTool, HAEBADKILLO) == 0x30, "ParkourRoadDesignTool.HAEBADKILLO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
