#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterVisiblityFollowFlag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETENTITYFOLLOWATTACHPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB6A240)
#define RPG_GAMECORE_SETENTITYFOLLOWATTACHPOINT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB6A200)
#define RPG_GAMECORE_SETENTITYFOLLOWATTACHPOINT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB6A250)

namespace RPG::GameCore {
namespace offsets {
struct SetEntityFollowAttachPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23793u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_SelfAttachPoint = 0x20u;
    static constexpr ::std::size_t kField_AttachTarget = 0x28u;
    static constexpr ::std::size_t kField_AttachPoint = 0x30u;
    static constexpr ::std::size_t kField_VisibilityFollow = 0x38u;
    static constexpr ::std::size_t kField_EnableTransmitVisible = 0x3Au;
    static constexpr ::std::size_t kField_DisableWhenAttachTargetInvisible = 0x3Bu;
    static constexpr ::std::size_t kField_UseAttachedTargetScale = 0x3Cu;
    static constexpr ::std::size_t kField_SmoothFollow = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB6A240u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB6A200u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB6A250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetEntityFollowAttachPoint_TypeDefinitionIndex = 23793u;
#pragma pack(push, 1)
class SetEntityFollowAttachPoint : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* SelfAttachPoint; // 0x20
    ::RPG::GameCore::TargetEvaluator* AttachTarget; // 0x28
    ::System::String* AttachPoint; // 0x30
    ::RPG::GameCore::CharacterVisiblityFollowFlag VisibilityFollow; // 0x38
    ::System::Boolean EnableTransmitVisible; // 0x3A
    ::System::Boolean DisableWhenAttachTargetInvisible; // 0x3B
    ::System::Boolean UseAttachedTargetScale; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::CIBPNBHDDHD* SmoothFollow; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB6A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETENTITYFOLLOWATTACHPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETENTITYFOLLOWATTACHPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEntityFollowAttachPoint**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB6A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetEntityFollowAttachPoint** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETENTITYFOLLOWATTACHPOINT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEntityFollowAttachPoint**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETENTITYFOLLOWATTACHPOINT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEntityFollowAttachPoint*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB6A250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetEntityFollowAttachPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETENTITYFOLLOWATTACHPOINT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEntityFollowAttachPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETENTITYFOLLOWATTACHPOINT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetEntityFollowAttachPoint) == 0x48, "SetEntityFollowAttachPoint size mismatch");
static_assert(offsetof(SetEntityFollowAttachPoint, TargetType) == 0x18, "SetEntityFollowAttachPoint.TargetType offset mismatch");
static_assert(offsetof(SetEntityFollowAttachPoint, SelfAttachPoint) == 0x20, "SetEntityFollowAttachPoint.SelfAttachPoint offset mismatch");
static_assert(offsetof(SetEntityFollowAttachPoint, AttachTarget) == 0x28, "SetEntityFollowAttachPoint.AttachTarget offset mismatch");
static_assert(offsetof(SetEntityFollowAttachPoint, AttachPoint) == 0x30, "SetEntityFollowAttachPoint.AttachPoint offset mismatch");
static_assert(offsetof(SetEntityFollowAttachPoint, VisibilityFollow) == 0x38, "SetEntityFollowAttachPoint.VisibilityFollow offset mismatch");
static_assert(offsetof(SetEntityFollowAttachPoint, EnableTransmitVisible) == 0x3A, "SetEntityFollowAttachPoint.EnableTransmitVisible offset mismatch");
static_assert(offsetof(SetEntityFollowAttachPoint, DisableWhenAttachTargetInvisible) == 0x3B, "SetEntityFollowAttachPoint.DisableWhenAttachTargetInvisible offset mismatch");
static_assert(offsetof(SetEntityFollowAttachPoint, UseAttachedTargetScale) == 0x3C, "SetEntityFollowAttachPoint.UseAttachedTargetScale offset mismatch");
static_assert(offsetof(SetEntityFollowAttachPoint, SmoothFollow) == 0x40, "SetEntityFollowAttachPoint.SmoothFollow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
