#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Entitas_6EEEF2/EntityIndexType.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define ENTITAS_CODEGENERATION_ATTRIBUTES_ABSTRACTENTITYINDEXATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x17E96290)

namespace Entitas::CodeGeneration::Attributes {
namespace offsets {
struct AbstractEntityIndexAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10214u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_entityIndexType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E96290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AbstractEntityIndexAttribute_TypeDefinitionIndex = 10214u;
#pragma pack(push, 1)
class AbstractEntityIndexAttribute : public ::System::Attribute {
public:
    ::Entitas::CodeGeneration::Attributes::EntityIndexType entityIndexType; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Entitas::CodeGeneration::Attributes::EntityIndexType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E96290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Entitas::CodeGeneration::Attributes::EntityIndexType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_CODEGENERATION_ATTRIBUTES_ABSTRACTENTITYINDEXATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::CodeGeneration::Attributes::EntityIndexType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_CODEGENERATION_ATTRIBUTES_ABSTRACTENTITYINDEXATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AbstractEntityIndexAttribute) == 0x18, "AbstractEntityIndexAttribute size mismatch");
static_assert(offsetof(AbstractEntityIndexAttribute, entityIndexType) == 0x10, "AbstractEntityIndexAttribute.entityIndexType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Entitas::CodeGeneration::Attributes
