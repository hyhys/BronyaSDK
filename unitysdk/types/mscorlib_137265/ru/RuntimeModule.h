#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/mo/Module.h"

#define SYSTEM_REFLECTION_RUNTIMEMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E270F10)

namespace System::Reflection {
namespace offsets {
struct RuntimeModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 625u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E270F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeModule_TypeDefinitionIndex = 625u;
#pragma pack(push, 1)
class RuntimeModule : public ::System::Reflection::Module {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E270F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeModule) == 0x40, "RuntimeModule size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
