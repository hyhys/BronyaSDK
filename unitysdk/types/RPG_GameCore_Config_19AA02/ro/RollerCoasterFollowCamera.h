#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RollerCoasterBaseCamera.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_ROLLERCOASTERFOLLOWCAMERA_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB00750)
#define RPG_GAMECORE_ROLLERCOASTERFOLLOWCAMERA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB00E80)
#define RPG_GAMECORE_ROLLERCOASTERFOLLOWCAMERA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB00760)

namespace RPG::GameCore {
namespace offsets {
struct RollerCoasterFollowCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16864u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FollowOffset = 0x18u;
    static constexpr ::std::size_t kField_TrackedObjectOffset = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB00750u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB00E80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB00760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RollerCoasterFollowCamera_TypeDefinitionIndex = 16864u;
#pragma pack(push, 1)
class RollerCoasterFollowCamera : public ::RPG::GameCore::RollerCoasterBaseCamera {
public:
    ::RPG::MVector3 FollowOffset; // 0x18
    ::RPG::MVector3 TrackedObjectOffset; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB00750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROLLERCOASTERFOLLOWCAMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROLLERCOASTERFOLLOWCAMERA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RollerCoasterFollowCamera**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB00E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RollerCoasterFollowCamera** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROLLERCOASTERFOLLOWCAMERA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RollerCoasterFollowCamera**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROLLERCOASTERFOLLOWCAMERA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RollerCoasterFollowCamera*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB00760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RollerCoasterFollowCamera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROLLERCOASTERFOLLOWCAMERA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RollerCoasterFollowCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROLLERCOASTERFOLLOWCAMERA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RollerCoasterFollowCamera) == 0x30, "RollerCoasterFollowCamera size mismatch");
static_assert(offsetof(RollerCoasterFollowCamera, FollowOffset) == 0x18, "RollerCoasterFollowCamera.FollowOffset offset mismatch");
static_assert(offsetof(RollerCoasterFollowCamera, TrackedObjectOffset) == 0x24, "RollerCoasterFollowCamera.TrackedObjectOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
