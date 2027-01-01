#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SR_T6602_CCTOR_OFFSET UNITYSDK_OFFSET(0x20F32B90)
#define SYSTEM_SR_T6602_USINGRESOURCEKEYS_OFFSET UNITYSDK_OFFSET(0x20F32440)
#define SYSTEM_SR_T6602_GETRESOURCESTRING_OFFSET UNITYSDK_OFFSET(0x20F32480)
#define SYSTEM_SR_T6602_FORMAT_OFFSET UNITYSDK_OFFSET(0x20F32720)
#define SYSTEM_SR_T6602_GET_RESOURCEMANAGER_OFFSET UNITYSDK_OFFSET(0x20F32630)
#define SYSTEM_SR_T6602_GET_ARG_KEYNOTFOUNDWITHKEY_OFFSET UNITYSDK_OFFSET(0x20F32880)
#define SYSTEM_SR_T6602_GET_ARRAYINITIALIZEDSTATENOTEQUAL_OFFSET UNITYSDK_OFFSET(0x20F328F0)
#define SYSTEM_SR_T6602_GET_ARRAYLENGTHSNOTEQUAL_OFFSET UNITYSDK_OFFSET(0x20F32960)
#define SYSTEM_SR_T6602_GET_COLLECTIONMODIFIEDDURINGENUMERATION_OFFSET UNITYSDK_OFFSET(0x20F329D0)
#define SYSTEM_SR_T6602_GET_DUPLICATEKEY_OFFSET UNITYSDK_OFFSET(0x20F32A40)
#define SYSTEM_SR_T6602_GET_INVALIDEMPTYOPERATION_OFFSET UNITYSDK_OFFSET(0x20F32AB0)
#define SYSTEM_SR_T6602_GET_INVALIDOPERATIONONDEFAULTARRAY_OFFSET UNITYSDK_OFFSET(0x20F32B20)

