#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_COMPILATIONRELAXATIONSATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E28D7F0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_COMPILATIONRELAXATIONSATTRIBUTE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E28D800)
#define SYSTEM_RUNTIME_COMPILERSERVICES_COMPILATIONRELAXATIONSATTRIBUTE_GET_COMPILATIONRELAXATIONS_OFFSET UNITYSDK_OFFSET(0x1E28D810)

namespace System::Runtime::CompilerServices {
namespace offsets {
struct CompilationRelaxationsAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1380u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_relaxations = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E28D7F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E28D800u;
    static constexpr ::std::uintptr_t kRva_get_CompilationRelaxations = 0x1E28D810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CompilationRelaxationsAttribute_TypeDefinitionIndex = 1380u;
#pragma pack(push, 1)
class CompilationRelaxationsAttribute : public ::System::Attribute {
public:
    ::System::Int32 m_relaxations; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E28D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_COMPILATIONRELAXATIONSATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_COMPILATIONRELAXATIONSATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::CompilationRelaxations, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E28D800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Runtime::CompilerServices::CompilationRelaxations a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_COMPILATIONRELAXATIONSATTRIBUTE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::CompilationRelaxations, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_COMPILATIONRELAXATIONSATTRIBUTE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CompilationRelaxations = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompilationRelaxations { static constexpr ::std::uintptr_t rva = 0x1E28D810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CompilationRelaxations"; using Fn = Fn_get_CompilationRelaxations; };
    ::System::Int32 get_CompilationRelaxations(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_COMPILATIONRELAXATIONSATTRIBUTE_GET_COMPILATIONRELAXATIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_COMPILATIONRELAXATIONSATTRIBUTE_GET_COMPILATIONRELAXATIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CompilationRelaxationsAttribute) == 0x18, "CompilationRelaxationsAttribute size mismatch");
static_assert(offsetof(CompilationRelaxationsAttribute, m_relaxations) == 0x10, "CompilationRelaxationsAttribute.m_relaxations offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
