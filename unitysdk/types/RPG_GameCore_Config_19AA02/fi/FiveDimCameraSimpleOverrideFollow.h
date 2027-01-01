#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMCAMERASIMPLEOVERRIDEFOLLOW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F754780)
#define RPG_GAMECORE_FIVEDIMCAMERASIMPLEOVERRIDEFOLLOW_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7545A0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimCameraSimpleOverrideFollow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19403u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ViewHeight = 0x10u;
    static constexpr ::std::size_t kField_VCameraPitch = 0x14u;
    static constexpr ::std::size_t kField_FollowPlayerGravity = 0x18u;
    static constexpr ::std::size_t kField_FollowSurfaceMove = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F754780u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7545A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimCameraSimpleOverrideFollow_TypeDefinitionIndex = 19403u;
#pragma pack(push, 1)
class FiveDimCameraSimpleOverrideFollow : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single ViewHeight; // 0x10
    ::System::Single VCameraPitch; // 0x14
    ::System::Boolean FollowPlayerGravity; // 0x18
    ::System::Boolean FollowSurfaceMove; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F754780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCAMERASIMPLEOVERRIDEFOLLOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCAMERASIMPLEOVERRIDEFOLLOW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimCameraSimpleOverrideFollow**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7545A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimCameraSimpleOverrideFollow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCAMERASIMPLEOVERRIDEFOLLOW_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimCameraSimpleOverrideFollow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCAMERASIMPLEOVERRIDEFOLLOW_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimCameraSimpleOverrideFollow) == 0x20, "FiveDimCameraSimpleOverrideFollow size mismatch");
static_assert(offsetof(FiveDimCameraSimpleOverrideFollow, ViewHeight) == 0x10, "FiveDimCameraSimpleOverrideFollow.ViewHeight offset mismatch");
static_assert(offsetof(FiveDimCameraSimpleOverrideFollow, VCameraPitch) == 0x14, "FiveDimCameraSimpleOverrideFollow.VCameraPitch offset mismatch");
static_assert(offsetof(FiveDimCameraSimpleOverrideFollow, FollowPlayerGravity) == 0x18, "FiveDimCameraSimpleOverrideFollow.FollowPlayerGravity offset mismatch");
static_assert(offsetof(FiveDimCameraSimpleOverrideFollow, FollowSurfaceMove) == 0x19, "FiveDimCameraSimpleOverrideFollow.FollowSurfaceMove offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
