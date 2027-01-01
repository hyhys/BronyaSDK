#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_INTERNAL_REFLECTIONEXTENSIONS_ISNULLABLE_OFFSET UNITYSDK_OFFSET(0x1DB33E70)
#define MESSAGEPACK_INTERNAL_REFLECTIONEXTENSIONS_ISANONYMOUS_OFFSET UNITYSDK_OFFSET(0x1DB3AA40)
#define MESSAGEPACK_INTERNAL_REFLECTIONEXTENSIONS_ISINDEXER_OFFSET UNITYSDK_OFFSET(0x1DB4ED20)
#define MESSAGEPACK_INTERNAL_REFLECTIONEXTENSIONS_ISCONSTRUCTEDGENERICTYPE_OFFSET UNITYSDK_OFFSET(0x1DB35340)

namespace MessagePack::Internal {
namespace offsets {
struct ReflectionExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7322u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsNullable = 0x1DB33E70u;
    static constexpr ::std::uintptr_t kRva_IsAnonymous = 0x1DB3AA40u;
    static constexpr ::std::uintptr_t kRva_IsIndexer = 0x1DB4ED20u;
    static constexpr ::std::uintptr_t kRva_IsConstructedGenericType = 0x1DB35340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReflectionExtensions_TypeDefinitionIndex = 7322u;
#pragma pack(push, 1)
class ReflectionExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsNullable = ::System::Boolean (*)(::System::Reflection::TypeInfo*, const ::MethodInfo*);
    struct Hook_IsNullable { static constexpr ::std::uintptr_t rva = 0x1DB33E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNullable"; using Fn = Fn_IsNullable; };
    static ::System::Boolean IsNullable(::System::Reflection::TypeInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_REFLECTIONEXTENSIONS_ISNULLABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::TypeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_REFLECTIONEXTENSIONS_ISNULLABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAnonymous = ::System::Boolean (*)(::System::Reflection::TypeInfo*, const ::MethodInfo*);
    struct Hook_IsAnonymous { static constexpr ::std::uintptr_t rva = 0x1DB3AA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAnonymous"; using Fn = Fn_IsAnonymous; };
    static ::System::Boolean IsAnonymous(::System::Reflection::TypeInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_REFLECTIONEXTENSIONS_ISANONYMOUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::TypeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_REFLECTIONEXTENSIONS_ISANONYMOUS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsIndexer = ::System::Boolean (*)(::System::Reflection::PropertyInfo*, const ::MethodInfo*);
    struct Hook_IsIndexer { static constexpr ::std::uintptr_t rva = 0x1DB4ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIndexer"; using Fn = Fn_IsIndexer; };
    static ::System::Boolean IsIndexer(::System::Reflection::PropertyInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_REFLECTIONEXTENSIONS_ISINDEXER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::PropertyInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_REFLECTIONEXTENSIONS_ISINDEXER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsConstructedGenericType = ::System::Boolean (*)(::System::Reflection::TypeInfo*, const ::MethodInfo*);
    struct Hook_IsConstructedGenericType { static constexpr ::std::uintptr_t rva = 0x1DB35340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsConstructedGenericType"; using Fn = Fn_IsConstructedGenericType; };
    static ::System::Boolean IsConstructedGenericType(::System::Reflection::TypeInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_REFLECTIONEXTENSIONS_ISCONSTRUCTEDGENERICTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::TypeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_REFLECTIONEXTENSIONS_ISCONSTRUCTEDGENERICTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReflectionExtensions) == 0x10, "ReflectionExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal
