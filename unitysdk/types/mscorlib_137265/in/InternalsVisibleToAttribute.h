#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_INTERNALSVISIBLETOATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E28DB80)
#define SYSTEM_RUNTIME_COMPILERSERVICES_INTERNALSVISIBLETOATTRIBUTE_GET_ASSEMBLYNAME_OFFSET UNITYSDK_OFFSET(0x1E28DB90)
#define SYSTEM_RUNTIME_COMPILERSERVICES_INTERNALSVISIBLETOATTRIBUTE_GET_ALLINTERNALSVISIBLE_OFFSET UNITYSDK_OFFSET(0x1E28DBA0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_INTERNALSVISIBLETOATTRIBUTE_SET_ALLINTERNALSVISIBLE_OFFSET UNITYSDK_OFFSET(0x1E28DBB0)

namespace System::Runtime::CompilerServices {
namespace offsets {
struct InternalsVisibleToAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1387u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__assemblyName = 0x10u;
    static constexpr ::std::size_t kField__allInternalsVisible = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E28DB80u;
    static constexpr ::std::uintptr_t kRva_get_AssemblyName = 0x1E28DB90u;
    static constexpr ::std::uintptr_t kRva_get_AllInternalsVisible = 0x1E28DBA0u;
    static constexpr ::std::uintptr_t kRva_set_AllInternalsVisible = 0x1E28DBB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InternalsVisibleToAttribute_TypeDefinitionIndex = 1387u;
#pragma pack(push, 1)
class InternalsVisibleToAttribute : public ::System::Attribute {
public:
    ::System::String* _assemblyName; // 0x10
    ::System::Boolean _allInternalsVisible; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E28DB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_INTERNALSVISIBLETOATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_INTERNALSVISIBLETOATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AssemblyName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssemblyName { static constexpr ::std::uintptr_t rva = 0x1E28DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssemblyName"; using Fn = Fn_get_AssemblyName; };
    ::System::String* get_AssemblyName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_INTERNALSVISIBLETOATTRIBUTE_GET_ASSEMBLYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_INTERNALSVISIBLETOATTRIBUTE_GET_ASSEMBLYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllInternalsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllInternalsVisible { static constexpr ::std::uintptr_t rva = 0x1E28DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllInternalsVisible"; using Fn = Fn_get_AllInternalsVisible; };
    ::System::Boolean get_AllInternalsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_INTERNALSVISIBLETOATTRIBUTE_GET_ALLINTERNALSVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_INTERNALSVISIBLETOATTRIBUTE_GET_ALLINTERNALSVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllInternalsVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AllInternalsVisible { static constexpr ::std::uintptr_t rva = 0x1E28DBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllInternalsVisible"; using Fn = Fn_set_AllInternalsVisible; };
    ::System::Void set_AllInternalsVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_INTERNALSVISIBLETOATTRIBUTE_SET_ALLINTERNALSVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_INTERNALSVISIBLETOATTRIBUTE_SET_ALLINTERNALSVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InternalsVisibleToAttribute) == 0x20, "InternalsVisibleToAttribute size mismatch");
static_assert(offsetof(InternalsVisibleToAttribute, _assemblyName) == 0x10, "InternalsVisibleToAttribute._assemblyName offset mismatch");
static_assert(offsetof(InternalsVisibleToAttribute, _allInternalsVisible) == 0x18, "InternalsVisibleToAttribute._allInternalsVisible offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
