#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeAssembly.h"

#define SYSTEM_REFLECTION_MONOASSEMBLY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E26D6C0)
#define SYSTEM_REFLECTION_MONOASSEMBLY_GETTYPE_OFFSET UNITYSDK_OFFSET(0x1E26D160)
#define SYSTEM_REFLECTION_MONOASSEMBLY_GETMODULE_OFFSET UNITYSDK_OFFSET(0x1E26D1F0)
#define SYSTEM_REFLECTION_MONOASSEMBLY_GETMODULES_OFFSET UNITYSDK_OFFSET(0x1E26D410)

namespace System::Reflection {
namespace offsets {
struct MonoAssembly_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 613u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E26D6C0u;
    static constexpr ::std::uintptr_t kRva_GetType = 0x1E26D160u;
    static constexpr int kSlot_GetType = 27;
    static constexpr ::std::uintptr_t kRva_GetModule = 0x1E26D1F0u;
    static constexpr int kSlot_GetModule = 28;
    static constexpr ::std::uintptr_t kRva_GetModules = 0x1E26D410u;
    static constexpr int kSlot_GetModules = 29;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoAssembly_TypeDefinitionIndex = 613u;
#pragma pack(push, 1)
class MonoAssembly : public ::System::Reflection::RuntimeAssembly {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E26D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOASSEMBLY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOASSEMBLY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetType = ::System::Type* (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetType { static constexpr ::std::uintptr_t rva = 0x1E26D160u; static constexpr int slot = 27; static constexpr ::std::string_view name = "GetType"; using Fn = Fn_GetType; };
    ::System::Type* GetType(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOASSEMBLY_GETTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOASSEMBLY_GETTYPE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Type* CallVirtual_GetType(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 27, a1, a2, a3);
    }
    using Fn_GetModule = ::System::Reflection::Module* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetModule { static constexpr ::std::uintptr_t rva = 0x1E26D1F0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "GetModule"; using Fn = Fn_GetModule; };
    ::System::Reflection::Module* GetModule(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOASSEMBLY_GETMODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Module* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOASSEMBLY_GETMODULE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Reflection::Module* CallVirtual_GetModule(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Reflection::Module*>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_GetModules = ::Il2CppArray<::System::Reflection::Module*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetModules { static constexpr ::std::uintptr_t rva = 0x1E26D410u; static constexpr int slot = 29; static constexpr ::std::string_view name = "GetModules"; using Fn = Fn_GetModules; };
    ::Il2CppArray<::System::Reflection::Module*>* GetModules(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOASSEMBLY_GETMODULES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::Module*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOASSEMBLY_GETMODULES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::Module*>* CallVirtual_GetModules(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::Module*>*>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoAssembly) == 0x60, "MonoAssembly size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
