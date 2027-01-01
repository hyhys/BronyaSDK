#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Entitas_6EEEF2/CleanupMode.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define ENTITAS_CODEGENERATION_ATTRIBUTES_CLEANUPATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x17E962A0)

namespace Entitas::CodeGeneration::Attributes {
namespace offsets {
struct CleanupAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10206u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cleanupMode = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E962A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CleanupAttribute_TypeDefinitionIndex = 10206u;
#pragma pack(push, 1)
class CleanupAttribute : public ::System::Attribute {
public:
    ::Entitas::CodeGeneration::Attributes::CleanupMode cleanupMode; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Entitas::CodeGeneration::Attributes::CleanupMode, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E962A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Entitas::CodeGeneration::Attributes::CleanupMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_CODEGENERATION_ATTRIBUTES_CLEANUPATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::CodeGeneration::Attributes::CleanupMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_CODEGENERATION_ATTRIBUTES_CLEANUPATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CleanupAttribute) == 0x18, "CleanupAttribute size mismatch");
static_assert(offsetof(CleanupAttribute, cleanupMode) == 0x10, "CleanupAttribute.cleanupMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Entitas::CodeGeneration::Attributes
