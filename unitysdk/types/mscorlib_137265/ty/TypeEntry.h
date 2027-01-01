#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_TYPEENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2D1B10)
#define SYSTEM_RUNTIME_REMOTING_TYPEENTRY_GET_ASSEMBLYNAME_OFFSET UNITYSDK_OFFSET(0x1E2D1B20)
#define SYSTEM_RUNTIME_REMOTING_TYPEENTRY_SET_ASSEMBLYNAME_OFFSET UNITYSDK_OFFSET(0x1E2D1B30)
#define SYSTEM_RUNTIME_REMOTING_TYPEENTRY_GET_TYPENAME_OFFSET UNITYSDK_OFFSET(0x1E2D1B40)
#define SYSTEM_RUNTIME_REMOTING_TYPEENTRY_SET_TYPENAME_OFFSET UNITYSDK_OFFSET(0x1E2D1B50)

namespace System::Runtime::Remoting {
namespace offsets {
struct TypeEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1227u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type_name = 0x10u;
    static constexpr ::std::size_t kField_assembly_name = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2D1B10u;
    static constexpr ::std::uintptr_t kRva_get_AssemblyName = 0x1E2D1B20u;
    static constexpr ::std::uintptr_t kRva_set_AssemblyName = 0x1E2D1B30u;
    static constexpr ::std::uintptr_t kRva_get_TypeName = 0x1E2D1B40u;
    static constexpr ::std::uintptr_t kRva_set_TypeName = 0x1E2D1B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeEntry_TypeDefinitionIndex = 1227u;
#pragma pack(push, 1)
class TypeEntry : public ::Il2CppObject {
public:
    ::System::String* type_name; // 0x10
    ::System::String* assembly_name; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2D1B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_TYPEENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_TYPEENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssemblyName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssemblyName { static constexpr ::std::uintptr_t rva = 0x1E2D1B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssemblyName"; using Fn = Fn_get_AssemblyName; };
    ::System::String* get_AssemblyName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_TYPEENTRY_GET_ASSEMBLYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_TYPEENTRY_GET_ASSEMBLYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AssemblyName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AssemblyName { static constexpr ::std::uintptr_t rva = 0x1E2D1B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AssemblyName"; using Fn = Fn_set_AssemblyName; };
    ::System::Void set_AssemblyName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_TYPEENTRY_SET_ASSEMBLYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_TYPEENTRY_SET_ASSEMBLYNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeName { static constexpr ::std::uintptr_t rva = 0x1E2D1B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeName"; using Fn = Fn_get_TypeName; };
    ::System::String* get_TypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_TYPEENTRY_GET_TYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_TYPEENTRY_GET_TYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TypeName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_TypeName { static constexpr ::std::uintptr_t rva = 0x1E2D1B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TypeName"; using Fn = Fn_set_TypeName; };
    ::System::Void set_TypeName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_TYPEENTRY_SET_TYPENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_TYPEENTRY_SET_TYPENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeEntry) == 0x20, "TypeEntry size mismatch");
static_assert(offsetof(TypeEntry, type_name) == 0x10, "TypeEntry.type_name offset mismatch");
static_assert(offsetof(TypeEntry, assembly_name) == 0x18, "TypeEntry.assembly_name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting
