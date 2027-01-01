#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define UNITYENGINE_GUICLIP_GET_VISIBLERECT_OFFSET UNITYSDK_OFFSET(0x215F45D0)
#define UNITYENGINE_GUICLIP_INTERNAL_PUSH_OFFSET UNITYSDK_OFFSET(0x215F9040)
#define UNITYENGINE_GUICLIP_INTERNAL_POP_OFFSET UNITYSDK_OFFSET(0x215F68A0)
#define UNITYENGINE_GUICLIP_INTERNAL_GETCOUNT_OFFSET UNITYSDK_OFFSET(0x215F9080)
#define UNITYENGINE_GUICLIP_UNCLIPTOWINDOW_VECTOR2_OFFSET UNITYSDK_OFFSET(0x215F9090)
#define UNITYENGINE_GUICLIP_GETMATRIX_OFFSET UNITYSDK_OFFSET(0x215ECFA0)
#define UNITYENGINE_GUICLIP_SETMATRIX_OFFSET UNITYSDK_OFFSET(0x215ED040)
#define UNITYENGINE_GUICLIP_INTERNAL_PUSHPARENTCLIP_OFFSET UNITYSDK_OFFSET(0x215F90F0)
#define UNITYENGINE_GUICLIP_INTERNAL_POPPARENTCLIP_OFFSET UNITYSDK_OFFSET(0x215F9110)
#define UNITYENGINE_GUICLIP_PUSH_OFFSET UNITYSDK_OFFSET(0x215F67F0)
#define UNITYENGINE_GUICLIP_POP_OFFSET UNITYSDK_OFFSET(0x215F8010)
#define UNITYENGINE_GUICLIP_UNCLIPTOWINDOW_OFFSET UNITYSDK_OFFSET(0x215F9120)
#define UNITYENGINE_GUICLIP_GET_VISIBLERECT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215F9030)
#define UNITYENGINE_GUICLIP_INTERNAL_PUSH_INJECTED_OFFSET UNITYSDK_OFFSET(0x215F9070)
#define UNITYENGINE_GUICLIP_UNCLIPTOWINDOW_VECTOR2_INJECTED_OFFSET UNITYSDK_OFFSET(0x215F90C0)
#define UNITYENGINE_GUICLIP_GETMATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x215F90D0)
#define UNITYENGINE_GUICLIP_SETMATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x215F90E0)
#define UNITYENGINE_GUICLIP_INTERNAL_PUSHPARENTCLIP_INJECTED_OFFSET UNITYSDK_OFFSET(0x215F9100)

