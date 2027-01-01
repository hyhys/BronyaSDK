#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/un/UnmanagedMemoryStream.h"

#define SYSTEM_REFLECTION_ASSEMBLY_UNMANAGEDMEMORYSTREAMFORMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E25B570)
#define SYSTEM_REFLECTION_ASSEMBLY_UNMANAGEDMEMORYSTREAMFORMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E25CE10)

namespace System::Reflection {
namespace offsets {
struct Assembly__UnmanagedMemoryStreamForModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 596u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_module_ = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E25B570u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E25CE10u;
    static constexpr int kSlot_Dispose = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Assembly__UnmanagedMemoryStreamForModule_TypeDefinitionIndex = 596u;
#pragma pack(push, 1)
class Assembly__UnmanagedMemoryStreamForModule : public ::System::IO::UnmanagedMemoryStream {
public:
    ::System::Reflection::Module* module_; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Byte*, ::System::Int64, ::System::Reflection::Module*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E25B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Byte* a1, ::System::Int64 a2, ::System::Reflection::Module* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_UNMANAGEDMEMORYSTREAMFORMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte*, ::System::Int64, ::System::Reflection::Module*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_UNMANAGEDMEMORYSTREAMFORMODULE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E25CE10u; static constexpr int slot = 19; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_UNMANAGEDMEMORYSTREAMFORMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_UNMANAGEDMEMORYSTREAMFORMODULE_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Assembly__UnmanagedMemoryStreamForModule) == 0x70, "Assembly__UnmanagedMemoryStreamForModule size mismatch");
static_assert(offsetof(Assembly__UnmanagedMemoryStreamForModule, module_) == 0x68, "Assembly__UnmanagedMemoryStreamForModule.module_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
