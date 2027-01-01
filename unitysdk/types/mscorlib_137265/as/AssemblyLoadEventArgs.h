#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventArgs.h"

#define SYSTEM_ASSEMBLYLOADEVENTARGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0717A0)

namespace System {
namespace offsets {
struct AssemblyLoadEventArgs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 380u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_loadedAssembly = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0717A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssemblyLoadEventArgs_TypeDefinitionIndex = 380u;
#pragma pack(push, 1)
class AssemblyLoadEventArgs : public ::System::EventArgs {
public:
    ::System::Reflection::Assembly* m_loadedAssembly; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Reflection::Assembly*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0717A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Reflection::Assembly* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ASSEMBLYLOADEVENTARGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::Assembly*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ASSEMBLYLOADEVENTARGS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssemblyLoadEventArgs) == 0x18, "AssemblyLoadEventArgs size mismatch");
static_assert(offsetof(AssemblyLoadEventArgs, m_loadedAssembly) == 0x10, "AssemblyLoadEventArgs.m_loadedAssembly offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
