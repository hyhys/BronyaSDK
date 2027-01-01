#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CampType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"

#define RPG_GAMECORE_CREATEPROPINTARGETFRONT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6B6F90)
#define RPG_GAMECORE_CREATEPROPINTARGETFRONT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6B6E90)
#define RPG_GAMECORE_CREATEPROPINTARGETFRONT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6B7060)

namespace RPG::GameCore {
namespace offsets {
struct CreatePropInTargetFront_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21142u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Taskarget = 0x18u;
    static constexpr ::std::size_t kField_PropID = 0x20u;
    static constexpr ::std::size_t kField_UniqueName = 0x28u;
    static constexpr ::std::size_t kField_Distance = 0x30u;
    static constexpr ::std::size_t kField_Duration = 0x38u;
    static constexpr ::std::size_t kField_NumLimitation = 0x40u;
    static constexpr ::std::size_t kField_Radius = 0x48u;
    static constexpr ::std::size_t kField_Team = 0x50u;
    static constexpr ::std::size_t kField_CampID = 0x54u;
    static constexpr ::std::size_t kField_OnCreate = 0x58u;
    static constexpr ::std::size_t kField_OnDestroy = 0x60u;
    static constexpr ::std::size_t kField_IsTeamUnique = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6B6F90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6B6E90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6B7060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CreatePropInTargetFront_TypeDefinitionIndex = 21142u;
#pragma pack(push, 1)
class CreatePropInTargetFront : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* Taskarget; // 0x18
    ::System::UInt32 PropID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* UniqueName; // 0x28
    ::RPG::GameCore::DynamicFloat* Distance; // 0x30
    ::RPG::GameCore::DynamicFloat* Duration; // 0x38
    ::RPG::GameCore::DynamicFloat* NumLimitation; // 0x40
    ::RPG::GameCore::DynamicFloat* Radius; // 0x48
    ::RPG::GameCore::TeamType Team; // 0x50
    ::RPG::GameCore::CampType CampID; // 0x54
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnCreate; // 0x58
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnDestroy; // 0x60
    ::System::Boolean IsTeamUnique; // 0x68
    ::std::uint8_t _tail_pad_0x69[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6B6F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATEPROPINTARGETFRONT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATEPROPINTARGETFRONT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreatePropInTargetFront**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6B6E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CreatePropInTargetFront** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATEPROPINTARGETFRONT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreatePropInTargetFront**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATEPROPINTARGETFRONT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreatePropInTargetFront*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6B7060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CreatePropInTargetFront* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATEPROPINTARGETFRONT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreatePropInTargetFront*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATEPROPINTARGETFRONT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CreatePropInTargetFront) == 0x70, "CreatePropInTargetFront size mismatch");
static_assert(offsetof(CreatePropInTargetFront, Taskarget) == 0x18, "CreatePropInTargetFront.Taskarget offset mismatch");
static_assert(offsetof(CreatePropInTargetFront, PropID) == 0x20, "CreatePropInTargetFront.PropID offset mismatch");
static_assert(offsetof(CreatePropInTargetFront, UniqueName) == 0x28, "CreatePropInTargetFront.UniqueName offset mismatch");
static_assert(offsetof(CreatePropInTargetFront, Distance) == 0x30, "CreatePropInTargetFront.Distance offset mismatch");
static_assert(offsetof(CreatePropInTargetFront, Duration) == 0x38, "CreatePropInTargetFront.Duration offset mismatch");
static_assert(offsetof(CreatePropInTargetFront, NumLimitation) == 0x40, "CreatePropInTargetFront.NumLimitation offset mismatch");
static_assert(offsetof(CreatePropInTargetFront, Radius) == 0x48, "CreatePropInTargetFront.Radius offset mismatch");
static_assert(offsetof(CreatePropInTargetFront, Team) == 0x50, "CreatePropInTargetFront.Team offset mismatch");
static_assert(offsetof(CreatePropInTargetFront, CampID) == 0x54, "CreatePropInTargetFront.CampID offset mismatch");
static_assert(offsetof(CreatePropInTargetFront, OnCreate) == 0x58, "CreatePropInTargetFront.OnCreate offset mismatch");
static_assert(offsetof(CreatePropInTargetFront, OnDestroy) == 0x60, "CreatePropInTargetFront.OnDestroy offset mismatch");
static_assert(offsetof(CreatePropInTargetFront, IsTeamUnique) == 0x68, "CreatePropInTargetFront.IsTeamUnique offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
