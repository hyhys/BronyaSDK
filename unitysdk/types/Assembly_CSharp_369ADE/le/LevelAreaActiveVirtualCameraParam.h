#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_LEVELAREAACTIVEVIRTUALCAMERAPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFBA4C10)
#define RPG_GAMECORE_LEVELAREAACTIVEVIRTUALCAMERAPARAM_RESET_OFFSET UNITYSDK_OFFSET(0xFBA4BB0)

namespace RPG::GameCore {
namespace offsets {
struct LevelAreaActiveVirtualCameraParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60208u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LevelEntityVCameraConfig = 0x10u;
    static constexpr ::std::size_t kField_KeepVCamNearClipPlane = 0x18u;
    static constexpr ::std::size_t kField_LookAtLocalPlayer = 0x19u;
    static constexpr ::std::size_t kField_OrthographicSize = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBA4C10u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xFBA4BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelAreaActiveVirtualCameraParam_TypeDefinitionIndex = 60208u;
#pragma pack(push, 1)
class LevelAreaActiveVirtualCameraParam : public ::Il2CppObject {
public:
    ::RPG::GameCore::LevelEntityVCameraConfig* LevelEntityVCameraConfig; // 0x10
    ::System::Boolean KeepVCamNearClipPlane; // 0x18
    ::System::Boolean LookAtLocalPlayer; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::Single OrthographicSize; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBA4C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAACTIVEVIRTUALCAMERAPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAACTIVEVIRTUALCAMERAPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xFBA4BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAACTIVEVIRTUALCAMERAPARAM_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAACTIVEVIRTUALCAMERAPARAM_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelAreaActiveVirtualCameraParam) == 0x20, "LevelAreaActiveVirtualCameraParam size mismatch");
static_assert(offsetof(LevelAreaActiveVirtualCameraParam, LevelEntityVCameraConfig) == 0x10, "LevelAreaActiveVirtualCameraParam.LevelEntityVCameraConfig offset mismatch");
static_assert(offsetof(LevelAreaActiveVirtualCameraParam, KeepVCamNearClipPlane) == 0x18, "LevelAreaActiveVirtualCameraParam.KeepVCamNearClipPlane offset mismatch");
static_assert(offsetof(LevelAreaActiveVirtualCameraParam, LookAtLocalPlayer) == 0x19, "LevelAreaActiveVirtualCameraParam.LookAtLocalPlayer offset mismatch");
static_assert(offsetof(LevelAreaActiveVirtualCameraParam, OrthographicSize) == 0x1C, "LevelAreaActiveVirtualCameraParam.OrthographicSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
