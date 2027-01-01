#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/sy/SystemException.h"

#define MONO_XML_SMALLXMLPARSEREXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E05D580)

namespace Mono::Xml {
namespace offsets {
struct SmallXmlParserException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_line = 0x88u;
    static constexpr ::std::size_t kField_column = 0x8Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E05D580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SmallXmlParserException_TypeDefinitionIndex = 28u;
#pragma pack(push, 1)
class SmallXmlParserException : public ::System::SystemException {
public:
    ::System::Int32 line; // 0x88
    ::System::Int32 column; // 0x8C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E05D580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SMALLXMLPARSEREXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SMALLXMLPARSEREXCEPTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SmallXmlParserException) == 0x90, "SmallXmlParserException size mismatch");
static_assert(offsetof(SmallXmlParserException, line) == 0x88, "SmallXmlParserException.line offset mismatch");
static_assert(offsetof(SmallXmlParserException, column) == 0x8C, "SmallXmlParserException.column offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Xml
