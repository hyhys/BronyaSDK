#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_LEVELADVEFFECTOVERRIDEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8919A0)
#define RPG_GAMECORE_LEVELADVEFFECTOVERRIDEINFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F891420)

namespace RPG::GameCore {
namespace offsets {
struct LevelAdvEffectOverrideInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18014u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsOverrideEffectPath = 0x10u;
    static constexpr ::std::size_t kField_EffectPath = 0x18u;
    static constexpr ::std::size_t kField_IsOverrideFollowTargetAlways = 0x20u;
    static constexpr ::std::size_t kField_FollowTargetAlways = 0x21u;
    static constexpr ::std::size_t kField_IsOverrideAttachPoint = 0x22u;
    static constexpr ::std::size_t kField_AttachPoint = 0x28u;
    static constexpr ::std::size_t kField_IsOverridePositionOffset = 0x30u;
    static constexpr ::std::size_t kField_PositionOffset = 0x34u;
    static constexpr ::std::size_t kField_IsOverrideRotationOffset = 0x40u;
    static constexpr ::std::size_t kField_RotationOffset = 0x44u;
    static constexpr ::std::size_t kField_IsOverrideScale = 0x50u;
    static constexpr ::std::size_t kField_Scale = 0x54u;
    static constexpr ::std::size_t kField_IsOverrideSyncTargetAnimatorParam = 0x60u;
    static constexpr ::std::size_t kField_SyncTargetAnimatorParam = 0x61u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8919A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F891420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelAdvEffectOverrideInfo_TypeDefinitionIndex = 18014u;
#pragma pack(push, 1)
class LevelAdvEffectOverrideInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean IsOverrideEffectPath; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::String* EffectPath; // 0x18
    ::System::Boolean IsOverrideFollowTargetAlways; // 0x20
    ::System::Boolean FollowTargetAlways; // 0x21
    ::System::Boolean IsOverrideAttachPoint; // 0x22
    ::std::uint8_t _pad_0x23[0x5];
    ::System::String* AttachPoint; // 0x28
    ::System::Boolean IsOverridePositionOffset; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::RPG::MVector3 PositionOffset; // 0x34
    ::System::Boolean IsOverrideRotationOffset; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::RPG::MVector3 RotationOffset; // 0x44
    ::System::Boolean IsOverrideScale; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::RPG::MVector3 Scale; // 0x54
    ::System::Boolean IsOverrideSyncTargetAnimatorParam; // 0x60
    ::System::Boolean SyncTargetAnimatorParam; // 0x61
    ::std::uint8_t _tail_pad_0x62[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8919A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELADVEFFECTOVERRIDEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELADVEFFECTOVERRIDEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelAdvEffectOverrideInfo**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F891420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelAdvEffectOverrideInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELADVEFFECTOVERRIDEINFO_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelAdvEffectOverrideInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELADVEFFECTOVERRIDEINFO_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelAdvEffectOverrideInfo) == 0x68, "LevelAdvEffectOverrideInfo size mismatch");
static_assert(offsetof(LevelAdvEffectOverrideInfo, IsOverrideEffectPath) == 0x10, "LevelAdvEffectOverrideInfo.IsOverrideEffectPath offset mismatch");
static_assert(offsetof(LevelAdvEffectOverrideInfo, EffectPath) == 0x18, "LevelAdvEffectOverrideInfo.EffectPath offset mismatch");
static_assert(offsetof(LevelAdvEffectOverrideInfo, IsOverrideFollowTargetAlways) == 0x20, "LevelAdvEffectOverrideInfo.IsOverrideFollowTargetAlways offset mismatch");
static_assert(offsetof(LevelAdvEffectOverrideInfo, FollowTargetAlways) == 0x21, "LevelAdvEffectOverrideInfo.FollowTargetAlways offset mismatch");
static_assert(offsetof(LevelAdvEffectOverrideInfo, IsOverrideAttachPoint) == 0x22, "LevelAdvEffectOverrideInfo.IsOverrideAttachPoint offset mismatch");
static_assert(offsetof(LevelAdvEffectOverrideInfo, AttachPoint) == 0x28, "LevelAdvEffectOverrideInfo.AttachPoint offset mismatch");
static_assert(offsetof(LevelAdvEffectOverrideInfo, IsOverridePositionOffset) == 0x30, "LevelAdvEffectOverrideInfo.IsOverridePositionOffset offset mismatch");
static_assert(offsetof(LevelAdvEffectOverrideInfo, PositionOffset) == 0x34, "LevelAdvEffectOverrideInfo.PositionOffset offset mismatch");
static_assert(offsetof(LevelAdvEffectOverrideInfo, IsOverrideRotationOffset) == 0x40, "LevelAdvEffectOverrideInfo.IsOverrideRotationOffset offset mismatch");
static_assert(offsetof(LevelAdvEffectOverrideInfo, RotationOffset) == 0x44, "LevelAdvEffectOverrideInfo.RotationOffset offset mismatch");
static_assert(offsetof(LevelAdvEffectOverrideInfo, IsOverrideScale) == 0x50, "LevelAdvEffectOverrideInfo.IsOverrideScale offset mismatch");
static_assert(offsetof(LevelAdvEffectOverrideInfo, Scale) == 0x54, "LevelAdvEffectOverrideInfo.Scale offset mismatch");
static_assert(offsetof(LevelAdvEffectOverrideInfo, IsOverrideSyncTargetAnimatorParam) == 0x60, "LevelAdvEffectOverrideInfo.IsOverrideSyncTargetAnimatorParam offset mismatch");
static_assert(offsetof(LevelAdvEffectOverrideInfo, SyncTargetAnimatorParam) == 0x61, "LevelAdvEffectOverrideInfo.SyncTargetAnimatorParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
