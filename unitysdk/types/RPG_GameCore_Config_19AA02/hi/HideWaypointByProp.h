#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_HIDEWAYPOINTBYPROP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F857400)
#define RPG_GAMECORE_HIDEWAYPOINTBYPROP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8573D0)
#define RPG_GAMECORE_HIDEWAYPOINTBYPROP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F857410)

namespace RPG::GameCore {
namespace offsets {
struct HideWaypointByProp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21859u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_UseOwnerEntity = 0x20u;
    static constexpr ::std::size_t kField_GroupID = 0x28u;
    static constexpr ::std::size_t kField_InstanceID = 0x30u;
    static constexpr ::std::size_t kField_PropKey = 0x38u;
    static constexpr ::std::size_t kField_OnNameBoard = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F857400u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8573D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F857410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HideWaypointByProp_TypeDefinitionIndex = 21859u;
#pragma pack(push, 1)
class HideWaypointByProp : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean UseOwnerEntity; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::GameCore::DynamicFloat* GroupID; // 0x28
    ::RPG::GameCore::DynamicFloat* InstanceID; // 0x30
    ::RPG::GameCore::DynamicString* PropKey; // 0x38
    ::System::Boolean OnNameBoard; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F857400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIDEWAYPOINTBYPROP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIDEWAYPOINTBYPROP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideWaypointByProp**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8573D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HideWaypointByProp** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIDEWAYPOINTBYPROP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideWaypointByProp**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIDEWAYPOINTBYPROP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideWaypointByProp*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F857410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::HideWaypointByProp* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIDEWAYPOINTBYPROP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideWaypointByProp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIDEWAYPOINTBYPROP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HideWaypointByProp) == 0x48, "HideWaypointByProp size mismatch");
static_assert(offsetof(HideWaypointByProp, TargetType) == 0x18, "HideWaypointByProp.TargetType offset mismatch");
static_assert(offsetof(HideWaypointByProp, UseOwnerEntity) == 0x20, "HideWaypointByProp.UseOwnerEntity offset mismatch");
static_assert(offsetof(HideWaypointByProp, GroupID) == 0x28, "HideWaypointByProp.GroupID offset mismatch");
static_assert(offsetof(HideWaypointByProp, InstanceID) == 0x30, "HideWaypointByProp.InstanceID offset mismatch");
static_assert(offsetof(HideWaypointByProp, PropKey) == 0x38, "HideWaypointByProp.PropKey offset mismatch");
static_assert(offsetof(HideWaypointByProp, OnNameBoard) == 0x40, "HideWaypointByProp.OnNameBoard offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
