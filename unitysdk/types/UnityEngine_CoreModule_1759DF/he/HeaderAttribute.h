#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pr/PropertyAttribute.h"

#define UNITYENGINE_HEADERATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x2159BEA0)

namespace UnityEngine {
namespace offsets {
struct HeaderAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4241u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_header = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2159BEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeaderAttribute_TypeDefinitionIndex = 4241u;
#pragma pack(push, 1)
class HeaderAttribute : public ::UnityEngine::PropertyAttribute {
public:
    ::System::String* header; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2159BEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HEADERATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HEADERATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeaderAttribute) == 0x18, "HeaderAttribute size mismatch");
static_assert(offsetof(HeaderAttribute, header) == 0x10, "HeaderAttribute.header offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
