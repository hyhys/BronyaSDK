#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DYNAMIC_UTILS_TYPEEXTENSIONS_CCTOR_OFFSET UNITYSDK_OFFSET(0x20F3BD60)
#define SYSTEM_DYNAMIC_UTILS_TYPEEXTENSIONS_GETANYSTATICMETHODVALIDATED_OFFSET UNITYSDK_OFFSET(0x20F3B7A0)
#define SYSTEM_DYNAMIC_UTILS_TYPEEXTENSIONS_MATCHESARGUMENTTYPES_OFFSET UNITYSDK_OFFSET(0x20F3B840)
#define SYSTEM_DYNAMIC_UTILS_TYPEEXTENSIONS_GETTYPECODE_OFFSET UNITYSDK_OFFSET(0x20F3B9E0)
#define SYSTEM_DYNAMIC_UTILS_TYPEEXTENSIONS_GETPARAMETERSCACHED_OFFSET UNITYSDK_OFFSET(0x20F3A710)

namespace System::Dynamic::Utils {
namespace offsets {
struct TypeExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3690u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_paramInfoCache = 0x4E800u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20F3BD60u;
    static constexpr ::std::uintptr_t kRva_GetAnyStaticMethodValidated = 0x20F3B7A0u;
    static constexpr ::std::uintptr_t kRva_MatchesArgumentTypes = 0x20F3B840u;
    static constexpr ::std::uintptr_t kRva_GetTypeCode = 0x20F3B9E0u;
    static constexpr ::std::uintptr_t kRva_GetParametersCached = 0x20F3A710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeExtensions_TypeDefinitionIndex = 3690u;
#pragma pack(push, 1)
class TypeExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_paramInfoCache() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TypeExtensions_TypeDefinitionIndex, 0x4E800u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20F3BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEEXTENSIONS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEEXTENSIONS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetAnyStaticMethodValidated = ::System::Reflection::MethodInfo_* (*)(::System::Type*, ::System::String*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_GetAnyStaticMethodValidated { static constexpr ::std::uintptr_t rva = 0x20F3B7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnyStaticMethodValidated"; using Fn = Fn_GetAnyStaticMethodValidated; };
    static ::System::Reflection::MethodInfo_* GetAnyStaticMethodValidated(::System::Type* a1, ::System::String* a2, ::Il2CppArray<::System::Type*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEEXTENSIONS_GETANYSTATICMETHODVALIDATED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(::System::Type*, ::System::String*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEEXTENSIONS_GETANYSTATICMETHODVALIDATED_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MatchesArgumentTypes = ::System::Boolean (*)(::System::Reflection::MethodInfo_*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_MatchesArgumentTypes { static constexpr ::std::uintptr_t rva = 0x20F3B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchesArgumentTypes"; using Fn = Fn_MatchesArgumentTypes; };
    static ::System::Boolean MatchesArgumentTypes(::System::Reflection::MethodInfo_* a1, ::Il2CppArray<::System::Type*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEEXTENSIONS_MATCHESARGUMENTTYPES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::MethodInfo_*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEEXTENSIONS_MATCHESARGUMENTTYPES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTypeCode = ::System::TypeCode (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetTypeCode { static constexpr ::std::uintptr_t rva = 0x20F3B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeCode"; using Fn = Fn_GetTypeCode; };
    static ::System::TypeCode GetTypeCode(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEEXTENSIONS_GETTYPECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TypeCode (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEEXTENSIONS_GETTYPECODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetParametersCached = ::Il2CppArray<::System::Reflection::ParameterInfo*>* (*)(::System::Reflection::MethodBase*, const ::MethodInfo*);
    struct Hook_GetParametersCached { static constexpr ::std::uintptr_t rva = 0x20F3A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParametersCached"; using Fn = Fn_GetParametersCached; };
    static ::Il2CppArray<::System::Reflection::ParameterInfo*>* GetParametersCached(::System::Reflection::MethodBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEEXTENSIONS_GETPARAMETERSCACHED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::ParameterInfo*>* (*)(::System::Reflection::MethodBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEEXTENSIONS_GETPARAMETERSCACHED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeExtensions) == 0x10, "TypeExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Dynamic::Utils