namespace UnityEngine {
namespace offsets {
struct GUIClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5185u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_visibleRect = 0x215F45D0u;
    static constexpr ::std::uintptr_t kRva_Internal_Push = 0x215F9040u;
    static constexpr ::std::uintptr_t kRva_Internal_Pop = 0x215F68A0u;
    static constexpr ::std::uintptr_t kRva_Internal_GetCount = 0x215F9080u;
    static constexpr ::std::uintptr_t kRva_UnclipToWindow_Vector2 = 0x215F9090u;
    static constexpr ::std::uintptr_t kRva_GetMatrix = 0x215ECFA0u;
    static constexpr ::std::uintptr_t kRva_SetMatrix = 0x215ED040u;
    static constexpr ::std::uintptr_t kRva_Internal_PushParentClip = 0x215F90F0u;
    static constexpr ::std::uintptr_t kRva_Internal_PopParentClip = 0x215F9110u;
    static constexpr ::std::uintptr_t kRva_Push = 0x215F67F0u;
    static constexpr ::std::uintptr_t kRva_Pop = 0x215F8010u;
    static constexpr ::std::uintptr_t kRva_UnclipToWindow = 0x215F9120u;
    static constexpr ::std::uintptr_t kRva_get_visibleRect_Injected = 0x215F9030u;
    static constexpr ::std::uintptr_t kRva_Internal_Push_Injected = 0x215F9070u;
    static constexpr ::std::uintptr_t kRva_UnclipToWindow_Vector2_Injected = 0x215F90C0u;
    static constexpr ::std::uintptr_t kRva_GetMatrix_Injected = 0x215F90D0u;
    static constexpr ::std::uintptr_t kRva_SetMatrix_Injected = 0x215F90E0u;
    static constexpr ::std::uintptr_t kRva_Internal_PushParentClip_Injected = 0x215F9100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GUIClip_TypeDefinitionIndex = 5185u;
#pragma pack(push, 1)
class GUIClip : public ::Il2CppObject {
public:
    using ParentClipScope = ::UnityEngine::GUIClip__ParentClipScope;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_visibleRect = ::UnityEngine::Rect (*)(const ::MethodInfo*);
    struct Hook_get_visibleRect { static constexpr ::std::uintptr_t rva = 0x215F45D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_visibleRect"; using Fn = Fn_get_visibleRect; };
    static ::UnityEngine::Rect get_visibleRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUICLIP_GET_VISIBLERECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUICLIP_GET_VISIBLERECT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Internal_Push = ::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Internal_Push { static constexpr ::std::uintptr_t rva = 0x215F9040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Push"; using Fn = Fn_Internal_Push; };
    static ::System::Void Internal_Push(::UnityEngine::Rect a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUICLIP_INTERNAL_PUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUICLIP_INTERNAL_PUSH_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Internal_Pop = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Internal_Pop { static constexpr ::std::uintptr_t rva = 0x215F68A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Pop"; using Fn = Fn_Internal_Pop; };
    static ::System::Void Internal_Pop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUICLIP_INTERNAL_POP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUICLIP_INTERNAL_POP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Internal_GetCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_Internal_GetCount { static constexpr ::std::uintptr_t rva = 0x215F9080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_GetCount"; using Fn = Fn_Internal_GetCount; };
    static ::System::Int32 Internal_GetCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUICLIP_INTERNAL_GETCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUICLIP_INTERNAL_GETCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_UnclipToWindow_Vector2 = ::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_UnclipToWindow_Vector2 { static constexpr ::std::uintptr_t rva = 0x215F9090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnclipToWindow_Vector2"; using Fn = Fn_UnclipToWindow_Vector2; };
    static ::UnityEngine::Vector2 UnclipToWindow_Vector2(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUICLIP_UNCLIPTOWINDOW_VECTOR2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUICLIP_UNCLIPTOWINDOW_VECTOR2_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMatrix = ::UnityEngine::Matrix4x4 (*)(const ::MethodInfo*);
    struct Hook_GetMatrix { static constexpr ::std::uintptr_t rva = 0x215ECFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMatrix"; using Fn = Fn_GetMatrix; };
    static ::UnityEngine::Matrix4x4 GetMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUICLIP_GETMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUICLIP_GETMATRIX_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetMatrix = ::System::Void (*)(::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_SetMatrix { static constexpr ::std::uintptr_t rva = 0x215ED040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatrix"; using Fn = Fn_SetMatrix; };
    static ::System::Void SetMatrix(::UnityEngine::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUICLIP_SETMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUICLIP_SETMATRIX_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Internal_PushParentClip = ::System::Void (*)(::UnityEngine::Matrix4x4, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_Internal_PushParentClip { static constexpr ::std::uintptr_t rva = 0x215F90F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_PushParentClip"; using Fn = Fn_Internal_PushParentClip; };
    static ::System::Void Internal_PushParentClip(::UnityEngine::Matrix4x4 a1, ::UnityEngine::Rect a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUICLIP_INTERNAL_PUSHPARENTCLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Matrix4x4, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUICLIP_INTERNAL_PUSHPARENTCLIP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Internal_PopParentClip = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Internal_PopParentClip { static constexpr ::std::uintptr_t rva = 0x215F9110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_PopParentClip"; using Fn = Fn_Internal_PopParentClip; };
    static ::System::Void Internal_PopParentClip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUICLIP_INTERNAL_POPPARENTCLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUICLIP_INTERNAL_POPPARENTCLIP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Push = ::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Push { static constexpr ::std::uintptr_t rva = 0x215F67F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Push"; using Fn = Fn_Push; };
    static ::System::Void Push(::UnityEngine::Rect a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUICLIP_PUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUICLIP_PUSH_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Pop = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Pop { static constexpr ::std::uintptr_t rva = 0x215F8010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pop"; using Fn = Fn_Pop; };
    static ::System::Void Pop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUICLIP_POP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUICLIP_POP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UnclipToWindow = ::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_UnclipToWindow { static constexpr ::std::uintptr_t rva = 0x215F9120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnclipToWindow"; using Fn = Fn_UnclipToWindow; };
    static ::UnityEngine::Vector2 UnclipToWindow(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUICLIP_UNCLIPTOWINDOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUICLIP_UNCLIPTOWINDOW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_visibleRect_Injected = ::System::Void (*)(::UnityEngine::Rect*, const ::MethodInfo*);
    struct Hook_get_visibleRect_Injected { static constexpr ::std::uintptr_t rva = 0x215F9030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_visibleRect_Injected"; using Fn = Fn_get_visibleRect_Injected; };
    static ::System::Void get_visibleRect_Injected(::UnityEngine::Rect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUICLIP_GET_VISIBLERECT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUICLIP_GET_VISIBLERECT_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Internal_Push_Injected = ::System::Void (*)(::UnityEngine::Rect*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Internal_Push_Injected { static constexpr ::std::uintptr_t rva = 0x215F9070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Push_Injected"; using Fn = Fn_Internal_Push_Injected; };
    static ::System::Void Internal_Push_Injected(::UnityEngine::Rect* a1, ::UnityEngine::Vector2* a2, ::UnityEngine::Vector2* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUICLIP_INTERNAL_PUSH_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUICLIP_INTERNAL_PUSH_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UnclipToWindow_Vector2_Injected = ::System::Void (*)(::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_UnclipToWindow_Vector2_Injected { static constexpr ::std::uintptr_t rva = 0x215F90C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnclipToWindow_Vector2_Injected"; using Fn = Fn_UnclipToWindow_Vector2_Injected; };
    static ::System::Void UnclipToWindow_Vector2_Injected(::UnityEngine::Vector2* a1, ::UnityEngine::Vector2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUICLIP_UNCLIPTOWINDOW_VECTOR2_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUICLIP_UNCLIPTOWINDOW_VECTOR2_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMatrix_Injected = ::System::Void (*)(::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_GetMatrix_Injected { static constexpr ::std::uintptr_t rva = 0x215F90D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMatrix_Injected"; using Fn = Fn_GetMatrix_Injected; };
    static ::System::Void GetMatrix_Injected(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUICLIP_GETMATRIX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUICLIP_GETMATRIX_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetMatrix_Injected = ::System::Void (*)(::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_SetMatrix_Injected { static constexpr ::std::uintptr_t rva = 0x215F90E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatrix_Injected"; using Fn = Fn_SetMatrix_Injected; };
    static ::System::Void SetMatrix_Injected(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUICLIP_SETMATRIX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUICLIP_SETMATRIX_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Internal_PushParentClip_Injected = ::System::Void (*)(::UnityEngine::Matrix4x4*, ::UnityEngine::Rect*, const ::MethodInfo*);
    struct Hook_Internal_PushParentClip_Injected { static constexpr ::std::uintptr_t rva = 0x215F9100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_PushParentClip_Injected"; using Fn = Fn_Internal_PushParentClip_Injected; };
    static ::System::Void Internal_PushParentClip_Injected(::UnityEngine::Matrix4x4* a1, ::UnityEngine::Rect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUICLIP_INTERNAL_PUSHPARENTCLIP_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Matrix4x4*, ::UnityEngine::Rect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUICLIP_INTERNAL_PUSHPARENTCLIP_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GUIClip) == 0x10, "GUIClip size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
