#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_WATERWHEEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF9193A0)
#define RPG_CLIENT_WATERWHEEL_DEBUGINIT_OFFSET UNITYSDK_OFFSET(0xF9190F0)
#define RPG_CLIENT_WATERWHEEL_DEBUG_STARTBUTTON_OFFSET UNITYSDK_OFFSET(0xF919170)
#define RPG_CLIENT_WATERWHEEL_DEBUG_STARTBUTTONTO_OFFSET UNITYSDK_OFFSET(0xF9191E0)
#define RPG_CLIENT_WATERWHEEL_DEBUG_STOPBUTTON_OFFSET UNITYSDK_OFFSET(0xF919250)
#define RPG_CLIENT_WATERWHEEL_ONARTLOAD_OFFSET UNITYSDK_OFFSET(0xF9192B0)
#define RPG_CLIENT_WATERWHEEL_ONARTUNLOAD_OFFSET UNITYSDK_OFFSET(0xF919300)
#define RPG_CLIENT_WATERWHEEL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF919350)

namespace RPG::Client {
namespace offsets {
struct WaterWheel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71964u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RotateZ = 0x18u;
    static constexpr ::std::size_t kField_DockPoints = 0x20u;
    static constexpr ::std::size_t kField_DockPointsRotateDegree = 0x28u;
    static constexpr ::std::size_t kField_StopPointsRotateDegree = 0x30u;
    static constexpr ::std::size_t kField_RotateRootPoint = 0x38u;
    static constexpr ::std::size_t kField_RotateSpeed = 0x40u;
    static constexpr ::std::size_t kField_StartRotateAcc = 0x48u;
    static constexpr ::std::size_t kField_StopRotateAcc = 0x50u;
    static constexpr ::std::size_t kField_RotateDirection = 0x58u;
    static constexpr ::std::size_t kField_EIGCKKONNIO = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9193A0u;
    static constexpr ::std::uintptr_t kRva_DebugInit = 0xF9190F0u;
    static constexpr ::std::uintptr_t kRva_Debug_StartButton = 0xF919170u;
    static constexpr ::std::uintptr_t kRva_Debug_StartButtonTo = 0xF9191E0u;
    static constexpr ::std::uintptr_t kRva_Debug_StopButton = 0xF919250u;
    static constexpr ::std::uintptr_t kRva_OnArtLoad = 0xF9192B0u;
    static constexpr ::std::uintptr_t kRva_OnArtUnload = 0xF919300u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF919350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaterWheel_TypeDefinitionIndex = 71964u;
#pragma pack(push, 1)
class WaterWheel : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single RotateZ; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppList<::UnityEngine::GameObject*>* DockPoints; // 0x20
    ::Il2CppList<::System::Single>* DockPointsRotateDegree; // 0x28
    ::Il2CppList<::System::Single>* StopPointsRotateDegree; // 0x30
    ::UnityEngine::GameObject* RotateRootPoint; // 0x38
    ::System::Single RotateSpeed; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::UnityEngine::AnimationCurve* StartRotateAcc; // 0x48
    ::UnityEngine::AnimationCurve* StopRotateAcc; // 0x50
    ::UnityEngine::Vector3 RotateDirection; // 0x58
    ::std::uint8_t _pad_0x64[0x4];
    ::DDBHMHFPFJC* EIGCKKONNIO; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9193A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WATERWHEEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WATERWHEEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DebugInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DebugInit { static constexpr ::std::uintptr_t rva = 0xF9190F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DebugInit"; using Fn = Fn_DebugInit; };
    ::System::Void DebugInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WATERWHEEL_DEBUGINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WATERWHEEL_DEBUGINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Debug_StartButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Debug_StartButton { static constexpr ::std::uintptr_t rva = 0xF919170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Debug_StartButton"; using Fn = Fn_Debug_StartButton; };
    ::System::Void Debug_StartButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WATERWHEEL_DEBUG_STARTBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WATERWHEEL_DEBUG_STARTBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Debug_StartButtonTo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Debug_StartButtonTo { static constexpr ::std::uintptr_t rva = 0xF9191E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Debug_StartButtonTo"; using Fn = Fn_Debug_StartButtonTo; };
    ::System::Void Debug_StartButtonTo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WATERWHEEL_DEBUG_STARTBUTTONTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WATERWHEEL_DEBUG_STARTBUTTONTO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Debug_StopButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Debug_StopButton { static constexpr ::std::uintptr_t rva = 0xF919250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Debug_StopButton"; using Fn = Fn_Debug_StopButton; };
    ::System::Void Debug_StopButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WATERWHEEL_DEBUG_STOPBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WATERWHEEL_DEBUG_STOPBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnArtLoad = ::System::Void (*)(void*, ::DDBHMHFPFJC*, const ::MethodInfo*);
    struct Hook_OnArtLoad { static constexpr ::std::uintptr_t rva = 0xF9192B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnArtLoad"; using Fn = Fn_OnArtLoad; };
    ::System::Void OnArtLoad(::DDBHMHFPFJC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WATERWHEEL_ONARTLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DDBHMHFPFJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WATERWHEEL_ONARTLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnArtUnload = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnArtUnload { static constexpr ::std::uintptr_t rva = 0xF919300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnArtUnload"; using Fn = Fn_OnArtUnload; };
    ::System::Void OnArtUnload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WATERWHEEL_ONARTUNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WATERWHEEL_ONARTUNLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF919350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WATERWHEEL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WATERWHEEL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaterWheel) == 0x70, "WaterWheel size mismatch");
static_assert(offsetof(WaterWheel, RotateZ) == 0x18, "WaterWheel.RotateZ offset mismatch");
static_assert(offsetof(WaterWheel, DockPoints) == 0x20, "WaterWheel.DockPoints offset mismatch");
static_assert(offsetof(WaterWheel, DockPointsRotateDegree) == 0x28, "WaterWheel.DockPointsRotateDegree offset mismatch");
static_assert(offsetof(WaterWheel, StopPointsRotateDegree) == 0x30, "WaterWheel.StopPointsRotateDegree offset mismatch");
static_assert(offsetof(WaterWheel, RotateRootPoint) == 0x38, "WaterWheel.RotateRootPoint offset mismatch");
static_assert(offsetof(WaterWheel, RotateSpeed) == 0x40, "WaterWheel.RotateSpeed offset mismatch");
static_assert(offsetof(WaterWheel, StartRotateAcc) == 0x48, "WaterWheel.StartRotateAcc offset mismatch");
static_assert(offsetof(WaterWheel, StopRotateAcc) == 0x50, "WaterWheel.StopRotateAcc offset mismatch");
static_assert(offsetof(WaterWheel, RotateDirection) == 0x58, "WaterWheel.RotateDirection offset mismatch");
static_assert(offsetof(WaterWheel, EIGCKKONNIO) == 0x68, "WaterWheel.EIGCKKONNIO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
