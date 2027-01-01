#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_IMGUIModule_C43923/GUILayoutEntry.h"

#define UNITYENGINE_GUIWORDWRAPSIZER_CTOR_OFFSET UNITYSDK_OFFSET(0x21603CE0)
#define UNITYENGINE_GUIWORDWRAPSIZER_CALCWIDTH_OFFSET UNITYSDK_OFFSET(0x21609960)
#define UNITYENGINE_GUIWORDWRAPSIZER_CALCHEIGHT_OFFSET UNITYSDK_OFFSET(0x21609A10)

namespace UnityEngine {
namespace offsets {
struct GUIWordWrapSizer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5208u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Content = 0x48u;
    static constexpr ::std::size_t kField_m_ForcedMinHeight = 0x50u;
    static constexpr ::std::size_t kField_m_ForcedMaxHeight = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21603CE0u;
    static constexpr ::std::uintptr_t kRva_CalcWidth = 0x21609960u;
    static constexpr int kSlot_CalcWidth = 8;
    static constexpr ::std::uintptr_t kRva_CalcHeight = 0x21609A10u;
    static constexpr int kSlot_CalcHeight = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GUIWordWrapSizer_TypeDefinitionIndex = 5208u;
#pragma pack(push, 1)
class GUIWordWrapSizer : public ::UnityEngine::GUILayoutEntry {
public:
    ::UnityEngine::GUIContent* m_Content; // 0x48
    ::System::Single m_ForcedMinHeight; // 0x50
    ::System::Single m_ForcedMaxHeight; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIContent*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21603CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GUIStyle* a1, ::UnityEngine::GUIContent* a2, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIWORDWRAPSIZER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIContent*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIWORDWRAPSIZER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CalcWidth = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalcWidth { static constexpr ::std::uintptr_t rva = 0x21609960u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CalcWidth"; using Fn = Fn_CalcWidth; };
    ::System::Void CalcWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIWORDWRAPSIZER_CALCWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIWORDWRAPSIZER_CALCWIDTH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalcWidth() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_CalcHeight = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalcHeight { static constexpr ::std::uintptr_t rva = 0x21609A10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CalcHeight"; using Fn = Fn_CalcHeight; };
    ::System::Void CalcHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIWORDWRAPSIZER_CALCHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIWORDWRAPSIZER_CALCHEIGHT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalcHeight() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GUIWordWrapSizer) == 0x58, "GUIWordWrapSizer size mismatch");
static_assert(offsetof(GUIWordWrapSizer, m_Content) == 0x48, "GUIWordWrapSizer.m_Content offset mismatch");
static_assert(offsetof(GUIWordWrapSizer, m_ForcedMinHeight) == 0x50, "GUIWordWrapSizer.m_ForcedMinHeight offset mismatch");
static_assert(offsetof(GUIWordWrapSizer, m_ForcedMaxHeight) == 0x54, "GUIWordWrapSizer.m_ForcedMaxHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
