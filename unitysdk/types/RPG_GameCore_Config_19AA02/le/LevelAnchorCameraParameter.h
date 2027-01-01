#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelAnchorParameter.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_LEVELANCHORCAMERAPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8919F0)
#define RPG_GAMECORE_LEVELANCHORCAMERAPARAMETER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8919C0)
#define RPG_GAMECORE_LEVELANCHORCAMERAPARAMETER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F891A00)

namespace RPG::GameCore {
namespace offsets {
struct LevelAnchorCameraParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18029u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fov = 0x10u;
    static constexpr ::std::size_t kField_AimIsComposer = 0x14u;
    static constexpr ::std::size_t kField_AimTrackedObjectOffset = 0x18u;
    static constexpr ::std::size_t kField_AimHorizontalDamping = 0x24u;
    static constexpr ::std::size_t kField_AimVerticalDamping = 0x28u;
    static constexpr ::std::size_t kField_AimScreenX = 0x2Cu;
    static constexpr ::std::size_t kField_AimScreenY = 0x30u;
    static constexpr ::std::size_t kField_AimDeadZoneWidth = 0x34u;
    static constexpr ::std::size_t kField_AimDeadZoneHeight = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8919F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8919C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F891A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelAnchorCameraParameter_TypeDefinitionIndex = 18029u;
#pragma pack(push, 1)
class LevelAnchorCameraParameter : public ::RPG::GameCore::LevelAnchorParameter {
public:
    ::System::Single fov; // 0x10
    ::System::Boolean AimIsComposer; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::RPG::MVector3 AimTrackedObjectOffset; // 0x18
    ::System::Single AimHorizontalDamping; // 0x24
    ::System::Single AimVerticalDamping; // 0x28
    ::System::Single AimScreenX; // 0x2C
    ::System::Single AimScreenY; // 0x30
    ::System::Single AimDeadZoneWidth; // 0x34
    ::System::Single AimDeadZoneHeight; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8919F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELANCHORCAMERAPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELANCHORCAMERAPARAMETER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelAnchorCameraParameter**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8919C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelAnchorCameraParameter** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELANCHORCAMERAPARAMETER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelAnchorCameraParameter**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELANCHORCAMERAPARAMETER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelAnchorCameraParameter*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F891A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelAnchorCameraParameter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELANCHORCAMERAPARAMETER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelAnchorCameraParameter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELANCHORCAMERAPARAMETER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelAnchorCameraParameter) == 0x40, "LevelAnchorCameraParameter size mismatch");
static_assert(offsetof(LevelAnchorCameraParameter, fov) == 0x10, "LevelAnchorCameraParameter.fov offset mismatch");
static_assert(offsetof(LevelAnchorCameraParameter, AimIsComposer) == 0x14, "LevelAnchorCameraParameter.AimIsComposer offset mismatch");
static_assert(offsetof(LevelAnchorCameraParameter, AimTrackedObjectOffset) == 0x18, "LevelAnchorCameraParameter.AimTrackedObjectOffset offset mismatch");
static_assert(offsetof(LevelAnchorCameraParameter, AimHorizontalDamping) == 0x24, "LevelAnchorCameraParameter.AimHorizontalDamping offset mismatch");
static_assert(offsetof(LevelAnchorCameraParameter, AimVerticalDamping) == 0x28, "LevelAnchorCameraParameter.AimVerticalDamping offset mismatch");
static_assert(offsetof(LevelAnchorCameraParameter, AimScreenX) == 0x2C, "LevelAnchorCameraParameter.AimScreenX offset mismatch");
static_assert(offsetof(LevelAnchorCameraParameter, AimScreenY) == 0x30, "LevelAnchorCameraParameter.AimScreenY offset mismatch");
static_assert(offsetof(LevelAnchorCameraParameter, AimDeadZoneWidth) == 0x34, "LevelAnchorCameraParameter.AimDeadZoneWidth offset mismatch");
static_assert(offsetof(LevelAnchorCameraParameter, AimDeadZoneHeight) == 0x38, "LevelAnchorCameraParameter.AimDeadZoneHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
