#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITYENGINE_TIMELINE_TRACKCOLORATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x21550660)
#define UNITYENGINE_TIMELINE_TRACKCOLORATTRIBUTE_GET_COLOR_OFFSET UNITYSDK_OFFSET(0x21550650)

namespace UnityEngine::Timeline {
namespace offsets {
struct TrackColorAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40390u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Color = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21550660u;
    static constexpr ::std::uintptr_t kRva_get_color = 0x21550650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrackColorAttribute_TypeDefinitionIndex = 40390u;
#pragma pack(push, 1)
class TrackColorAttribute : public ::System::Attribute {
public:
    ::UnityEngine::Color m_Color; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21550660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKCOLORATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKCOLORATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_color = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_color { static constexpr ::std::uintptr_t rva = 0x21550650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_color"; using Fn = Fn_get_color; };
    ::UnityEngine::Color get_color(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKCOLORATTRIBUTE_GET_COLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKCOLORATTRIBUTE_GET_COLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrackColorAttribute) == 0x20, "TrackColorAttribute size mismatch");
static_assert(offsetof(TrackColorAttribute, m_Color) == 0x10, "TrackColorAttribute.m_Color offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
