#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_IMGUIModule_C43923/GUILayoutEntry.h"

#define UNITYENGINE_GUIGRIDSIZER_CTOR_OFFSET UNITYSDK_OFFSET(0x215F97F0)
#define UNITYENGINE_GUIGRIDSIZER_GETRECT_OFFSET UNITYSDK_OFFSET(0x215F95F0)
#define UNITYENGINE_GUIGRIDSIZER_GET_ROWS_OFFSET UNITYSDK_OFFSET(0x215FA910)

namespace UnityEngine {
namespace offsets {
struct GUIGridSizer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5207u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Count = 0x48u;
    static constexpr ::std::size_t kField_m_XCount = 0x4Cu;
    static constexpr ::std::size_t kField_m_MinButtonWidth = 0x50u;
    static constexpr ::std::size_t kField_m_MaxButtonWidth = 0x54u;
    static constexpr ::std::size_t kField_m_MinButtonHeight = 0x58u;
    static constexpr ::std::size_t kField_m_MaxButtonHeight = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215F97F0u;
    static constexpr ::std::uintptr_t kRva_GetRect = 0x215F95F0u;
    static constexpr ::std::uintptr_t kRva_get_rows = 0x215FA910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GUIGridSizer_TypeDefinitionIndex = 5207u;
#pragma pack(push, 1)
class GUIGridSizer : public ::UnityEngine::GUILayoutEntry {
public:
    ::System::Int32 m_Count; // 0x48
    ::System::Int32 m_XCount; // 0x4C
    ::System::Single m_MinButtonWidth; // 0x50
    ::System::Single m_MaxButtonWidth; // 0x54
    ::System::Single m_MinButtonHeight; // 0x58
    ::System::Single m_MaxButtonHeight; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::GUIContent*>*, ::System::Int32, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215F97F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::UnityEngine::GUIContent*>* a1, ::System::Int32 a2, ::UnityEngine::GUIStyle* a3, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIGRIDSIZER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::GUIContent*>*, ::System::Int32, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIGRIDSIZER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetRect = ::UnityEngine::Rect (*)(::Il2CppArray<::UnityEngine::GUIContent*>*, ::System::Int32, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*);
    struct Hook_GetRect { static constexpr ::std::uintptr_t rva = 0x215F95F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRect"; using Fn = Fn_GetRect; };
    static ::UnityEngine::Rect GetRect(::Il2CppArray<::UnityEngine::GUIContent*>* a1, ::System::Int32 a2, ::UnityEngine::GUIStyle* a3, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIGRIDSIZER_GETRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::Il2CppArray<::UnityEngine::GUIContent*>*, ::System::Int32, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIGRIDSIZER_GETRECT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_rows = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_rows { static constexpr ::std::uintptr_t rva = 0x215FA910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rows"; using Fn = Fn_get_rows; };
    ::System::Int32 get_rows(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIGRIDSIZER_GET_ROWS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIGRIDSIZER_GET_ROWS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GUIGridSizer) == 0x60, "GUIGridSizer size mismatch");
static_assert(offsetof(GUIGridSizer, m_Count) == 0x48, "GUIGridSizer.m_Count offset mismatch");
static_assert(offsetof(GUIGridSizer, m_XCount) == 0x4C, "GUIGridSizer.m_XCount offset mismatch");
static_assert(offsetof(GUIGridSizer, m_MinButtonWidth) == 0x50, "GUIGridSizer.m_MinButtonWidth offset mismatch");
static_assert(offsetof(GUIGridSizer, m_MaxButtonWidth) == 0x54, "GUIGridSizer.m_MaxButtonWidth offset mismatch");
static_assert(offsetof(GUIGridSizer, m_MinButtonHeight) == 0x58, "GUIGridSizer.m_MinButtonHeight offset mismatch");
static_assert(offsetof(GUIGridSizer, m_MaxButtonHeight) == 0x5C, "GUIGridSizer.m_MaxButtonHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
