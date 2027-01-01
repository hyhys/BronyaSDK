#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_UTILITIES_COLLECTIONUTILS_ISDICTIONARYTYPE_OFFSET UNITYSDK_OFFSET(0x1E3A10B0)
#define NEWTONSOFT_JSON_UTILITIES_COLLECTIONUTILS_RESOLVEENUMERABLECOLLECTIONCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x1E3A6170)
#define NEWTONSOFT_JSON_UTILITIES_COLLECTIONUTILS_RESOLVEENUMERABLECOLLECTIONCONSTRUCTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E3A89E0)
#define NEWTONSOFT_JSON_UTILITIES_COLLECTIONUTILS_GETDIMENSIONS_OFFSET UNITYSDK_OFFSET(0x1E3CBF40)
#define NEWTONSOFT_JSON_UTILITIES_COLLECTIONUTILS_COPYFROMJAGGEDTOMULTIDIMENSIONALARRAY_OFFSET UNITYSDK_OFFSET(0x1E3CC540)
#define NEWTONSOFT_JSON_UTILITIES_COLLECTIONUTILS_JAGGEDARRAYGETVALUE_OFFSET UNITYSDK_OFFSET(0x1E3CC8E0)
#define NEWTONSOFT_JSON_UTILITIES_COLLECTIONUTILS_TOMULTIDIMENSIONALARRAY_OFFSET UNITYSDK_OFFSET(0x1E3B66C0)

namespace Newtonsoft::Json::Utilities {
namespace offsets {
struct CollectionUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9812u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsDictionaryType = 0x1E3A10B0u;
    static constexpr ::std::uintptr_t kRva_ResolveEnumerableCollectionConstructor = 0x1E3A6170u;
    static constexpr ::std::uintptr_t kRva_ResolveEnumerableCollectionConstructor_2 = 0x1E3A89E0u;
    static constexpr ::std::uintptr_t kRva_GetDimensions = 0x1E3CBF40u;
    static constexpr ::std::uintptr_t kRva_CopyFromJaggedToMultidimensionalArray = 0x1E3CC540u;
    static constexpr ::std::uintptr_t kRva_JaggedArrayGetValue = 0x1E3CC8E0u;
    static constexpr ::std::uintptr_t kRva_ToMultidimensionalArray = 0x1E3B66C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CollectionUtils_TypeDefinitionIndex = 9812u;
#pragma pack(push, 1)
class CollectionUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsDictionaryType = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsDictionaryType { static constexpr ::std::uintptr_t rva = 0x1E3A10B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDictionaryType"; using Fn = Fn_IsDictionaryType; };
    static ::System::Boolean IsDictionaryType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_COLLECTIONUTILS_ISDICTIONARYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_COLLECTIONUTILS_ISDICTIONARYTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ResolveEnumerableCollectionConstructor = ::System::Reflection::ConstructorInfo* (*)(::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_ResolveEnumerableCollectionConstructor { static constexpr ::std::uintptr_t rva = 0x1E3A6170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResolveEnumerableCollectionConstructor"; using Fn = Fn_ResolveEnumerableCollectionConstructor; };
    static ::System::Reflection::ConstructorInfo* ResolveEnumerableCollectionConstructor(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_COLLECTIONUTILS_RESOLVEENUMERABLECOLLECTIONCONSTRUCTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::ConstructorInfo* (*)(::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_COLLECTIONUTILS_RESOLVEENUMERABLECOLLECTIONCONSTRUCTOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ResolveEnumerableCollectionConstructor_2 = ::System::Reflection::ConstructorInfo* (*)(::System::Type*, ::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_ResolveEnumerableCollectionConstructor_2 { static constexpr ::std::uintptr_t rva = 0x1E3A89E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResolveEnumerableCollectionConstructor"; using Fn = Fn_ResolveEnumerableCollectionConstructor_2; };
    static ::System::Reflection::ConstructorInfo* ResolveEnumerableCollectionConstructor_2(::System::Type* a1, ::System::Type* a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_COLLECTIONUTILS_RESOLVEENUMERABLECOLLECTIONCONSTRUCTOR_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::ConstructorInfo* (*)(::System::Type*, ::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_COLLECTIONUTILS_RESOLVEENUMERABLECOLLECTIONCONSTRUCTOR_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetDimensions = ::Il2CppObject* (*)(::System::Collections::IList*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetDimensions { static constexpr ::std::uintptr_t rva = 0x1E3CBF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDimensions"; using Fn = Fn_GetDimensions; };
    static ::Il2CppObject* GetDimensions(::System::Collections::IList* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_COLLECTIONUTILS_GETDIMENSIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Collections::IList*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_COLLECTIONUTILS_GETDIMENSIONS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CopyFromJaggedToMultidimensionalArray = ::System::Void (*)(::System::Collections::IList*, ::System::Array*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_CopyFromJaggedToMultidimensionalArray { static constexpr ::std::uintptr_t rva = 0x1E3CC540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFromJaggedToMultidimensionalArray"; using Fn = Fn_CopyFromJaggedToMultidimensionalArray; };
    static ::System::Void CopyFromJaggedToMultidimensionalArray(::System::Collections::IList* a1, ::System::Array* a2, ::Il2CppArray<::System::Int32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_COLLECTIONUTILS_COPYFROMJAGGEDTOMULTIDIMENSIONALARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Collections::IList*, ::System::Array*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_COLLECTIONUTILS_COPYFROMJAGGEDTOMULTIDIMENSIONALARRAY_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JaggedArrayGetValue = ::Il2CppObject* (*)(::System::Collections::IList*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_JaggedArrayGetValue { static constexpr ::std::uintptr_t rva = 0x1E3CC8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JaggedArrayGetValue"; using Fn = Fn_JaggedArrayGetValue; };
    static ::Il2CppObject* JaggedArrayGetValue(::System::Collections::IList* a1, ::Il2CppArray<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_COLLECTIONUTILS_JAGGEDARRAYGETVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Collections::IList*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_COLLECTIONUTILS_JAGGEDARRAYGETVALUE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToMultidimensionalArray = ::System::Array* (*)(::System::Collections::IList*, ::System::Type*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToMultidimensionalArray { static constexpr ::std::uintptr_t rva = 0x1E3B66C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToMultidimensionalArray"; using Fn = Fn_ToMultidimensionalArray; };
    static ::System::Array* ToMultidimensionalArray(::System::Collections::IList* a1, ::System::Type* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_COLLECTIONUTILS_TOMULTIDIMENSIONALARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Array* (*)(::System::Collections::IList*, ::System::Type*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_COLLECTIONUTILS_TOMULTIDIMENSIONALARRAY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CollectionUtils) == 0x10, "CollectionUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Utilities
