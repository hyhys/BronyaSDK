#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_TYPEFORWARDEDFROMATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E28E4C0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_TYPEFORWARDEDFROMATTRIBUTE_GET_ASSEMBLYFULLNAME_OFFSET UNITYSDK_OFFSET(0x1E28E530)

namespace System::Runtime::CompilerServices {
namespace offsets {
struct TypeForwardedFromAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1375u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_assemblyFullName = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E28E4C0u;
    static constexpr ::std::uintptr_t kRva_get_AssemblyFullName = 0x1E28E530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeForwardedFromAttribute_TypeDefinitionIndex = 1375u;
#pragma pack(push, 1)
class TypeForwardedFromAttribute : public ::System::Attribute {
public:
    ::System::String* assemblyFullName; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E28E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_TYPEFORWARDEDFROMATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_TYPEFORWARDEDFROMATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AssemblyFullName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssemblyFullName { static constexpr ::std::uintptr_t rva = 0x1E28E530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssemblyFullName"; using Fn = Fn_get_AssemblyFullName; };
    ::System::String* get_AssemblyFullName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_TYPEFORWARDEDFROMATTRIBUTE_GET_ASSEMBLYFULLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_TYPEFORWARDEDFROMATTRIBUTE_GET_ASSEMBLYFULLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeForwardedFromAttribute) == 0x18, "TypeForwardedFromAttribute size mismatch");
static_assert(offsetof(TypeForwardedFromAttribute, assemblyFullName) == 0x10, "TypeForwardedFromAttribute.assemblyFullName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
