#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FieldHideMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_VCAMERASHOWTARGETENTITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD3BFE0)
#define RPG_GAMECORE_VCAMERASHOWTARGETENTITY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD39BF0)

namespace RPG::GameCore {
namespace offsets {
struct VCameraShowTargetEntity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17020u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExportToJson = 0x10u;
    static constexpr ::std::size_t kField_ShowTargetType = 0x18u;
    static constexpr ::std::size_t kField_IsTargetIgnoreCameraDither = 0x20u;
    static constexpr ::std::size_t kField_IsForbidHugeMonsterHalfDither = 0x21u;
    static constexpr ::std::size_t kField_IsAliveOnly = 0x22u;
    static constexpr ::std::size_t kField_HideFieldEffect = 0x23u;
    static constexpr ::std::size_t kField_FieldHideMode = 0x24u;
    static constexpr ::std::size_t kField_RayHitDitherCheckInterval = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD3BFE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD39BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VCameraShowTargetEntity_TypeDefinitionIndex = 17020u;
#pragma pack(push, 1)
class VCameraShowTargetEntity : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean ExportToJson; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::GameCore::TargetEvaluator* ShowTargetType; // 0x18
    ::System::Boolean IsTargetIgnoreCameraDither; // 0x20
    ::System::Boolean IsForbidHugeMonsterHalfDither; // 0x21
    ::System::Boolean IsAliveOnly; // 0x22
    ::System::Boolean HideFieldEffect; // 0x23
    ::RPG::GameCore::FieldHideMode FieldHideMode; // 0x24
    ::System::Single RayHitDitherCheckInterval; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD3BFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERASHOWTARGETENTITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERASHOWTARGETENTITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraShowTargetEntity**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD39BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::VCameraShowTargetEntity** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERASHOWTARGETENTITY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraShowTargetEntity**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERASHOWTARGETENTITY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VCameraShowTargetEntity) == 0x30, "VCameraShowTargetEntity size mismatch");
static_assert(offsetof(VCameraShowTargetEntity, ExportToJson) == 0x10, "VCameraShowTargetEntity.ExportToJson offset mismatch");
static_assert(offsetof(VCameraShowTargetEntity, ShowTargetType) == 0x18, "VCameraShowTargetEntity.ShowTargetType offset mismatch");
static_assert(offsetof(VCameraShowTargetEntity, IsTargetIgnoreCameraDither) == 0x20, "VCameraShowTargetEntity.IsTargetIgnoreCameraDither offset mismatch");
static_assert(offsetof(VCameraShowTargetEntity, IsForbidHugeMonsterHalfDither) == 0x21, "VCameraShowTargetEntity.IsForbidHugeMonsterHalfDither offset mismatch");
static_assert(offsetof(VCameraShowTargetEntity, IsAliveOnly) == 0x22, "VCameraShowTargetEntity.IsAliveOnly offset mismatch");
static_assert(offsetof(VCameraShowTargetEntity, HideFieldEffect) == 0x23, "VCameraShowTargetEntity.HideFieldEffect offset mismatch");
static_assert(offsetof(VCameraShowTargetEntity, FieldHideMode) == 0x24, "VCameraShowTargetEntity.FieldHideMode offset mismatch");
static_assert(offsetof(VCameraShowTargetEntity, RayHitDitherCheckInterval) == 0x28, "VCameraShowTargetEntity.RayHitDitherCheckInterval offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
