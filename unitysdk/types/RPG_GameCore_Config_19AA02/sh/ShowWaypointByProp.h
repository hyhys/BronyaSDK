#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_SHOWWAYPOINTBYPROP_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC41BD0)
#define RPG_GAMECORE_SHOWWAYPOINTBYPROP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC41B80)
#define RPG_GAMECORE_SHOWWAYPOINTBYPROP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC41BF0)

namespace RPG::GameCore {
namespace offsets {
struct ShowWaypointByProp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21858u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_UseOwnerEntity = 0x20u;
    static constexpr ::std::size_t kField_GroupID = 0x28u;
    static constexpr ::std::size_t kField_InstanceID = 0x30u;
    static constexpr ::std::size_t kField_PropKey = 0x38u;
    static constexpr ::std::size_t kField_MinRange = 0x40u;
    static constexpr ::std::size_t kField_MaxRange = 0x44u;
    static constexpr ::std::size_t kField_IconPath = 0x48u;
    static constexpr ::std::size_t kField_Offset = 0x50u;
    static constexpr ::std::size_t kField_OnNameBoard = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC41BD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC41B80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC41BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowWaypointByProp_TypeDefinitionIndex = 21858u;
#pragma pack(push, 1)
class ShowWaypointByProp : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean UseOwnerEntity; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::GameCore::DynamicFloat* GroupID; // 0x28
    ::RPG::GameCore::DynamicFloat* InstanceID; // 0x30
    ::RPG::GameCore::DynamicString* PropKey; // 0x38
    ::System::Int32 MinRange; // 0x40
    ::System::Int32 MaxRange; // 0x44
    ::System::String* IconPath; // 0x48
    ::RPG::MVector3 Offset; // 0x50
    ::System::Boolean OnNameBoard; // 0x5C
    ::std::uint8_t _tail_pad_0x5D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC41BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWWAYPOINTBYPROP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWWAYPOINTBYPROP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowWaypointByProp**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC41B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowWaypointByProp** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWWAYPOINTBYPROP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowWaypointByProp**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWWAYPOINTBYPROP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowWaypointByProp*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC41BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowWaypointByProp* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWWAYPOINTBYPROP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowWaypointByProp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWWAYPOINTBYPROP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowWaypointByProp) == 0x60, "ShowWaypointByProp size mismatch");
static_assert(offsetof(ShowWaypointByProp, TargetType) == 0x18, "ShowWaypointByProp.TargetType offset mismatch");
static_assert(offsetof(ShowWaypointByProp, UseOwnerEntity) == 0x20, "ShowWaypointByProp.UseOwnerEntity offset mismatch");
static_assert(offsetof(ShowWaypointByProp, GroupID) == 0x28, "ShowWaypointByProp.GroupID offset mismatch");
static_assert(offsetof(ShowWaypointByProp, InstanceID) == 0x30, "ShowWaypointByProp.InstanceID offset mismatch");
static_assert(offsetof(ShowWaypointByProp, PropKey) == 0x38, "ShowWaypointByProp.PropKey offset mismatch");
static_assert(offsetof(ShowWaypointByProp, MinRange) == 0x40, "ShowWaypointByProp.MinRange offset mismatch");
static_assert(offsetof(ShowWaypointByProp, MaxRange) == 0x44, "ShowWaypointByProp.MaxRange offset mismatch");
static_assert(offsetof(ShowWaypointByProp, IconPath) == 0x48, "ShowWaypointByProp.IconPath offset mismatch");
static_assert(offsetof(ShowWaypointByProp, Offset) == 0x50, "ShowWaypointByProp.Offset offset mismatch");
static_assert(offsetof(ShowWaypointByProp, OnNameBoard) == 0x5C, "ShowWaypointByProp.OnNameBoard offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
