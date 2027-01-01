#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_T45816_CTOR_OFFSET UNITYSDK_OFFSET(0x20DD2C80)

namespace Microsoft::CodeAnalysis {
namespace offsets {
struct EmbeddedAttribute_T45816_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45816u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DD2C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmbeddedAttribute_T45816_TypeDefinitionIndex = 45816u;
#pragma pack(push, 1)
class EmbeddedAttribute_T45816 : public ::System::Attribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DD2C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_T45816_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_T45816_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmbeddedAttribute_T45816) == 0x10, "EmbeddedAttribute_T45816 size mismatch");
UNITYSDK_DIAG_POP
} // namespace Microsoft::CodeAnalysis
