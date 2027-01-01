#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_LINQ_LINEINFOANNOTATION_CTOR_OFFSET UNITYSDK_OFFSET(0x2102D1E0)

namespace System::Xml::Linq {
namespace offsets {
struct LineInfoAnnotation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3885u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_linePosition = 0x10u;
    static constexpr ::std::size_t kField_lineNumber = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2102D1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LineInfoAnnotation_TypeDefinitionIndex = 3885u;
#pragma pack(push, 1)
class LineInfoAnnotation : public ::Il2CppObject {
public:
    ::System::Int32 linePosition; // 0x10
    ::System::Int32 lineNumber; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2102D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_LINEINFOANNOTATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_LINEINFOANNOTATION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LineInfoAnnotation) == 0x18, "LineInfoAnnotation size mismatch");
static_assert(offsetof(LineInfoAnnotation, linePosition) == 0x10, "LineInfoAnnotation.linePosition offset mismatch");
static_assert(offsetof(LineInfoAnnotation, lineNumber) == 0x14, "LineInfoAnnotation.lineNumber offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Linq
