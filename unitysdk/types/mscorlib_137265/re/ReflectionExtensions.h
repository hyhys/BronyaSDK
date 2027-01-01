#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MICROSOFT_REFLECTION_REFLECTIONEXTENSIONS_ISENUM_OFFSET UNITYSDK_OFFSET(0x1E011A90)
#define MICROSOFT_REFLECTION_REFLECTIONEXTENSIONS_ISABSTRACT_OFFSET UNITYSDK_OFFSET(0x1E011B20)
#define MICROSOFT_REFLECTION_REFLECTIONEXTENSIONS_ISSEALED_OFFSET UNITYSDK_OFFSET(0x1E011BB0)
#define MICROSOFT_REFLECTION_REFLECTIONEXTENSIONS_BASETYPE_OFFSET UNITYSDK_OFFSET(0x1E011C40)
#define MICROSOFT_REFLECTION_REFLECTIONEXTENSIONS_ASSEMBLY_OFFSET UNITYSDK_OFFSET(0x1E011CD0)
#define MICROSOFT_REFLECTION_REFLECTIONEXTENSIONS_GETTYPECODE_OFFSET UNITYSDK_OFFSET(0x1E011D60)
#define MICROSOFT_REFLECTION_REFLECTIONEXTENSIONS_REFLECTIONONLY_OFFSET UNITYSDK_OFFSET(0x1E011E90)

namespace Microsoft::Reflection {
namespace offsets {
struct ReflectionExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 90u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsEnum = 0x1E011A90u;
    static constexpr ::std::uintptr_t kRva_IsAbstract = 0x1E011B20u;
    static constexpr ::std::uintptr_t kRva_IsSealed = 0x1E011BB0u;
    static constexpr ::std::uintptr_t kRva_BaseType = 0x1E011C40u;
    static constexpr ::std::uintptr_t kRva_Assembly = 0x1E011CD0u;
    static constexpr ::std::uintptr_t kRva_GetTypeCode = 0x1E011D60u;
    static constexpr ::std::uintptr_t kRva_ReflectionOnly = 0x1E011E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReflectionExtensions_TypeDefinitionIndex = 90u;
#pragma pack(push, 1)
class ReflectionExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsEnum = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsEnum { static constexpr ::std::uintptr_t rva = 0x1E011A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnum"; using Fn = Fn_IsEnum; };
    static ::System::Boolean IsEnum(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_REFLECTION_REFLECTIONEXTENSIONS_ISENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_REFLECTION_REFLECTIONEXTENSIONS_ISENUM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAbstract = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsAbstract { static constexpr ::std::uintptr_t rva = 0x1E011B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAbstract"; using Fn = Fn_IsAbstract; };
    static ::System::Boolean IsAbstract(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_REFLECTION_REFLECTIONEXTENSIONS_ISABSTRACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_REFLECTION_REFLECTIONEXTENSIONS_ISABSTRACT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsSealed = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsSealed { static constexpr ::std::uintptr_t rva = 0x1E011BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSealed"; using Fn = Fn_IsSealed; };
    static ::System::Boolean IsSealed(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_REFLECTION_REFLECTIONEXTENSIONS_ISSEALED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_REFLECTION_REFLECTIONEXTENSIONS_ISSEALED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BaseType = ::System::Type* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_BaseType { static constexpr ::std::uintptr_t rva = 0x1E011C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BaseType"; using Fn = Fn_BaseType; };
    static ::System::Type* BaseType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_REFLECTION_REFLECTIONEXTENSIONS_BASETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_REFLECTION_REFLECTIONEXTENSIONS_BASETYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Assembly = ::System::Reflection::Assembly* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_Assembly { static constexpr ::std::uintptr_t rva = 0x1E011CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Assembly"; using Fn = Fn_Assembly; };
    static ::System::Reflection::Assembly* Assembly(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_REFLECTION_REFLECTIONEXTENSIONS_ASSEMBLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Assembly* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_REFLECTION_REFLECTIONEXTENSIONS_ASSEMBLY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTypeCode = ::System::TypeCode (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetTypeCode { static constexpr ::std::uintptr_t rva = 0x1E011D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeCode"; using Fn = Fn_GetTypeCode; };
    static ::System::TypeCode GetTypeCode(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_REFLECTION_REFLECTIONEXTENSIONS_GETTYPECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TypeCode (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_REFLECTION_REFLECTIONEXTENSIONS_GETTYPECODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReflectionOnly = ::System::Boolean (*)(::System::Reflection::Assembly*, const ::MethodInfo*);
    struct Hook_ReflectionOnly { static constexpr ::std::uintptr_t rva = 0x1E011E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReflectionOnly"; using Fn = Fn_ReflectionOnly; };
    static ::System::Boolean ReflectionOnly(::System::Reflection::Assembly* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_REFLECTION_REFLECTIONEXTENSIONS_REFLECTIONONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::Assembly*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_REFLECTION_REFLECTIONEXTENSIONS_REFLECTIONONLY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReflectionExtensions) == 0x10, "ReflectionExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Microsoft::Reflection