namespace System {
namespace offsets {
struct SR_T6602_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6602u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_resourceManager = 0x4B0u;
    static constexpr ::std::uint32_t kStatic_s_usingResourceKeys = 0x3E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20F32B90u;
    static constexpr ::std::uintptr_t kRva_UsingResourceKeys = 0x20F32440u;
    static constexpr ::std::uintptr_t kRva_GetResourceString = 0x20F32480u;
    static constexpr ::std::uintptr_t kRva_Format = 0x20F32720u;
    static constexpr ::std::uintptr_t kRva_get_ResourceManager = 0x20F32630u;
    static constexpr ::std::uintptr_t kRva_get_Arg_KeyNotFoundWithKey = 0x20F32880u;
    static constexpr ::std::uintptr_t kRva_get_ArrayInitializedStateNotEqual = 0x20F328F0u;
    static constexpr ::std::uintptr_t kRva_get_ArrayLengthsNotEqual = 0x20F32960u;
    static constexpr ::std::uintptr_t kRva_get_CollectionModifiedDuringEnumeration = 0x20F329D0u;
    static constexpr ::std::uintptr_t kRva_get_DuplicateKey = 0x20F32A40u;
    static constexpr ::std::uintptr_t kRva_get_InvalidEmptyOperation = 0x20F32AB0u;
    static constexpr ::std::uintptr_t kRva_get_InvalidOperationOnDefaultArray = 0x20F32B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SR_T6602_TypeDefinitionIndex = 6602u;
#pragma pack(push, 1)
class SR_T6602 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Resources::ResourceManager** StaticGet_s_resourceManager() noexcept {
        return reinterpret_cast<::System::Resources::ResourceManager**>(::Il2CppClass::GetStaticFieldFromIndex(SR_T6602_TypeDefinitionIndex, 0x4B0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_usingResourceKeys() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(SR_T6602_TypeDefinitionIndex, 0x3E0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20F32B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T6602_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T6602_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UsingResourceKeys = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_UsingResourceKeys { static constexpr ::std::uintptr_t rva = 0x20F32440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UsingResourceKeys"; using Fn = Fn_UsingResourceKeys; };
    static ::System::Boolean UsingResourceKeys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T6602_USINGRESOURCEKEYS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T6602_USINGRESOURCEKEYS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetResourceString = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetResourceString { static constexpr ::std::uintptr_t rva = 0x20F32480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResourceString"; using Fn = Fn_GetResourceString; };
    static ::System::String* GetResourceString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T6602_GETRESOURCESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T6602_GETRESOURCESTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Format = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Format { static constexpr ::std::uintptr_t rva = 0x20F32720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Format"; using Fn = Fn_Format; };
    static ::System::String* Format(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T6602_FORMAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T6602_FORMAT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_ResourceManager = ::System::Resources::ResourceManager* (*)(const ::MethodInfo*);
    struct Hook_get_ResourceManager { static constexpr ::std::uintptr_t rva = 0x20F32630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResourceManager"; using Fn = Fn_get_ResourceManager; };
    static ::System::Resources::ResourceManager* get_ResourceManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T6602_GET_RESOURCEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Resources::ResourceManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T6602_GET_RESOURCEMANAGER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Arg_KeyNotFoundWithKey = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_Arg_KeyNotFoundWithKey { static constexpr ::std::uintptr_t rva = 0x20F32880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Arg_KeyNotFoundWithKey"; using Fn = Fn_get_Arg_KeyNotFoundWithKey; };
    static ::System::String* get_Arg_KeyNotFoundWithKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T6602_GET_ARG_KEYNOTFOUNDWITHKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T6602_GET_ARG_KEYNOTFOUNDWITHKEY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ArrayInitializedStateNotEqual = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_ArrayInitializedStateNotEqual { static constexpr ::std::uintptr_t rva = 0x20F328F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ArrayInitializedStateNotEqual"; using Fn = Fn_get_ArrayInitializedStateNotEqual; };
    static ::System::String* get_ArrayInitializedStateNotEqual(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T6602_GET_ARRAYINITIALIZEDSTATENOTEQUAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T6602_GET_ARRAYINITIALIZEDSTATENOTEQUAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ArrayLengthsNotEqual = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_ArrayLengthsNotEqual { static constexpr ::std::uintptr_t rva = 0x20F32960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ArrayLengthsNotEqual"; using Fn = Fn_get_ArrayLengthsNotEqual; };
    static ::System::String* get_ArrayLengthsNotEqual(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T6602_GET_ARRAYLENGTHSNOTEQUAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T6602_GET_ARRAYLENGTHSNOTEQUAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CollectionModifiedDuringEnumeration = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_CollectionModifiedDuringEnumeration { static constexpr ::std::uintptr_t rva = 0x20F329D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CollectionModifiedDuringEnumeration"; using Fn = Fn_get_CollectionModifiedDuringEnumeration; };
    static ::System::String* get_CollectionModifiedDuringEnumeration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T6602_GET_COLLECTIONMODIFIEDDURINGENUMERATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T6602_GET_COLLECTIONMODIFIEDDURINGENUMERATION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_DuplicateKey = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_DuplicateKey { static constexpr ::std::uintptr_t rva = 0x20F32A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DuplicateKey"; using Fn = Fn_get_DuplicateKey; };
    static ::System::String* get_DuplicateKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T6602_GET_DUPLICATEKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T6602_GET_DUPLICATEKEY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_InvalidEmptyOperation = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_InvalidEmptyOperation { static constexpr ::std::uintptr_t rva = 0x20F32AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InvalidEmptyOperation"; using Fn = Fn_get_InvalidEmptyOperation; };
    static ::System::String* get_InvalidEmptyOperation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T6602_GET_INVALIDEMPTYOPERATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T6602_GET_INVALIDEMPTYOPERATION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_InvalidOperationOnDefaultArray = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_InvalidOperationOnDefaultArray { static constexpr ::std::uintptr_t rva = 0x20F32B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InvalidOperationOnDefaultArray"; using Fn = Fn_get_InvalidOperationOnDefaultArray; };
    static ::System::String* get_InvalidOperationOnDefaultArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T6602_GET_INVALIDOPERATIONONDEFAULTARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T6602_GET_INVALIDOPERATIONONDEFAULTARRAY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SR_T6602) == 0x10, "SR_T6602 size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
