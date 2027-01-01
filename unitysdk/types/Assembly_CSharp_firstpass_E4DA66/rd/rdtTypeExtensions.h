#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDG_RDTTYPEEXTENSIONS_CCTOR_OFFSET UNITYSDK_OFFSET(0xB8E6D10)
#define HDG_RDTTYPEEXTENSIONS_ISUSERSTRUCT_OFFSET UNITYSDK_OFFSET(0xB8DA590)
#define HDG_RDTTYPEEXTENSIONS_ISGENERICLIST_OFFSET UNITYSDK_OFFSET(0xB8DA3C0)
#define HDG_RDTTYPEEXTENSIONS_ISREFERENCE_OFFSET UNITYSDK_OFFSET(0xB8DA710)
#define HDG_RDTTYPEEXTENSIONS_GETLISTELEMENTTYPE_OFFSET UNITYSDK_OFFSET(0xB8CA930)
#define HDG_RDTTYPEEXTENSIONS_GETALLFIELDS_OFFSET UNITYSDK_OFFSET(0xB8E03C0)
#define HDG_RDTTYPEEXTENSIONS_GETFIELDINHIERARCHY_OFFSET UNITYSDK_OFFSET(0xB8E1510)
#define HDG_RDTTYPEEXTENSIONS_GETALLFIELDSIMP_OFFSET UNITYSDK_OFFSET(0xB8E6B20)

namespace Hdg {
namespace offsets {
struct rdtTypeExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48865u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_fields = 0x64980u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB8E6D10u;
    static constexpr ::std::uintptr_t kRva_IsUserStruct = 0xB8DA590u;
    static constexpr ::std::uintptr_t kRva_IsGenericList = 0xB8DA3C0u;
    static constexpr ::std::uintptr_t kRva_IsReference = 0xB8DA710u;
    static constexpr ::std::uintptr_t kRva_GetListElementType = 0xB8CA930u;
    static constexpr ::std::uintptr_t kRva_GetAllFields = 0xB8E03C0u;
    static constexpr ::std::uintptr_t kRva_GetFieldInHierarchy = 0xB8E1510u;
    static constexpr ::std::uintptr_t kRva_GetAllFieldsImp = 0xB8E6B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t rdtTypeExtensions_TypeDefinitionIndex = 48865u;
#pragma pack(push, 1)
class rdtTypeExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::System::Reflection::FieldInfo*>** StaticGet_s_fields() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Reflection::FieldInfo*>**>(::Il2CppClass::GetStaticFieldFromIndex(rdtTypeExtensions_TypeDefinitionIndex, 0x64980u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB8E6D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTTYPEEXTENSIONS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTTYPEEXTENSIONS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsUserStruct = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsUserStruct { static constexpr ::std::uintptr_t rva = 0xB8DA590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUserStruct"; using Fn = Fn_IsUserStruct; };
    static ::System::Boolean IsUserStruct(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTTYPEEXTENSIONS_ISUSERSTRUCT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTTYPEEXTENSIONS_ISUSERSTRUCT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsGenericList = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsGenericList { static constexpr ::std::uintptr_t rva = 0xB8DA3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGenericList"; using Fn = Fn_IsGenericList; };
    static ::System::Boolean IsGenericList(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTTYPEEXTENSIONS_ISGENERICLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTTYPEEXTENSIONS_ISGENERICLIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsReference = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsReference { static constexpr ::std::uintptr_t rva = 0xB8DA710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsReference"; using Fn = Fn_IsReference; };
    static ::System::Boolean IsReference(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTTYPEEXTENSIONS_ISREFERENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTTYPEEXTENSIONS_ISREFERENCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetListElementType = ::System::Type* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetListElementType { static constexpr ::std::uintptr_t rva = 0xB8CA930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetListElementType"; using Fn = Fn_GetListElementType; };
    static ::System::Type* GetListElementType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTTYPEEXTENSIONS_GETLISTELEMENTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTTYPEEXTENSIONS_GETLISTELEMENTTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAllFields = ::Il2CppList<::System::Reflection::FieldInfo*>* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetAllFields { static constexpr ::std::uintptr_t rva = 0xB8E03C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllFields"; using Fn = Fn_GetAllFields; };
    static ::Il2CppList<::System::Reflection::FieldInfo*>* GetAllFields(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTTYPEEXTENSIONS_GETALLFIELDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Reflection::FieldInfo*>* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTTYPEEXTENSIONS_GETALLFIELDS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFieldInHierarchy = ::System::Reflection::FieldInfo* (*)(::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetFieldInHierarchy { static constexpr ::std::uintptr_t rva = 0xB8E1510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFieldInHierarchy"; using Fn = Fn_GetFieldInHierarchy; };
    static ::System::Reflection::FieldInfo* GetFieldInHierarchy(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTTYPEEXTENSIONS_GETFIELDINHIERARCHY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::FieldInfo* (*)(::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTTYPEEXTENSIONS_GETFIELDINHIERARCHY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAllFieldsImp = ::System::Void (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetAllFieldsImp { static constexpr ::std::uintptr_t rva = 0xB8E6B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllFieldsImp"; using Fn = Fn_GetAllFieldsImp; };
    static ::System::Void GetAllFieldsImp(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTTYPEEXTENSIONS_GETALLFIELDSIMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTTYPEEXTENSIONS_GETALLFIELDSIMP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(rdtTypeExtensions) == 0x10, "rdtTypeExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Hdg
