#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define UNITYENGINE_UI_MULTIPLEDISPLAYUTILITIES_GETRELATIVEMOUSEPOSITIONFORDRAG_OFFSET UNITYSDK_OFFSET(0x216BD720)
#define UNITYENGINE_UI_MULTIPLEDISPLAYUTILITIES_GETMOUSEPOSITIONRELATIVETOMAINDISPLAYRESOLUTION_OFFSET UNITYSDK_OFFSET(0x216D2F30)

namespace UnityEngine::UI {
namespace offsets {
struct MultipleDisplayUtilities_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6822u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetRelativeMousePositionForDrag = 0x216BD720u;
    static constexpr ::std::uintptr_t kRva_GetMousePositionRelativeToMainDisplayResolution = 0x216D2F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MultipleDisplayUtilities_TypeDefinitionIndex = 6822u;
#pragma pack(push, 1)
class MultipleDisplayUtilities : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetRelativeMousePositionForDrag = ::System::Boolean (*)(::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_GetRelativeMousePositionForDrag { static constexpr ::std::uintptr_t rva = 0x216BD720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelativeMousePositionForDrag"; using Fn = Fn_GetRelativeMousePositionForDrag; };
    static ::System::Boolean GetRelativeMousePositionForDrag(::UnityEngine::EventSystems::PointerEventData* a1, ::UnityEngine::Vector2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MULTIPLEDISPLAYUTILITIES_GETRELATIVEMOUSEPOSITIONFORDRAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MULTIPLEDISPLAYUTILITIES_GETRELATIVEMOUSEPOSITIONFORDRAG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMousePositionRelativeToMainDisplayResolution = ::UnityEngine::Vector2 (*)(const ::MethodInfo*);
    struct Hook_GetMousePositionRelativeToMainDisplayResolution { static constexpr ::std::uintptr_t rva = 0x216D2F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMousePositionRelativeToMainDisplayResolution"; using Fn = Fn_GetMousePositionRelativeToMainDisplayResolution; };
    static ::UnityEngine::Vector2 GetMousePositionRelativeToMainDisplayResolution(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MULTIPLEDISPLAYUTILITIES_GETMOUSEPOSITIONRELATIVETOMAINDISPLAYRESOLUTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MULTIPLEDISPLAYUTILITIES_GETMOUSEPOSITIONRELATIVETOMAINDISPLAYRESOLUTION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MultipleDisplayUtilities) == 0x10, "MultipleDisplayUtilities size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
