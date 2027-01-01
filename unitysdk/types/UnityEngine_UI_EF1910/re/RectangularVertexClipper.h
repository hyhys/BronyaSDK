#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define UNITYENGINE_UI_RECTANGULARVERTEXCLIPPER_CTOR_OFFSET UNITYSDK_OFFSET(0x216DB4C0)
#define UNITYENGINE_UI_RECTANGULARVERTEXCLIPPER_GETWORLDCORNERSWITHOUTROTATIONZ_OFFSET UNITYSDK_OFFSET(0x216DE310)
#define UNITYENGINE_UI_RECTANGULARVERTEXCLIPPER_GETCANVASRECT_OFFSET UNITYSDK_OFFSET(0x216DAC70)

namespace UnityEngine::UI {
namespace offsets {
struct RectangularVertexClipper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6726u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WorldCorners = 0x10u;
    static constexpr ::std::size_t kField_m_CanvasCorners = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216DB4C0u;
    static constexpr ::std::uintptr_t kRva_GetWorldCornersWithoutRotationZ = 0x216DE310u;
    static constexpr ::std::uintptr_t kRva_GetCanvasRect = 0x216DAC70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RectangularVertexClipper_TypeDefinitionIndex = 6726u;
#pragma pack(push, 1)
class RectangularVertexClipper : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::Vector3>* m_WorldCorners; // 0x10
    ::Il2CppArray<::UnityEngine::Vector3>* m_CanvasCorners; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216DB4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RECTANGULARVERTEXCLIPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RECTANGULARVERTEXCLIPPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWorldCornersWithoutRotationZ = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_GetWorldCornersWithoutRotationZ { static constexpr ::std::uintptr_t rva = 0x216DE310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldCornersWithoutRotationZ"; using Fn = Fn_GetWorldCornersWithoutRotationZ; };
    ::System::Void GetWorldCornersWithoutRotationZ(::UnityEngine::RectTransform* a1, ::Il2CppArray<::UnityEngine::Vector3>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RECTANGULARVERTEXCLIPPER_GETWORLDCORNERSWITHOUTROTATIONZ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RECTANGULARVERTEXCLIPPER_GETWORLDCORNERSWITHOUTROTATIONZ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCanvasRect = ::UnityEngine::Rect (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::Canvas*, const ::MethodInfo*);
    struct Hook_GetCanvasRect { static constexpr ::std::uintptr_t rva = 0x216DAC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCanvasRect"; using Fn = Fn_GetCanvasRect; };
    ::UnityEngine::Rect GetCanvasRect(::UnityEngine::RectTransform* a1, ::UnityEngine::Canvas* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RECTANGULARVERTEXCLIPPER_GETCANVASRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::Canvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RECTANGULARVERTEXCLIPPER_GETCANVASRECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RectangularVertexClipper) == 0x20, "RectangularVertexClipper size mismatch");
static_assert(offsetof(RectangularVertexClipper, m_WorldCorners) == 0x10, "RectangularVertexClipper.m_WorldCorners offset mismatch");
static_assert(offsetof(RectangularVertexClipper, m_CanvasCorners) == 0x18, "RectangularVertexClipper.m_CanvasCorners offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
