#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UI_GRAPHICREGISTRY_CANVASGRAPHICSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x216A5790)

namespace UnityEngine::UI {
namespace offsets {
struct GraphicRegistry__CanvasGraphicsData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6747u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Graphics = 0x10u;
    static constexpr ::std::size_t kField_ChangeCallback = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216A5790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GraphicRegistry__CanvasGraphicsData_TypeDefinitionIndex = 6747u;
#pragma pack(push, 1)
class GraphicRegistry__CanvasGraphicsData : public ::Il2CppObject {
public:
    ::Il2CppObject* Graphics; // 0x10
    ::Il2CppObject* ChangeCallback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216A5790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICREGISTRY_CANVASGRAPHICSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICREGISTRY_CANVASGRAPHICSDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GraphicRegistry__CanvasGraphicsData) == 0x20, "GraphicRegistry__CanvasGraphicsData size mismatch");
static_assert(offsetof(GraphicRegistry__CanvasGraphicsData, Graphics) == 0x10, "GraphicRegistry__CanvasGraphicsData.Graphics offset mismatch");
static_assert(offsetof(GraphicRegistry__CanvasGraphicsData, ChangeCallback) == 0x18, "GraphicRegistry__CanvasGraphicsData.ChangeCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
