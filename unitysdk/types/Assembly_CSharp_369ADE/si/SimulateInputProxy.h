#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_InputLegacyModul_41F39E/Touch.h"

#define RPG_CLIENT_SIMULATEINPUTPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0xF501480)
#define RPG_CLIENT_SIMULATEINPUTPROXY_CCTOR_OFFSET UNITYSDK_OFFSET(0xF501490)
#define RPG_CLIENT_SIMULATEINPUTPROXY_GET_TOUCHCOUNT_OFFSET UNITYSDK_OFFSET(0xF4FFD00)
#define RPG_CLIENT_SIMULATEINPUTPROXY_GETMOUSEBUTTON_OFFSET UNITYSDK_OFFSET(0xF4FFE50)
#define RPG_CLIENT_SIMULATEINPUTPROXY_GETMOUSEBUTTONDOWN_OFFSET UNITYSDK_OFFSET(0xF4FFF90)
#define RPG_CLIENT_SIMULATEINPUTPROXY_GETMOUSEBUTTONUP_OFFSET UNITYSDK_OFFSET(0xF5000D0)
#define RPG_CLIENT_SIMULATEINPUTPROXY_GET_MOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0xF500120)
#define RPG_CLIENT_SIMULATEINPUTPROXY_GETTOUCH_OFFSET UNITYSDK_OFFSET(0xF5002A0)
#define RPG_CLIENT_SIMULATEINPUTPROXY_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF500370)
#define RPG_CLIENT_SIMULATEINPUTPROXY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF5003F0)
#define RPG_CLIENT_SIMULATEINPUTPROXY_ADDCLICK_OFFSET UNITYSDK_OFFSET(0xF500480)
#define RPG_CLIENT_SIMULATEINPUTPROXY_ADDDRAG_OFFSET UNITYSDK_OFFSET(0xF500580)
#define RPG_CLIENT_SIMULATEINPUTPROXY_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF500640)
#define RPG_CLIENT_SIMULATEINPUTPROXY_GET_CANVAS_OFFSET UNITYSDK_OFFSET(0xF500700)
#define RPG_CLIENT_SIMULATEINPUTPROXY_SET_CANVAS_OFFSET UNITYSDK_OFFSET(0xF5007B0)
#define RPG_CLIENT_SIMULATEINPUTPROXY_GET_EVENTCAMERA_OFFSET UNITYSDK_OFFSET(0xF500800)
#define RPG_CLIENT_SIMULATEINPUTPROXY_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xF500C90)
#define RPG_CLIENT_SIMULATEINPUTPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xF500DA0)
#define RPG_CLIENT_SIMULATEINPUTPROXY_GETWORLDPOSFROMSCEENNORM_OFFSET UNITYSDK_OFFSET(0xF500DF0)
#define RPG_CLIENT_SIMULATEINPUTPROXY_GETWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xF500ED0)
#define RPG_CLIENT_SIMULATEINPUTPROXY_GETSCREENPOSFROMOBJECT_OFFSET UNITYSDK_OFFSET(0xF501110)
#define RPG_CLIENT_SIMULATEINPUTPROXY_GETSCREENPOSFROMWORLDPOS_OFFSET UNITYSDK_OFFSET(0xF5013C0)
#define RPG_CLIENT_SIMULATEINPUTPROXY_DOONCFLOEAE_OFFSET UNITYSDK_OFFSET(0xF4FFDE0)

