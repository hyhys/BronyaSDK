#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/as/Assembly.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E275C20)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E2759B0)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_LOADWITHPARTIALNAMEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E275A40)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_LOADWITHPARTIALNAMEINTERNAL_OFFSET_2 UNITYSDK_OFFSET(0x1E275B10)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETNAME_OFFSET UNITYSDK_OFFSET(0x1E275C10)

namespace System::Reflection {
namespace offsets {
struct RuntimeAssembly_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 612u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E275C20u;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x1E2759B0u;
    static constexpr int kSlot_GetObjectData = 11;
    static constexpr ::std::uintptr_t kRva_LoadWithPartialNameInternal = 0x1E275A40u;
    static constexpr ::std::uintptr_t kRva_LoadWithPartialNameInternal_2 = 0x1E275B10u;
    static constexpr ::std::uintptr_t kRva_GetName = 0x1E275C10u;
    static constexpr int kSlot_GetName = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeAssembly_TypeDefinitionIndex = 612u;
#pragma pack(push, 1)
class RuntimeAssembly : public ::System::Reflection::Assembly {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E275C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEASSEMBLY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E2759B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_LoadWithPartialNameInternal = ::System::Reflection::RuntimeAssembly* (*)(::System::String*, ::System::Security::Policy::Evidence*, ::System::Threading::StackCrawlMark*, const ::MethodInfo*);
    struct Hook_LoadWithPartialNameInternal { static constexpr ::std::uintptr_t rva = 0x1E275A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadWithPartialNameInternal"; using Fn = Fn_LoadWithPartialNameInternal; };
    static ::System::Reflection::RuntimeAssembly* LoadWithPartialNameInternal(::System::String* a1, ::System::Security::Policy::Evidence* a2, ::System::Threading::StackCrawlMark* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEASSEMBLY_LOADWITHPARTIALNAMEINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::RuntimeAssembly* (*)(::System::String*, ::System::Security::Policy::Evidence*, ::System::Threading::StackCrawlMark*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_LOADWITHPARTIALNAMEINTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadWithPartialNameInternal_2 = ::System::Reflection::RuntimeAssembly* (*)(::System::Reflection::AssemblyName*, ::System::Security::Policy::Evidence*, ::System::Threading::StackCrawlMark*, const ::MethodInfo*);
    struct Hook_LoadWithPartialNameInternal_2 { static constexpr ::std::uintptr_t rva = 0x1E275B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadWithPartialNameInternal"; using Fn = Fn_LoadWithPartialNameInternal_2; };
    static ::System::Reflection::RuntimeAssembly* LoadWithPartialNameInternal_2(::System::Reflection::AssemblyName* a1, ::System::Security::Policy::Evidence* a2, ::System::Threading::StackCrawlMark* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEASSEMBLY_LOADWITHPARTIALNAMEINTERNAL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::RuntimeAssembly* (*)(::System::Reflection::AssemblyName*, ::System::Security::Policy::Evidence*, ::System::Threading::StackCrawlMark*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_LOADWITHPARTIALNAMEINTERNAL_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetName = ::System::Reflection::AssemblyName* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetName { static constexpr ::std::uintptr_t rva = 0x1E275C10u; static constexpr int slot = 21; static constexpr ::std::string_view name = "GetName"; using Fn = Fn_GetName; };
    ::System::Reflection::AssemblyName* GetName(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::AssemblyName* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Reflection::AssemblyName* CallVirtual_GetName(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Reflection::AssemblyName*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeAssembly) == 0x60, "RuntimeAssembly size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
