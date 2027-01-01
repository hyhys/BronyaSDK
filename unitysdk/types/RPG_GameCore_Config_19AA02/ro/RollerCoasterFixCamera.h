#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RollerCoasterBaseCamera.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_ROLLERCOASTERFIXCAMERA_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB00440)
#define RPG_GAMECORE_ROLLERCOASTERFIXCAMERA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB00E30)
#define RPG_GAMECORE_ROLLERCOASTERFIXCAMERA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB00450)

namespace RPG::GameCore {
namespace offsets {
struct RollerCoasterFixCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16863u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Position = 0x18u;
    static constexpr ::std::size_t kField_Rotation = 0x24u;
    static constexpr ::std::size_t kField_Fov = 0x30u;
    static constexpr ::std::size_t kField_AnchorGroupID = 0x34u;
    static constexpr ::std::size_t kField_AnchorID = 0x38u;
    static constexpr ::std::size_t kField_FixTransform = 0x3Cu;
    static constexpr ::std::size_t kField_FixDirectionFollow = 0x3Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB00440u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB00E30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB00450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RollerCoasterFixCamera_TypeDefinitionIndex = 16863u;
#pragma pack(push, 1)
class RollerCoasterFixCamera : public ::RPG::GameCore::RollerCoasterBaseCamera {
public:
    ::RPG::MVector3 Position; // 0x18
    ::RPG::MVector3 Rotation; // 0x24
    ::System::Single Fov; // 0x30
    ::System::UInt32 AnchorGroupID; // 0x34
    ::System::UInt32 AnchorID; // 0x38
    ::System::Boolean FixTransform; // 0x3C
    ::System::Boolean FixDirectionFollow; // 0x3D
    ::std::uint8_t _tail_pad_0x3E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB00440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROLLERCOASTERFIXCAMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROLLERCOASTERFIXCAMERA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RollerCoasterFixCamera**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB00E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RollerCoasterFixCamera** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROLLERCOASTERFIXCAMERA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RollerCoasterFixCamera**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROLLERCOASTERFIXCAMERA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RollerCoasterFixCamera*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB00450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RollerCoasterFixCamera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROLLERCOASTERFIXCAMERA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RollerCoasterFixCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROLLERCOASTERFIXCAMERA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RollerCoasterFixCamera) == 0x40, "RollerCoasterFixCamera size mismatch");
static_assert(offsetof(RollerCoasterFixCamera, Position) == 0x18, "RollerCoasterFixCamera.Position offset mismatch");
static_assert(offsetof(RollerCoasterFixCamera, Rotation) == 0x24, "RollerCoasterFixCamera.Rotation offset mismatch");
static_assert(offsetof(RollerCoasterFixCamera, Fov) == 0x30, "RollerCoasterFixCamera.Fov offset mismatch");
static_assert(offsetof(RollerCoasterFixCamera, AnchorGroupID) == 0x34, "RollerCoasterFixCamera.AnchorGroupID offset mismatch");
static_assert(offsetof(RollerCoasterFixCamera, AnchorID) == 0x38, "RollerCoasterFixCamera.AnchorID offset mismatch");
static_assert(offsetof(RollerCoasterFixCamera, FixTransform) == 0x3C, "RollerCoasterFixCamera.FixTransform offset mismatch");
static_assert(offsetof(RollerCoasterFixCamera, FixDirectionFollow) == 0x3D, "RollerCoasterFixCamera.FixDirectionFollow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
