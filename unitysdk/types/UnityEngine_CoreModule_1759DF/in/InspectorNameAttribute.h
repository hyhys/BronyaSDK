#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pr/PropertyAttribute.h"

#define UNITYENGINE_INSPECTORNAMEATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x2159BEE0)

namespace UnityEngine {
namespace offsets {
struct InspectorNameAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4238u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_displayName = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2159BEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InspectorNameAttribute_TypeDefinitionIndex = 4238u;
#pragma pack(push, 1)
class InspectorNameAttribute : public ::UnityEngine::PropertyAttribute {
public:
    ::System::String* displayName; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2159BEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INSPECTORNAMEATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INSPECTORNAMEATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InspectorNameAttribute) == 0x18, "InspectorNameAttribute size mismatch");
static_assert(offsetof(InspectorNameAttribute, displayName) == 0x10, "InspectorNameAttribute.displayName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
