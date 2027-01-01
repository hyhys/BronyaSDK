#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_Linq_6F0E0D/LineInfoAnnotation.h"

#define SYSTEM_XML_LINQ_LINEINFOENDELEMENTANNOTATION_CTOR_OFFSET UNITYSDK_OFFSET(0x2102D1F0)

namespace System::Xml::Linq {
namespace offsets {
struct LineInfoEndElementAnnotation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3886u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2102D1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LineInfoEndElementAnnotation_TypeDefinitionIndex = 3886u;
#pragma pack(push, 1)
class LineInfoEndElementAnnotation : public ::System::Xml::Linq::LineInfoAnnotation {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2102D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_LINEINFOENDELEMENTANNOTATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_LINEINFOENDELEMENTANNOTATION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LineInfoEndElementAnnotation) == 0x18, "LineInfoEndElementAnnotation size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Linq