namespace RPG::Client {
namespace offsets {
struct SimulateInputProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75950u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IOBMLODJAJG = 0x18u;
    static constexpr ::std::size_t kField_KBPKPMHHODJ = 0x20u;
    static constexpr ::std::size_t kField_GOODNJGLAGP = 0x28u;
    static constexpr ::std::uint32_t kStatic_CCECLIMCMHB = 0xE080u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF501480u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF501490u;
    static constexpr ::std::uintptr_t kRva_get_touchCount = 0xF4FFD00u;
    static constexpr int kSlot_get_touchCount = 4;
    static constexpr ::std::uintptr_t kRva_GetMouseButton = 0xF4FFE50u;
    static constexpr int kSlot_GetMouseButton = 7;
    static constexpr ::std::uintptr_t kRva_GetMouseButtonDown = 0xF4FFF90u;
    static constexpr int kSlot_GetMouseButtonDown = 8;
    static constexpr ::std::uintptr_t kRva_GetMouseButtonUp = 0xF5000D0u;
    static constexpr int kSlot_GetMouseButtonUp = 9;
    static constexpr ::std::uintptr_t kRva_get_mousePosition = 0xF500120u;
    static constexpr int kSlot_get_mousePosition = 6;
    static constexpr ::std::uintptr_t kRva_GetTouch = 0xF5002A0u;
    static constexpr int kSlot_GetTouch = 5;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF500370u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF5003F0u;
    static constexpr ::std::uintptr_t kRva_AddClick = 0xF500480u;
    static constexpr ::std::uintptr_t kRva_AddDrag = 0xF500580u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF500640u;
    static constexpr ::std::uintptr_t kRva_get_canvas = 0xF500700u;
    static constexpr ::std::uintptr_t kRva_set_canvas = 0xF5007B0u;
    static constexpr ::std::uintptr_t kRva_get_eventCamera = 0xF500800u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmos = 0xF500C90u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0xF500DA0u;
    static constexpr ::std::uintptr_t kRva_GetWorldPosFromSceenNorm = 0xF500DF0u;
    static constexpr ::std::uintptr_t kRva_GetWorldPosition = 0xF500ED0u;
    static constexpr ::std::uintptr_t kRva_GetScreenPosFromObject = 0xF501110u;
    static constexpr ::std::uintptr_t kRva_GetScreenPosFromWorldPos = 0xF5013C0u;
    static constexpr ::std::uintptr_t kRva_DOONCFLOEAE = 0xF4FFDE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimulateInputProxy_TypeDefinitionIndex = 75950u;
#pragma pack(push, 1)
class SimulateInputProxy : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Canvas* IOBMLODJAJG; // 0x18
    ::ECLKHDGJJIM* KBPKPMHHODJ; // 0x20
    ::System::Int32 GOODNJGLAGP; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_CCECLIMCMHB() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(SimulateInputProxy_TypeDefinitionIndex, 0xE080u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF501480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATEINPUTPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATEINPUTPROXY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF501490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATEINPUTPROXY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATEINPUTPROXY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_touchCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_touchCount { static constexpr ::std::uintptr_t rva = 0xF4FFD00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_touchCount"; using Fn = Fn_get_touchCount; };
    ::System::Int32 get_touchCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATEINPUTPROXY_GET_TOUCHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATEINPUTPROXY_GET_TOUCHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_touchCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetMouseButton = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMouseButton { static constexpr ::std::uintptr_t rva = 0xF4FFE50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetMouseButton"; using Fn = Fn_GetMouseButton; };
    ::System::Boolean GetMouseButton(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATEINPUTPROXY_GETMOUSEBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATEINPUTPROXY_GETMOUSEBUTTON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetMouseButton(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GetMouseButtonDown = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMouseButtonDown { static constexpr ::std::uintptr_t rva = 0xF4FFF90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetMouseButtonDown"; using Fn = Fn_GetMouseButtonDown; };
    ::System::Boolean GetMouseButtonDown(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATEINPUTPROXY_GETMOUSEBUTTONDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATEINPUTPROXY_GETMOUSEBUTTONDOWN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetMouseButtonDown(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetMouseButtonUp = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMouseButtonUp { static constexpr ::std::uintptr_t rva = 0xF5000D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetMouseButtonUp"; using Fn = Fn_GetMouseButtonUp; };
    ::System::Boolean GetMouseButtonUp(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATEINPUTPROXY_GETMOUSEBUTTONUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATEINPUTPROXY_GETMOUSEBUTTONUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetMouseButtonUp(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_mousePosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_mousePosition { static constexpr ::std::uintptr_t rva = 0xF500120u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_mousePosition"; using Fn = Fn_get_mousePosition; };
    ::UnityEngine::Vector3 get_mousePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATEINPUTPROXY_GET_MOUSEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATEINPUTPROXY_GET_MOUSEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_mousePosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetTouch = ::UnityEngine::Touch (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTouch { static constexpr ::std::uintptr_t rva = 0xF5002A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetTouch"; using Fn = Fn_GetTouch; };
    ::UnityEngine::Touch GetTouch(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATEINPUTPROXY_GETTOUCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Touch (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATEINPUTPROXY_GETTOUCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Touch CallVirtual_GetTouch(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Touch>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF500370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATEINPUTPROXY_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATEINPUTPROXY_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF5003F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATEINPUTPROXY_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATEINPUTPROXY_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddClick = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_AddClick { static constexpr ::std::uintptr_t rva = 0xF500480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddClick"; using Fn = Fn_AddClick; };
    ::System::Void AddClick(::UnityEngine::Vector2 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATEINPUTPROXY_ADDCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATEINPUTPROXY_ADDCLICK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddDrag = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_AddDrag { static constexpr ::std::uintptr_t rva = 0xF500580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDrag"; using Fn = Fn_AddDrag; };
    ::System::Void AddDrag(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATEINPUTPROXY_ADDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATEINPUTPROXY_ADDDRAG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF500640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATEINPUTPROXY_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATEINPUTPROXY_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_canvas = ::UnityEngine::Canvas* (*)(void*, const ::MethodInfo*);
    struct Hook_get_canvas { static constexpr ::std::uintptr_t rva = 0xF500700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_canvas"; using Fn = Fn_get_canvas; };
    ::UnityEngine::Canvas* get_canvas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATEINPUTPROXY_GET_CANVAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Canvas* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATEINPUTPROXY_GET_CANVAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_canvas = ::System::Void (*)(void*, ::UnityEngine::Canvas*, const ::MethodInfo*);
    struct Hook_set_canvas { static constexpr ::std::uintptr_t rva = 0xF5007B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_canvas"; using Fn = Fn_set_canvas; };
    ::System::Void set_canvas(::UnityEngine::Canvas* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATEINPUTPROXY_SET_CANVAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Canvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATEINPUTPROXY_SET_CANVAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_eventCamera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_eventCamera { static constexpr ::std::uintptr_t rva = 0xF500800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_eventCamera"; using Fn = Fn_get_eventCamera; };
    ::UnityEngine::Camera* get_eventCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATEINPUTPROXY_GET_EVENTCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATEINPUTPROXY_GET_EVENTCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmos { static constexpr ::std::uintptr_t rva = 0xF500C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmos"; using Fn = Fn_OnDrawGizmos; };
    ::System::Void OnDrawGizmos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATEINPUTPROXY_ONDRAWGIZMOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATEINPUTPROXY_ONDRAWGIZMOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0xF500DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATEINPUTPROXY_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATEINPUTPROXY_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWorldPosFromSceenNorm = ::UnityEngine::Vector2 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GetWorldPosFromSceenNorm { static constexpr ::std::uintptr_t rva = 0xF500DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldPosFromSceenNorm"; using Fn = Fn_GetWorldPosFromSceenNorm; };
    ::UnityEngine::Vector2 GetWorldPosFromSceenNorm(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATEINPUTPROXY_GETWORLDPOSFROMSCEENNORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATEINPUTPROXY_GETWORLDPOSFROMSCEENNORM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetWorldPosition = ::UnityEngine::Vector2 (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GetWorldPosition { static constexpr ::std::uintptr_t rva = 0xF500ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldPosition"; using Fn = Fn_GetWorldPosition; };
    static ::UnityEngine::Vector2 GetWorldPosition(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATEINPUTPROXY_GETWORLDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATEINPUTPROXY_GETWORLDPOSITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetScreenPosFromObject = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GetScreenPosFromObject { static constexpr ::std::uintptr_t rva = 0xF501110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScreenPosFromObject"; using Fn = Fn_GetScreenPosFromObject; };
    ::UnityEngine::Vector2 GetScreenPosFromObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATEINPUTPROXY_GETSCREENPOSFROMOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATEINPUTPROXY_GETSCREENPOSFROMOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetScreenPosFromWorldPos = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GetScreenPosFromWorldPos { static constexpr ::std::uintptr_t rva = 0xF5013C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScreenPosFromWorldPos"; using Fn = Fn_GetScreenPosFromWorldPos; };
    ::UnityEngine::Vector2 GetScreenPosFromWorldPos(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATEINPUTPROXY_GETSCREENPOSFROMWORLDPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATEINPUTPROXY_GETSCREENPOSFROMWORLDPOS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOONCFLOEAE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DOONCFLOEAE { static constexpr ::std::uintptr_t rva = 0xF4FFDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOONCFLOEAE"; using Fn = Fn_DOONCFLOEAE; };
    ::System::Boolean DOONCFLOEAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATEINPUTPROXY_DOONCFLOEAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATEINPUTPROXY_DOONCFLOEAE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimulateInputProxy) == 0x30, "SimulateInputProxy size mismatch");
static_assert(offsetof(SimulateInputProxy, IOBMLODJAJG) == 0x18, "SimulateInputProxy.IOBMLODJAJG offset mismatch");
static_assert(offsetof(SimulateInputProxy, KBPKPMHHODJ) == 0x20, "SimulateInputProxy.KBPKPMHHODJ offset mismatch");
static_assert(offsetof(SimulateInputProxy, GOODNJGLAGP) == 0x28, "SimulateInputProxy.GOODNJGLAGP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
