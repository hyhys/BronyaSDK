#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_LITTLEGAMEWAYPOINTGRAPHCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8D4B70)
#define RPG_GAMECORE_LITTLEGAMEWAYPOINTGRAPHCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8D4B10)
#define RPG_GAMECORE_LITTLEGAMEWAYPOINTGRAPHCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8D4B80)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameWayPointGraphConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19660u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Points = 0x10u;
    static constexpr ::std::size_t kField_Edges = 0x18u;
    static constexpr ::std::size_t kField_BezierMaxDistance = 0x20u;
    static constexpr ::std::size_t kField_BezierContrlRatio = 0x24u;
    static constexpr ::std::size_t kField_BezierT = 0x28u;
    static constexpr ::std::size_t kField_BezierMaxAngle = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8D4B70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8D4B10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8D4B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameWayPointGraphConfig_TypeDefinitionIndex = 19660u;
#pragma pack(push, 1)
class LittleGameWayPointGraphConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::Il2CppArray<::RPG::MVector3>* Points; // 0x10
    ::Il2CppArray<::RPG::GameCore::LittleGameWayPointGraphEdge*>* Edges; // 0x18
    ::System::Single BezierMaxDistance; // 0x20
    ::System::Single BezierContrlRatio; // 0x24
    ::System::Single BezierT; // 0x28
    ::System::Single BezierMaxAngle; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8D4B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEWAYPOINTGRAPHCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEWAYPOINTGRAPHCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameWayPointGraphConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8D4B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameWayPointGraphConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEWAYPOINTGRAPHCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameWayPointGraphConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEWAYPOINTGRAPHCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameWayPointGraphConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8D4B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameWayPointGraphConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEWAYPOINTGRAPHCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameWayPointGraphConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEWAYPOINTGRAPHCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameWayPointGraphConfig) == 0x30, "LittleGameWayPointGraphConfig size mismatch");
static_assert(offsetof(LittleGameWayPointGraphConfig, Points) == 0x10, "LittleGameWayPointGraphConfig.Points offset mismatch");
static_assert(offsetof(LittleGameWayPointGraphConfig, Edges) == 0x18, "LittleGameWayPointGraphConfig.Edges offset mismatch");
static_assert(offsetof(LittleGameWayPointGraphConfig, BezierMaxDistance) == 0x20, "LittleGameWayPointGraphConfig.BezierMaxDistance offset mismatch");
static_assert(offsetof(LittleGameWayPointGraphConfig, BezierContrlRatio) == 0x24, "LittleGameWayPointGraphConfig.BezierContrlRatio offset mismatch");
static_assert(offsetof(LittleGameWayPointGraphConfig, BezierT) == 0x28, "LittleGameWayPointGraphConfig.BezierT offset mismatch");
static_assert(offsetof(LittleGameWayPointGraphConfig, BezierMaxAngle) == 0x2C, "LittleGameWayPointGraphConfig.BezierMaxAngle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
