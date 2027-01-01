#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_LINQ_BASEURIANNOTATION_CTOR_OFFSET UNITYSDK_OFFSET(0x2102BEA0)

namespace System::Xml::Linq {
namespace offsets {
struct BaseUriAnnotation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3884u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_baseUri = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2102BEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseUriAnnotation_TypeDefinitionIndex = 3884u;
#pragma pack(push, 1)
class BaseUriAnnotation : public ::Il2CppObject {
public:
    ::System::String* baseUri; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2102BEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_BASEURIANNOTATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_BASEURIANNOTATION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseUriAnnotation) == 0x18, "BaseUriAnnotation size mismatch");
static_assert(offsetof(BaseUriAnnotation, baseUri) == 0x10, "BaseUriAnnotation.baseUri offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Linq
