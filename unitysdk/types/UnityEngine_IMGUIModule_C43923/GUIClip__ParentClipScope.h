#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_GUICLIP_PARENTCLIPSCOPE_CTOR_OFFSET UNITYSDK_OFFSET(0x3F1AA20)
#define UNITYENGINE_GUICLIP_PARENTCLIPSCOPE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3F1AAC0)

namespace UnityEngine {
namespace offsets {
struct GUIClip__ParentClipScope_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5186u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Disposed = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F1AA20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x3F1AAC0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GUIClip__ParentClipScope_TypeDefinitionIndex = 5186u;
#pragma pack(push, 1)
struct GUIClip__ParentClipScope {
    ::System::Boolean m_Disposed; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F1AA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; };
    template <typename _SdkP0 = ::UnityEngine::Matrix4x4, typename _SdkP1 = ::UnityEngine::Rect>
    ::System::Void _ctor(_SdkP0 a1, _SdkP1 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUICLIP_PARENTCLIPSCOPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, _SdkP1, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUICLIP_PARENTCLIPSCOPE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3F1AAC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUICLIP_PARENTCLIPSCOPE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUICLIP_PARENTCLIPSCOPE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GUIClip__ParentClipScope) == 0x1, "GUIClip__ParentClipScope size mismatch");
static_assert(offsetof(GUIClip__ParentClipScope, m_Disposed) == 0x0, "GUIClip__ParentClipScope.m_Disposed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
