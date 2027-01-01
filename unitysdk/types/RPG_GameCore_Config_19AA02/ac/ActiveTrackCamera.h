#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActiveTrackCameraMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ACTIVETRACKCAMERA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3F45B0)
#define RPG_GAMECORE_ACTIVETRACKCAMERA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3F4550)
#define RPG_GAMECORE_ACTIVETRACKCAMERA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3F45E0)

namespace RPG::GameCore {
namespace offsets {
struct ActiveTrackCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21818u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x18u;
    static constexpr ::std::size_t kField_ActiveMode = 0x1Cu;
    static constexpr ::std::size_t kField_AreaName = 0x20u;
    static constexpr ::std::size_t kField_AnchorName = 0x28u;
    static constexpr ::std::size_t kField_LevelAreaCameraKey = 0x30u;
    static constexpr ::std::size_t kField_UseOwnerGroup = 0x38u;
    static constexpr ::std::size_t kField_PathGroupID = 0x40u;
    static constexpr ::std::size_t kField_PathID = 0x48u;
    static constexpr ::std::size_t kField_CurveID = 0x50u;
    static constexpr ::std::size_t kField_TrackWidth = 0x58u;
    static constexpr ::std::size_t kField_ExitFromStart = 0x60u;
    static constexpr ::std::size_t kField_ExitFromEnd = 0x68u;
    static constexpr ::std::size_t kField_OnOutOfRange = 0x70u;
    static constexpr ::std::size_t kField_OverrideInputByTrack = 0x78u;
    static constexpr ::std::size_t kField_IsAutoMode = 0x79u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3F45B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3F4550u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3F45E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActiveTrackCamera_TypeDefinitionIndex = 21818u;
#pragma pack(push, 1)
class ActiveTrackCamera : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean Enable; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::GameCore::ActiveTrackCameraMode ActiveMode; // 0x1C
    ::System::String* AreaName; // 0x20
    ::System::String* AnchorName; // 0x28
    ::RPG::GameCore::DynamicString* LevelAreaCameraKey; // 0x30
    ::System::Boolean UseOwnerGroup; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::RPG::GameCore::DynamicFloat* PathGroupID; // 0x40
    ::RPG::GameCore::DynamicFloat* PathID; // 0x48
    ::RPG::GameCore::DynamicFloat* CurveID; // 0x50
    ::RPG::GameCore::DynamicFloat* TrackWidth; // 0x58
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* ExitFromStart; // 0x60
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* ExitFromEnd; // 0x68
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnOutOfRange; // 0x70
    ::System::Boolean OverrideInputByTrack; // 0x78
    ::System::Boolean IsAutoMode; // 0x79
    ::std::uint8_t _tail_pad_0x7A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3F45B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVETRACKCAMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVETRACKCAMERA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActiveTrackCamera**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3F4550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActiveTrackCamera** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVETRACKCAMERA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActiveTrackCamera**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVETRACKCAMERA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActiveTrackCamera*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3F45E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActiveTrackCamera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVETRACKCAMERA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActiveTrackCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVETRACKCAMERA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActiveTrackCamera) == 0x80, "ActiveTrackCamera size mismatch");
static_assert(offsetof(ActiveTrackCamera, Enable) == 0x18, "ActiveTrackCamera.Enable offset mismatch");
static_assert(offsetof(ActiveTrackCamera, ActiveMode) == 0x1C, "ActiveTrackCamera.ActiveMode offset mismatch");
static_assert(offsetof(ActiveTrackCamera, AreaName) == 0x20, "ActiveTrackCamera.AreaName offset mismatch");
static_assert(offsetof(ActiveTrackCamera, AnchorName) == 0x28, "ActiveTrackCamera.AnchorName offset mismatch");
static_assert(offsetof(ActiveTrackCamera, LevelAreaCameraKey) == 0x30, "ActiveTrackCamera.LevelAreaCameraKey offset mismatch");
static_assert(offsetof(ActiveTrackCamera, UseOwnerGroup) == 0x38, "ActiveTrackCamera.UseOwnerGroup offset mismatch");
static_assert(offsetof(ActiveTrackCamera, PathGroupID) == 0x40, "ActiveTrackCamera.PathGroupID offset mismatch");
static_assert(offsetof(ActiveTrackCamera, PathID) == 0x48, "ActiveTrackCamera.PathID offset mismatch");
static_assert(offsetof(ActiveTrackCamera, CurveID) == 0x50, "ActiveTrackCamera.CurveID offset mismatch");
static_assert(offsetof(ActiveTrackCamera, TrackWidth) == 0x58, "ActiveTrackCamera.TrackWidth offset mismatch");
static_assert(offsetof(ActiveTrackCamera, ExitFromStart) == 0x60, "ActiveTrackCamera.ExitFromStart offset mismatch");
static_assert(offsetof(ActiveTrackCamera, ExitFromEnd) == 0x68, "ActiveTrackCamera.ExitFromEnd offset mismatch");
static_assert(offsetof(ActiveTrackCamera, OnOutOfRange) == 0x70, "ActiveTrackCamera.OnOutOfRange offset mismatch");
static_assert(offsetof(ActiveTrackCamera, OverrideInputByTrack) == 0x78, "ActiveTrackCamera.OverrideInputByTrack offset mismatch");
static_assert(offsetof(ActiveTrackCamera, IsAutoMode) == 0x79, "ActiveTrackCamera.IsAutoMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
