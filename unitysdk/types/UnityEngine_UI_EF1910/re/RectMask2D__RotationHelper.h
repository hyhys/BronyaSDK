#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_UI_RECTMASK2D_ROTATIONHELPER_CTOR_OFFSET UNITYSDK_OFFSET(0x3F26C90)
#define UNITYENGINE_UI_RECTMASK2D_ROTATIONHELPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3F26CA0)

namespace UnityEngine::UI {
namespace offsets {
struct RectMask2D__RotationHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6833u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SaveAndLoad = 0x0u;
    static constexpr ::std::size_t kField_m_RT = 0x8u;
    static constexpr ::std::size_t kField_m_Position = 0x10u;
    static constexpr ::std::size_t kField_m_Pivot = 0x1Cu;
    static constexpr ::std::size_t kField_m_AnchorMin = 0x24u;
    static constexpr ::std::size_t kField_m_AnchorMax = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F26C90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x3F26CA0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RectMask2D__RotationHelper_TypeDefinitionIndex = 6833u;
#pragma pack(push, 1)
struct RectMask2D__RotationHelper {
    ::System::Boolean m_SaveAndLoad; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::UnityEngine::RectTransform* m_RT; // 0x8
    ::UnityEngine::Vector3 m_Position; // 0x10
    ::UnityEngine::Vector2 m_Pivot; // 0x1C
    ::UnityEngine::Vector2 m_AnchorMin; // 0x24
    ::UnityEngine::Vector2 m_AnchorMax; // 0x2C
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::RenderMode, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F26C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::RenderMode a1, ::UnityEngine::RectTransform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RECTMASK2D_ROTATIONHELPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderMode, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RECTMASK2D_ROTATIONHELPER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3F26CA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RECTMASK2D_ROTATIONHELPER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RECTMASK2D_ROTATIONHELPER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RectMask2D__RotationHelper) == 0x38, "RectMask2D__RotationHelper size mismatch");
static_assert(offsetof(RectMask2D__RotationHelper, m_SaveAndLoad) == 0x0, "RectMask2D__RotationHelper.m_SaveAndLoad offset mismatch");
static_assert(offsetof(RectMask2D__RotationHelper, m_RT) == 0x8, "RectMask2D__RotationHelper.m_RT offset mismatch");
static_assert(offsetof(RectMask2D__RotationHelper, m_Position) == 0x10, "RectMask2D__RotationHelper.m_Position offset mismatch");
static_assert(offsetof(RectMask2D__RotationHelper, m_Pivot) == 0x1C, "RectMask2D__RotationHelper.m_Pivot offset mismatch");
static_assert(offsetof(RectMask2D__RotationHelper, m_AnchorMin) == 0x24, "RectMask2D__RotationHelper.m_AnchorMin offset mismatch");
static_assert(offsetof(RectMask2D__RotationHelper, m_AnchorMax) == 0x2C, "RectMask2D__RotationHelper.m_AnchorMax offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
