#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEOPS_EXPANDOTRYGETVALUE_OFFSET UNITYSDK_OFFSET(0x20FE1D80)
#define SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEOPS_EXPANDOTRYSETVALUE_OFFSET UNITYSDK_OFFSET(0x20FE1DA0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEOPS_EXPANDOTRYDELETEVALUE_OFFSET UNITYSDK_OFFSET(0x20FE1DE0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEOPS_EXPANDOCHECKVERSION_OFFSET UNITYSDK_OFFSET(0x20FE1E80)
#define SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEOPS_EXPANDOPROMOTECLASS_OFFSET UNITYSDK_OFFSET(0x20FE1EB0)

namespace System::Runtime::CompilerServices {
namespace offsets {
struct RuntimeOps_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3667u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ExpandoTryGetValue = 0x20FE1D80u;
    static constexpr ::std::uintptr_t kRva_ExpandoTrySetValue = 0x20FE1DA0u;
    static constexpr ::std::uintptr_t kRva_ExpandoTryDeleteValue = 0x20FE1DE0u;
    static constexpr ::std::uintptr_t kRva_ExpandoCheckVersion = 0x20FE1E80u;
    static constexpr ::std::uintptr_t kRva_ExpandoPromoteClass = 0x20FE1EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeOps_TypeDefinitionIndex = 3667u;
#pragma pack(push, 1)
class RuntimeOps : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ExpandoTryGetValue = ::System::Boolean (*)(::System::Dynamic::ExpandoObject*, ::Il2CppObject*, ::System::Int32, ::System::String*, ::System::Boolean, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_ExpandoTryGetValue { static constexpr ::std::uintptr_t rva = 0x20FE1D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExpandoTryGetValue"; using Fn = Fn_ExpandoTryGetValue; };
    static ::System::Boolean ExpandoTryGetValue(::System::Dynamic::ExpandoObject* a1, ::Il2CppObject* a2, ::System::Int32 a3, ::System::String* a4, ::System::Boolean a5, ::Il2CppObject** a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEOPS_EXPANDOTRYGETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Dynamic::ExpandoObject*, ::Il2CppObject*, ::System::Int32, ::System::String*, ::System::Boolean, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEOPS_EXPANDOTRYGETVALUE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ExpandoTrySetValue = ::Il2CppObject* (*)(::System::Dynamic::ExpandoObject*, ::Il2CppObject*, ::System::Int32, ::Il2CppObject*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ExpandoTrySetValue { static constexpr ::std::uintptr_t rva = 0x20FE1DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExpandoTrySetValue"; using Fn = Fn_ExpandoTrySetValue; };
    static ::Il2CppObject* ExpandoTrySetValue(::System::Dynamic::ExpandoObject* a1, ::Il2CppObject* a2, ::System::Int32 a3, ::Il2CppObject* a4, ::System::String* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEOPS_EXPANDOTRYSETVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Dynamic::ExpandoObject*, ::Il2CppObject*, ::System::Int32, ::Il2CppObject*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEOPS_EXPANDOTRYSETVALUE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ExpandoTryDeleteValue = ::System::Boolean (*)(::System::Dynamic::ExpandoObject*, ::Il2CppObject*, ::System::Int32, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ExpandoTryDeleteValue { static constexpr ::std::uintptr_t rva = 0x20FE1DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExpandoTryDeleteValue"; using Fn = Fn_ExpandoTryDeleteValue; };
    static ::System::Boolean ExpandoTryDeleteValue(::System::Dynamic::ExpandoObject* a1, ::Il2CppObject* a2, ::System::Int32 a3, ::System::String* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEOPS_EXPANDOTRYDELETEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Dynamic::ExpandoObject*, ::Il2CppObject*, ::System::Int32, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEOPS_EXPANDOTRYDELETEVALUE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ExpandoCheckVersion = ::System::Boolean (*)(::System::Dynamic::ExpandoObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ExpandoCheckVersion { static constexpr ::std::uintptr_t rva = 0x20FE1E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExpandoCheckVersion"; using Fn = Fn_ExpandoCheckVersion; };
    static ::System::Boolean ExpandoCheckVersion(::System::Dynamic::ExpandoObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEOPS_EXPANDOCHECKVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Dynamic::ExpandoObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEOPS_EXPANDOCHECKVERSION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ExpandoPromoteClass = ::System::Void (*)(::System::Dynamic::ExpandoObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ExpandoPromoteClass { static constexpr ::std::uintptr_t rva = 0x20FE1EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExpandoPromoteClass"; using Fn = Fn_ExpandoPromoteClass; };
    static ::System::Void ExpandoPromoteClass(::System::Dynamic::ExpandoObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEOPS_EXPANDOPROMOTECLASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Dynamic::ExpandoObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEOPS_EXPANDOPROMOTECLASS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeOps) == 0x10, "RuntimeOps size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
