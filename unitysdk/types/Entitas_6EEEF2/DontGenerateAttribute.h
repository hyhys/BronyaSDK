#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define ENTITAS_CODEGENERATION_ATTRIBUTES_DONTGENERATEATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x17E962F0)

namespace Entitas::CodeGeneration::Attributes {
namespace offsets {
struct DontGenerateAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10212u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_generateIndex = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E962F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DontGenerateAttribute_TypeDefinitionIndex = 10212u;
#pragma pack(push, 1)
class DontGenerateAttribute : public ::System::Attribute {
public:
    ::System::Boolean generateIndex; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E962F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_CODEGENERATION_ATTRIBUTES_DONTGENERATEATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_CODEGENERATION_ATTRIBUTES_DONTGENERATEATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DontGenerateAttribute) == 0x18, "DontGenerateAttribute size mismatch");
static_assert(offsetof(DontGenerateAttribute, generateIndex) == 0x10, "DontGenerateAttribute.generateIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Entitas::CodeGeneration::Attributes
