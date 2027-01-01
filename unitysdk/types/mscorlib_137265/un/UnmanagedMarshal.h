#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_REFLECTION_EMIT_UNMANAGEDMARSHAL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E267EA0)

namespace System::Reflection::Emit {
namespace offsets {
struct UnmanagedMarshal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1768u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E267EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnmanagedMarshal_TypeDefinitionIndex = 1768u;
#pragma pack(push, 1)
class UnmanagedMarshal : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E267EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_UNMANAGEDMARSHAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_UNMANAGEDMARSHAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnmanagedMarshal) == 0x10, "UnmanagedMarshal size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection::Emit
