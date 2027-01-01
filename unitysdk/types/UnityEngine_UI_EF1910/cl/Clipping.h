#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define UNITYENGINE_UI_CLIPPING_FINDCULLANDCLIPWORLDRECT_OFFSET UNITYSDK_OFFSET(0x2168D160)

namespace UnityEngine::UI {
namespace offsets {
struct Clipping_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6723u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FindCullAndClipWorldRect = 0x2168D160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Clipping_TypeDefinitionIndex = 6723u;
#pragma pack(push, 1)
class Clipping : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FindCullAndClipWorldRect = ::UnityEngine::Rect (*)(::Il2CppList<::UnityEngine::UI::RectMask2D*>*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_FindCullAndClipWorldRect { static constexpr ::std::uintptr_t rva = 0x2168D160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindCullAndClipWorldRect"; using Fn = Fn_FindCullAndClipWorldRect; };
    static ::UnityEngine::Rect FindCullAndClipWorldRect(::Il2CppList<::UnityEngine::UI::RectMask2D*>* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CLIPPING_FINDCULLANDCLIPWORLDRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::Il2CppList<::UnityEngine::UI::RectMask2D*>*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CLIPPING_FINDCULLANDCLIPWORLDRECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Clipping) == 0x10, "Clipping size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
