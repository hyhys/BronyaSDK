#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UI3DVirtualCameraBase.h"

#define RPG_CLIENT_UI3D_UI3DVIRTUALCAMERASURROUNDVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xF7B85F0)
#define RPG_CLIENT_UI3D_UI3DVIRTUALCAMERASURROUNDVIEW_GET_CAMERASTATE_OFFSET UNITYSDK_OFFSET(0xF7B84B0)
#define RPG_CLIENT_UI3D_UI3DVIRTUALCAMERASURROUNDVIEW_RESOLVECAMERASTATETYPE_OFFSET UNITYSDK_OFFSET(0xF7B8590)

namespace RPG::Client::UI3D {
namespace offsets {
struct UI3DVirtualCameraSurroundView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83675u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7B85F0u;
    static constexpr ::std::uintptr_t kRva_get_CameraState = 0xF7B84B0u;
    static constexpr ::std::uintptr_t kRva_ResolveCameraStateType = 0xF7B8590u;
    static constexpr int kSlot_ResolveCameraStateType = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DVirtualCameraSurroundView_TypeDefinitionIndex = 83675u;
#pragma pack(push, 1)
class UI3DVirtualCameraSurroundView : public ::RPG::Client::UI3D::UI3DVirtualCameraBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7B85F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DVIRTUALCAMERASURROUNDVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DVIRTUALCAMERASURROUNDVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CameraState = ::RPG::GameCore::UI3DCameraSurroundViewState* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CameraState { static constexpr ::std::uintptr_t rva = 0xF7B84B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CameraState"; using Fn = Fn_get_CameraState; };
    ::RPG::GameCore::UI3DCameraSurroundViewState* get_CameraState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DVIRTUALCAMERASURROUNDVIEW_GET_CAMERASTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::UI3DCameraSurroundViewState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DVIRTUALCAMERASURROUNDVIEW_GET_CAMERASTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ResolveCameraStateType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_ResolveCameraStateType { static constexpr ::std::uintptr_t rva = 0xF7B8590u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ResolveCameraStateType"; using Fn = Fn_ResolveCameraStateType; };
    ::System::Type* ResolveCameraStateType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DVIRTUALCAMERASURROUNDVIEW_RESOLVECAMERASTATETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DVIRTUALCAMERASURROUNDVIEW_RESOLVECAMERASTATETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_ResolveCameraStateType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DVirtualCameraSurroundView) == 0x38, "UI3DVirtualCameraSurroundView size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI3D
