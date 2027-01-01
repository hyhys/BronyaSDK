#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_UICUSTOMCASTWITHHOLE_CTOR_OFFSET UNITYSDK_OFFSET(0xF7FD120)
#define RPG_CLIENT_UICUSTOMCASTWITHHOLE_UNITYENGINE_ICANVASRAYCASTFILTER_ISRAYCASTLOCATIONVALID_OFFSET UNITYSDK_OFFSET(0xF7FCED0)

namespace RPG::Client {
namespace offsets {
struct UICustomCastWithHole_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72242u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HoleNodeList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7FD120u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_ICanvasRaycastFilter_IsRaycastLocationValid = 0xF7FCED0u;
    static constexpr int kSlot_UnityEngine_ICanvasRaycastFilter_IsRaycastLocationValid = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UICustomCastWithHole_TypeDefinitionIndex = 72242u;
#pragma pack(push, 1)
class UICustomCastWithHole : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::UnityEngine::RectTransform*>* HoleNodeList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7FD120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICUSTOMCASTWITHHOLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICUSTOMCASTWITHHOLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnityEngine_ICanvasRaycastFilter_IsRaycastLocationValid = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_UnityEngine_ICanvasRaycastFilter_IsRaycastLocationValid { static constexpr ::std::uintptr_t rva = 0xF7FCED0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "UnityEngine.ICanvasRaycastFilter.IsRaycastLocationValid"; using Fn = Fn_UnityEngine_ICanvasRaycastFilter_IsRaycastLocationValid; };
    ::System::Boolean UnityEngine_ICanvasRaycastFilter_IsRaycastLocationValid(::UnityEngine::Vector2 a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICUSTOMCASTWITHHOLE_UNITYENGINE_ICANVASRAYCASTFILTER_ISRAYCASTLOCATIONVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICUSTOMCASTWITHHOLE_UNITYENGINE_ICANVASRAYCASTFILTER_ISRAYCASTLOCATIONVALID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UnityEngine_ICanvasRaycastFilter_IsRaycastLocationValid(::UnityEngine::Vector2 a1, ::UnityEngine::Camera* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UICustomCastWithHole) == 0x20, "UICustomCastWithHole size mismatch");
static_assert(offsetof(UICustomCastWithHole, HoleNodeList) == 0x18, "UICustomCastWithHole.HoleNodeList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
