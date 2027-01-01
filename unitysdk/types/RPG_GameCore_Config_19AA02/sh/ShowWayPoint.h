#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_SHOWWAYPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC41850)
#define RPG_GAMECORE_SHOWWAYPOINT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC41800)
#define RPG_GAMECORE_SHOWWAYPOINT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC41880)

namespace RPG::GameCore {
namespace offsets {
struct ShowWayPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21854u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_MinRange = 0x20u;
    static constexpr ::std::size_t kField_MaxRange = 0x24u;
    static constexpr ::std::size_t kField_IconPath = 0x28u;
    static constexpr ::std::size_t kField_PrefabPath = 0x30u;
    static constexpr ::std::size_t kField_Offset = 0x38u;
    static constexpr ::std::size_t kField_OnNameBoard = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC41850u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC41800u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC41880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowWayPoint_TypeDefinitionIndex = 21854u;
#pragma pack(push, 1)
class ShowWayPoint : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Int32 MinRange; // 0x20
    ::System::Int32 MaxRange; // 0x24
    ::System::String* IconPath; // 0x28
    ::System::String* PrefabPath; // 0x30
    ::RPG::MVector3 Offset; // 0x38
    ::System::Boolean OnNameBoard; // 0x44
    ::std::uint8_t _tail_pad_0x45[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC41850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWWAYPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWWAYPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowWayPoint**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC41800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowWayPoint** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWWAYPOINT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowWayPoint**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWWAYPOINT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowWayPoint*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC41880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowWayPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWWAYPOINT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowWayPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWWAYPOINT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowWayPoint) == 0x48, "ShowWayPoint size mismatch");
static_assert(offsetof(ShowWayPoint, TargetType) == 0x18, "ShowWayPoint.TargetType offset mismatch");
static_assert(offsetof(ShowWayPoint, MinRange) == 0x20, "ShowWayPoint.MinRange offset mismatch");
static_assert(offsetof(ShowWayPoint, MaxRange) == 0x24, "ShowWayPoint.MaxRange offset mismatch");
static_assert(offsetof(ShowWayPoint, IconPath) == 0x28, "ShowWayPoint.IconPath offset mismatch");
static_assert(offsetof(ShowWayPoint, PrefabPath) == 0x30, "ShowWayPoint.PrefabPath offset mismatch");
static_assert(offsetof(ShowWayPoint, Offset) == 0x38, "ShowWayPoint.Offset offset mismatch");
static_assert(offsetof(ShowWayPoint, OnNameBoard) == 0x44, "ShowWayPoint.OnNameBoard offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
