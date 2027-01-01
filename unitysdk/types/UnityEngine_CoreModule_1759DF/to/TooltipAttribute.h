#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pr/PropertyAttribute.h"

#define UNITYENGINE_TOOLTIPATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x215DDEE0)

namespace UnityEngine {
namespace offsets {
struct TooltipAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4239u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_tooltip = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215DDEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TooltipAttribute_TypeDefinitionIndex = 4239u;
#pragma pack(push, 1)
class TooltipAttribute : public ::UnityEngine::PropertyAttribute {
public:
    ::System::String* tooltip; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215DDEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOOLTIPATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOOLTIPATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TooltipAttribute) == 0x18, "TooltipAttribute size mismatch");
static_assert(offsetof(TooltipAttribute, tooltip) == 0x10, "TooltipAttribute.tooltip offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
