#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/dt/DtdParser__Token.h"

#define SYSTEM_XML_DTDPARSER_PARSEELEMENTONLYCONTENT_LOCALFRAME_CTOR_OFFSET UNITYSDK_OFFSET(0x21046D50)

namespace System::Xml {
namespace offsets {
struct DtdParser__ParseElementOnlyContent_LocalFrame_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1936u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_startParenEntityId = 0x10u;
    static constexpr ::std::size_t kField_parsingSchema = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21046D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DtdParser__ParseElementOnlyContent_LocalFrame_TypeDefinitionIndex = 1936u;
#pragma pack(push, 1)
class DtdParser__ParseElementOnlyContent_LocalFrame : public ::Il2CppObject {
public:
    ::System::Int32 startParenEntityId; // 0x10
    ::System::Xml::DtdParser__Token parsingSchema; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21046D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DTDPARSER_PARSEELEMENTONLYCONTENT_LOCALFRAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DTDPARSER_PARSEELEMENTONLYCONTENT_LOCALFRAME_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DtdParser__ParseElementOnlyContent_LocalFrame) == 0x18, "DtdParser__ParseElementOnlyContent_LocalFrame size mismatch");
static_assert(offsetof(DtdParser__ParseElementOnlyContent_LocalFrame, startParenEntityId) == 0x10, "DtdParser__ParseElementOnlyContent_LocalFrame.startParenEntityId offset mismatch");
static_assert(offsetof(DtdParser__ParseElementOnlyContent_LocalFrame, parsingSchema) == 0x14, "DtdParser__ParseElementOnlyContent_LocalFrame.parsingSchema offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
