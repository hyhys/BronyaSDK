#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MainCameraType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SWITCHMAINCAMERA_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC9C210)
#define RPG_GAMECORE_SWITCHMAINCAMERA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC9C1C0)
#define RPG_GAMECORE_SWITCHMAINCAMERA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC9C230)

namespace RPG::GameCore {
namespace offsets {
struct SwitchMainCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24412u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CameraType = 0x18u;
    static constexpr ::std::size_t kField_ModifyCameraParam = 0x1Cu;
    static constexpr ::std::size_t kField_FieldOfView = 0x20u;
    static constexpr ::std::size_t kField_NearClipPlane = 0x24u;
    static constexpr ::std::size_t kField_FarClipPlane = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC9C210u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC9C1C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC9C230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchMainCamera_TypeDefinitionIndex = 24412u;
#pragma pack(push, 1)
class SwitchMainCamera : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::MainCameraType CameraType; // 0x18
    ::System::Boolean ModifyCameraParam; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single FieldOfView; // 0x20
    ::System::Single NearClipPlane; // 0x24
    ::System::Single FarClipPlane; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC9C210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHMAINCAMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHMAINCAMERA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchMainCamera**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC9C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchMainCamera** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHMAINCAMERA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchMainCamera**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHMAINCAMERA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchMainCamera*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC9C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchMainCamera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHMAINCAMERA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchMainCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHMAINCAMERA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchMainCamera) == 0x30, "SwitchMainCamera size mismatch");
static_assert(offsetof(SwitchMainCamera, CameraType) == 0x18, "SwitchMainCamera.CameraType offset mismatch");
static_assert(offsetof(SwitchMainCamera, ModifyCameraParam) == 0x1C, "SwitchMainCamera.ModifyCameraParam offset mismatch");
static_assert(offsetof(SwitchMainCamera, FieldOfView) == 0x20, "SwitchMainCamera.FieldOfView offset mismatch");
static_assert(offsetof(SwitchMainCamera, NearClipPlane) == 0x24, "SwitchMainCamera.NearClipPlane offset mismatch");
static_assert(offsetof(SwitchMainCamera, FarClipPlane) == 0x28, "SwitchMainCamera.FarClipPlane offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
