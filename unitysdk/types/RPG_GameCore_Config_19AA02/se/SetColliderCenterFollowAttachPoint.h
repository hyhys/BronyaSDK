#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETCOLLIDERCENTERFOLLOWATTACHPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB56350)
#define RPG_GAMECORE_SETCOLLIDERCENTERFOLLOWATTACHPOINT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB562F0)
#define RPG_GAMECORE_SETCOLLIDERCENTERFOLLOWATTACHPOINT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB56390)

namespace RPG::GameCore {
namespace offsets {
struct SetColliderCenterFollowAttachPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24274u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_AttachPoint = 0x20u;
    static constexpr ::std::size_t kField_VerticalFollow = 0x28u;
    static constexpr ::std::size_t kField_HorizontalFollow = 0x29u;
    static constexpr ::std::size_t kField_IsReset = 0x2Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB56350u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB562F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB56390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetColliderCenterFollowAttachPoint_TypeDefinitionIndex = 24274u;
#pragma pack(push, 1)
class SetColliderCenterFollowAttachPoint : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* AttachPoint; // 0x20
    ::System::Boolean VerticalFollow; // 0x28
    ::System::Boolean HorizontalFollow; // 0x29
    ::System::Boolean IsReset; // 0x2A
    ::std::uint8_t _tail_pad_0x2B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB56350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCOLLIDERCENTERFOLLOWATTACHPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCOLLIDERCENTERFOLLOWATTACHPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetColliderCenterFollowAttachPoint**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB562F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetColliderCenterFollowAttachPoint** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCOLLIDERCENTERFOLLOWATTACHPOINT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetColliderCenterFollowAttachPoint**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCOLLIDERCENTERFOLLOWATTACHPOINT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetColliderCenterFollowAttachPoint*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB56390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetColliderCenterFollowAttachPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCOLLIDERCENTERFOLLOWATTACHPOINT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetColliderCenterFollowAttachPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCOLLIDERCENTERFOLLOWATTACHPOINT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetColliderCenterFollowAttachPoint) == 0x30, "SetColliderCenterFollowAttachPoint size mismatch");
static_assert(offsetof(SetColliderCenterFollowAttachPoint, TargetType) == 0x18, "SetColliderCenterFollowAttachPoint.TargetType offset mismatch");
static_assert(offsetof(SetColliderCenterFollowAttachPoint, AttachPoint) == 0x20, "SetColliderCenterFollowAttachPoint.AttachPoint offset mismatch");
static_assert(offsetof(SetColliderCenterFollowAttachPoint, VerticalFollow) == 0x28, "SetColliderCenterFollowAttachPoint.VerticalFollow offset mismatch");
static_assert(offsetof(SetColliderCenterFollowAttachPoint, HorizontalFollow) == 0x29, "SetColliderCenterFollowAttachPoint.HorizontalFollow offset mismatch");
static_assert(offsetof(SetColliderCenterFollowAttachPoint, IsReset) == 0x2A, "SetColliderCenterFollowAttachPoint.IsReset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
