#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define ENTITAS_CODEGENERATION_ATTRIBUTES_FLAGPREFIXATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x17E96340)

namespace Entitas::CodeGeneration::Attributes {
namespace offsets {
struct FlagPrefixAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10222u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_prefix = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E96340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FlagPrefixAttribute_TypeDefinitionIndex = 10222u;
#pragma pack(push, 1)
class FlagPrefixAttribute : public ::System::Attribute {
public:
    ::System::String* prefix; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E96340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_CODEGENERATION_ATTRIBUTES_FLAGPREFIXATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_CODEGENERATION_ATTRIBUTES_FLAGPREFIXATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FlagPrefixAttribute) == 0x18, "FlagPrefixAttribute size mismatch");
static_assert(offsetof(FlagPrefixAttribute, prefix) == 0x10, "FlagPrefixAttribute.prefix offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Entitas::CodeGeneration::Attributes
