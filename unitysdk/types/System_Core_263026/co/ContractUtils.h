#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DYNAMIC_UTILS_CONTRACTUTILS_GET_UNREACHABLE_OFFSET UNITYSDK_OFFSET(0x20F38730)
#define SYSTEM_DYNAMIC_UTILS_CONTRACTUTILS_REQUIRES_OFFSET UNITYSDK_OFFSET(0x20F387D0)
#define SYSTEM_DYNAMIC_UTILS_CONTRACTUTILS_REQUIRESNOTNULL_OFFSET UNITYSDK_OFFSET(0x20F356C0)
#define SYSTEM_DYNAMIC_UTILS_CONTRACTUTILS_REQUIRESNOTNULL_OFFSET_2 UNITYSDK_OFFSET(0x20F388D0)
#define SYSTEM_DYNAMIC_UTILS_CONTRACTUTILS_GETPARAMNAME_OFFSET UNITYSDK_OFFSET(0x20F38950)

namespace System::Dynamic::Utils {
namespace offsets {
struct ContractUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3686u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_Unreachable = 0x20F38730u;
    static constexpr ::std::uintptr_t kRva_Requires = 0x20F387D0u;
    static constexpr ::std::uintptr_t kRva_RequiresNotNull = 0x20F356C0u;
    static constexpr ::std::uintptr_t kRva_RequiresNotNull_2 = 0x20F388D0u;
    static constexpr ::std::uintptr_t kRva_GetParamName = 0x20F38950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ContractUtils_TypeDefinitionIndex = 3686u;
#pragma pack(push, 1)
class ContractUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Unreachable = ::System::Exception* (*)(const ::MethodInfo*);
    struct Hook_get_Unreachable { static constexpr ::std::uintptr_t rva = 0x20F38730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Unreachable"; using Fn = Fn_get_Unreachable; };
    static ::System::Exception* get_Unreachable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_CONTRACTUTILS_GET_UNREACHABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_CONTRACTUTILS_GET_UNREACHABLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Requires = ::System::Void (*)(::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_Requires { static constexpr ::std::uintptr_t rva = 0x20F387D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Requires"; using Fn = Fn_Requires; };
    static ::System::Void Requires(::System::Boolean a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_CONTRACTUTILS_REQUIRES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_CONTRACTUTILS_REQUIRES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RequiresNotNull = ::System::Void (*)(::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_RequiresNotNull { static constexpr ::std::uintptr_t rva = 0x20F356C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequiresNotNull"; using Fn = Fn_RequiresNotNull; };
    static ::System::Void RequiresNotNull(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_CONTRACTUTILS_REQUIRESNOTNULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_CONTRACTUTILS_REQUIRESNOTNULL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RequiresNotNull_2 = ::System::Void (*)(::Il2CppObject*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RequiresNotNull_2 { static constexpr ::std::uintptr_t rva = 0x20F388D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequiresNotNull"; using Fn = Fn_RequiresNotNull_2; };
    static ::System::Void RequiresNotNull_2(::Il2CppObject* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_CONTRACTUTILS_REQUIRESNOTNULL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_CONTRACTUTILS_REQUIRESNOTNULL_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetParamName = ::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetParamName { static constexpr ::std::uintptr_t rva = 0x20F38950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParamName"; using Fn = Fn_GetParamName; };
    static ::System::String* GetParamName(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_CONTRACTUTILS_GETPARAMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_CONTRACTUTILS_GETPARAMNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ContractUtils) == 0x10, "ContractUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Dynamic::Utils
