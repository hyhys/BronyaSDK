#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKCANVASMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xB966B00)
#define MIHOYO_SDK_MIHOYOSDKCANVASMANAGER_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB966A00)
#define MIHOYO_SDK_MIHOYOSDKCANVASMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xB966B10)
#define MIHOYO_SDK_MIHOYOSDKCANVASMANAGER_GETCANVAS_OFFSET UNITYSDK_OFFSET(0xB966B90)
#define MIHOYO_SDK_MIHOYOSDKCANVASMANAGER_GETSCALE_OFFSET UNITYSDK_OFFSET(0xB966C30)
#define MIHOYO_SDK_MIHOYOSDKCANVASMANAGER_DESTROYCANVAS_OFFSET UNITYSDK_OFFSET(0xB966DB0)
#define MIHOYO_SDK_MIHOYOSDKCANVASMANAGER_TRYDESTROYCANVAS_OFFSET UNITYSDK_OFFSET(0xB966E20)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKCanvasManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48319u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_canvas = 0x10u;
    static constexpr ::std::uint32_t kStatic__instance = 0x6B760u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB966B00u;
    static constexpr ::std::uintptr_t kRva_Instance = 0xB966A00u;
    static constexpr ::std::uintptr_t kRva_Init = 0xB966B10u;
    static constexpr ::std::uintptr_t kRva_GetCanvas = 0xB966B90u;
    static constexpr ::std::uintptr_t kRva_GetScale = 0xB966C30u;
    static constexpr ::std::uintptr_t kRva_DestroyCanvas = 0xB966DB0u;
    static constexpr ::std::uintptr_t kRva_TryDestroyCanvas = 0xB966E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKCanvasManager_TypeDefinitionIndex = 48319u;
#pragma pack(push, 1)
class MiHoYoSDKCanvasManager : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* canvas; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::MiHoYoSDKCanvasManager** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKCanvasManager**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKCanvasManager_TypeDefinitionIndex, 0x6B760u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB966B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKCANVASMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKCANVASMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Instance = ::MiHoYo::SDK::MiHoYoSDKCanvasManager* (*)(const ::MethodInfo*);
    struct Hook_Instance { static constexpr ::std::uintptr_t rva = 0xB966A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Instance"; using Fn = Fn_Instance; };
    static ::MiHoYo::SDK::MiHoYoSDKCanvasManager* Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKCANVASMANAGER_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKCanvasManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKCANVASMANAGER_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xB966B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKCANVASMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKCANVASMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCanvas = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCanvas { static constexpr ::std::uintptr_t rva = 0xB966B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCanvas"; using Fn = Fn_GetCanvas; };
    ::UnityEngine::GameObject* GetCanvas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKCANVASMANAGER_GETCANVAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKCANVASMANAGER_GETCANVAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetScale { static constexpr ::std::uintptr_t rva = 0xB966C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScale"; using Fn = Fn_GetScale; };
    ::System::Single GetScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKCANVASMANAGER_GETSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKCANVASMANAGER_GETSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DestroyCanvas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyCanvas { static constexpr ::std::uintptr_t rva = 0xB966DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyCanvas"; using Fn = Fn_DestroyCanvas; };
    ::System::Void DestroyCanvas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKCANVASMANAGER_DESTROYCANVAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKCANVASMANAGER_DESTROYCANVAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryDestroyCanvas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryDestroyCanvas { static constexpr ::std::uintptr_t rva = 0xB966E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryDestroyCanvas"; using Fn = Fn_TryDestroyCanvas; };
    ::System::Void TryDestroyCanvas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKCANVASMANAGER_TRYDESTROYCANVAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKCANVASMANAGER_TRYDESTROYCANVAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKCanvasManager) == 0x18, "MiHoYoSDKCanvasManager size mismatch");
static_assert(offsetof(MiHoYoSDKCanvasManager, canvas) == 0x10, "MiHoYoSDKCanvasManager.canvas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
