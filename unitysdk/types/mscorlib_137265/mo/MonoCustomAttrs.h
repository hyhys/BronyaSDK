#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_MONOCUSTOMATTRS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E245F60)
#define SYSTEM_MONOCUSTOMATTRS_ISUSERCATTRPROVIDER_OFFSET UNITYSDK_OFFSET(0x1E242F70)
#define SYSTEM_MONOCUSTOMATTRS_GETCUSTOMATTRIBUTESINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E243210)
#define SYSTEM_MONOCUSTOMATTRS_GETPSEUDOCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E243220)
#define SYSTEM_MONOCUSTOMATTRS_GETPSEUDOCUSTOMATTRIBUTES_OFFSET_2 UNITYSDK_OFFSET(0x1E243500)
#define SYSTEM_MONOCUSTOMATTRS_GETCUSTOMATTRIBUTESBASE_OFFSET UNITYSDK_OFFSET(0x1E243700)
#define SYSTEM_MONOCUSTOMATTRS_GETCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E2438A0)
#define SYSTEM_MONOCUSTOMATTRS_GETCUSTOMATTRIBUTES_OFFSET_2 UNITYSDK_OFFSET(0x1E244E20)
#define SYSTEM_MONOCUSTOMATTRS_GETCUSTOMATTRIBUTESDATAINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E244FB0)
#define SYSTEM_MONOCUSTOMATTRS_GETCUSTOMATTRIBUTESDATA_OFFSET UNITYSDK_OFFSET(0x1E244FC0)
#define SYSTEM_MONOCUSTOMATTRS_ISDEFINED_OFFSET UNITYSDK_OFFSET(0x1E245040)
#define SYSTEM_MONOCUSTOMATTRS_ISDEFINEDINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E245310)
#define SYSTEM_MONOCUSTOMATTRS_GETBASEPROPERTYDEFINITION_OFFSET UNITYSDK_OFFSET(0x1E245340)
#define SYSTEM_MONOCUSTOMATTRS_GETBASEEVENTDEFINITION_OFFSET UNITYSDK_OFFSET(0x1E245840)
#define SYSTEM_MONOCUSTOMATTRS_GETBASE_OFFSET UNITYSDK_OFFSET(0x1E2449E0)
#define SYSTEM_MONOCUSTOMATTRS_RETRIEVEATTRIBUTEUSAGENOCACHE_OFFSET UNITYSDK_OFFSET(0x1E245D50)
#define SYSTEM_MONOCUSTOMATTRS_RETRIEVEATTRIBUTEUSAGE_OFFSET UNITYSDK_OFFSET(0x1E244BD0)

namespace System {
namespace offsets {
struct MonoCustomAttrs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 406u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DefaultAttributeUsage = 0x13FB0u;
    static constexpr ::std::uint32_t kStatic_corlib = 0x13FB8u;
    static constexpr ::std::uint32_t kStatic_usage_cache = 0x0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E245F60u;
    static constexpr ::std::uintptr_t kRva_IsUserCattrProvider = 0x1E242F70u;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributesInternal = 0x1E243210u;
    static constexpr ::std::uintptr_t kRva_GetPseudoCustomAttributes = 0x1E243220u;
    static constexpr ::std::uintptr_t kRva_GetPseudoCustomAttributes_2 = 0x1E243500u;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributesBase = 0x1E243700u;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes = 0x1E2438A0u;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes_2 = 0x1E244E20u;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributesDataInternal = 0x1E244FB0u;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributesData = 0x1E244FC0u;
    static constexpr ::std::uintptr_t kRva_IsDefined = 0x1E245040u;
    static constexpr ::std::uintptr_t kRva_IsDefinedInternal = 0x1E245310u;
    static constexpr ::std::uintptr_t kRva_GetBasePropertyDefinition = 0x1E245340u;
    static constexpr ::std::uintptr_t kRva_GetBaseEventDefinition = 0x1E245840u;
    static constexpr ::std::uintptr_t kRva_GetBase = 0x1E2449E0u;
    static constexpr ::std::uintptr_t kRva_RetrieveAttributeUsageNoCache = 0x1E245D50u;
    static constexpr ::std::uintptr_t kRva_RetrieveAttributeUsage = 0x1E244BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCustomAttrs_TypeDefinitionIndex = 406u;
#pragma pack(push, 1)
class MonoCustomAttrs : public ::Il2CppObject {
public:
    using AttributeInfo = ::System::MonoCustomAttrs__AttributeInfo;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::AttributeUsageAttribute** StaticGet_DefaultAttributeUsage() noexcept {
        return reinterpret_cast<::System::AttributeUsageAttribute**>(::Il2CppClass::GetStaticFieldFromIndex(MonoCustomAttrs_TypeDefinitionIndex, 0x13FB0u));
    }
    [[nodiscard]] static ::System::Reflection::Assembly** StaticGet_corlib() noexcept {
        return reinterpret_cast<::System::Reflection::Assembly**>(::Il2CppClass::GetStaticFieldFromIndex(MonoCustomAttrs_TypeDefinitionIndex, 0x13FB8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::System::AttributeUsageAttribute*>** StaticGet_usage_cache() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::System::AttributeUsageAttribute*>**>(::Il2CppClass::GetStaticFieldFromIndex(MonoCustomAttrs_TypeDefinitionIndex, 0x0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E245F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MONOCUSTOMATTRS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MONOCUSTOMATTRS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsUserCattrProvider = ::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsUserCattrProvider { static constexpr ::std::uintptr_t rva = 0x1E242F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUserCattrProvider"; using Fn = Fn_IsUserCattrProvider; };
    static ::System::Boolean IsUserCattrProvider(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MONOCUSTOMATTRS_ISUSERCATTRPROVIDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MONOCUSTOMATTRS_ISUSERCATTRPROVIDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCustomAttributesInternal = ::Il2CppArray<::Il2CppObject*>* (*)(::System::Reflection::ICustomAttributeProvider*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributesInternal { static constexpr ::std::uintptr_t rva = 0x1E243210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttributesInternal"; using Fn = Fn_GetCustomAttributesInternal; };
    static ::Il2CppArray<::Il2CppObject*>* GetCustomAttributesInternal(::System::Reflection::ICustomAttributeProvider* a1, ::System::Type* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MONOCUSTOMATTRS_GETCUSTOMATTRIBUTESINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(::System::Reflection::ICustomAttributeProvider*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MONOCUSTOMATTRS_GETCUSTOMATTRIBUTESINTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetPseudoCustomAttributes = ::Il2CppArray<::Il2CppObject*>* (*)(::System::Reflection::ICustomAttributeProvider*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetPseudoCustomAttributes { static constexpr ::std::uintptr_t rva = 0x1E243220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPseudoCustomAttributes"; using Fn = Fn_GetPseudoCustomAttributes; };
    static ::Il2CppArray<::Il2CppObject*>* GetPseudoCustomAttributes(::System::Reflection::ICustomAttributeProvider* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MONOCUSTOMATTRS_GETPSEUDOCUSTOMATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(::System::Reflection::ICustomAttributeProvider*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MONOCUSTOMATTRS_GETPSEUDOCUSTOMATTRIBUTES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetPseudoCustomAttributes_2 = ::Il2CppArray<::Il2CppObject*>* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetPseudoCustomAttributes_2 { static constexpr ::std::uintptr_t rva = 0x1E243500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPseudoCustomAttributes"; using Fn = Fn_GetPseudoCustomAttributes_2; };
    static ::Il2CppArray<::Il2CppObject*>* GetPseudoCustomAttributes_2(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MONOCUSTOMATTRS_GETPSEUDOCUSTOMATTRIBUTES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MONOCUSTOMATTRS_GETPSEUDOCUSTOMATTRIBUTES_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCustomAttributesBase = ::Il2CppArray<::Il2CppObject*>* (*)(::System::Reflection::ICustomAttributeProvider*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributesBase { static constexpr ::std::uintptr_t rva = 0x1E243700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttributesBase"; using Fn = Fn_GetCustomAttributesBase; };
    static ::Il2CppArray<::Il2CppObject*>* GetCustomAttributesBase(::System::Reflection::ICustomAttributeProvider* a1, ::System::Type* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MONOCUSTOMATTRS_GETCUSTOMATTRIBUTESBASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(::System::Reflection::ICustomAttributeProvider*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MONOCUSTOMATTRS_GETCUSTOMATTRIBUTESBASE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCustomAttributes = ::Il2CppArray<::Il2CppObject*>* (*)(::System::Reflection::ICustomAttributeProvider*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributes { static constexpr ::std::uintptr_t rva = 0x1E2438A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes; };
    static ::Il2CppArray<::Il2CppObject*>* GetCustomAttributes(::System::Reflection::ICustomAttributeProvider* a1, ::System::Type* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MONOCUSTOMATTRS_GETCUSTOMATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(::System::Reflection::ICustomAttributeProvider*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MONOCUSTOMATTRS_GETCUSTOMATTRIBUTES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCustomAttributes_2 = ::Il2CppArray<::Il2CppObject*>* (*)(::System::Reflection::ICustomAttributeProvider*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributes_2 { static constexpr ::std::uintptr_t rva = 0x1E244E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes_2; };
    static ::Il2CppArray<::Il2CppObject*>* GetCustomAttributes_2(::System::Reflection::ICustomAttributeProvider* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MONOCUSTOMATTRS_GETCUSTOMATTRIBUTES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(::System::Reflection::ICustomAttributeProvider*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MONOCUSTOMATTRS_GETCUSTOMATTRIBUTES_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCustomAttributesDataInternal = ::Il2CppArray<::System::Reflection::CustomAttributeData*>* (*)(::System::Reflection::ICustomAttributeProvider*, const ::MethodInfo*);
    struct Hook_GetCustomAttributesDataInternal { static constexpr ::std::uintptr_t rva = 0x1E244FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttributesDataInternal"; using Fn = Fn_GetCustomAttributesDataInternal; };
    static ::Il2CppArray<::System::Reflection::CustomAttributeData*>* GetCustomAttributesDataInternal(::System::Reflection::ICustomAttributeProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MONOCUSTOMATTRS_GETCUSTOMATTRIBUTESDATAINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::CustomAttributeData*>* (*)(::System::Reflection::ICustomAttributeProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MONOCUSTOMATTRS_GETCUSTOMATTRIBUTESDATAINTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCustomAttributesData = ::Il2CppObject* (*)(::System::Reflection::ICustomAttributeProvider*, const ::MethodInfo*);
    struct Hook_GetCustomAttributesData { static constexpr ::std::uintptr_t rva = 0x1E244FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttributesData"; using Fn = Fn_GetCustomAttributesData; };
    static ::Il2CppObject* GetCustomAttributesData(::System::Reflection::ICustomAttributeProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MONOCUSTOMATTRS_GETCUSTOMATTRIBUTESDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Reflection::ICustomAttributeProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MONOCUSTOMATTRS_GETCUSTOMATTRIBUTESDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsDefined = ::System::Boolean (*)(::System::Reflection::ICustomAttributeProvider*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsDefined { static constexpr ::std::uintptr_t rva = 0x1E245040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDefined"; using Fn = Fn_IsDefined; };
    static ::System::Boolean IsDefined(::System::Reflection::ICustomAttributeProvider* a1, ::System::Type* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MONOCUSTOMATTRS_ISDEFINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::ICustomAttributeProvider*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MONOCUSTOMATTRS_ISDEFINED_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsDefinedInternal = ::System::Boolean (*)(::System::Reflection::ICustomAttributeProvider*, ::System::Type*, const ::MethodInfo*);
    struct Hook_IsDefinedInternal { static constexpr ::std::uintptr_t rva = 0x1E245310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDefinedInternal"; using Fn = Fn_IsDefinedInternal; };
    static ::System::Boolean IsDefinedInternal(::System::Reflection::ICustomAttributeProvider* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MONOCUSTOMATTRS_ISDEFINEDINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::ICustomAttributeProvider*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MONOCUSTOMATTRS_ISDEFINEDINTERNAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetBasePropertyDefinition = ::System::Reflection::PropertyInfo* (*)(::System::Reflection::MonoProperty*, const ::MethodInfo*);
    struct Hook_GetBasePropertyDefinition { static constexpr ::std::uintptr_t rva = 0x1E245340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBasePropertyDefinition"; using Fn = Fn_GetBasePropertyDefinition; };
    static ::System::Reflection::PropertyInfo* GetBasePropertyDefinition(::System::Reflection::MonoProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MONOCUSTOMATTRS_GETBASEPROPERTYDEFINITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::PropertyInfo* (*)(::System::Reflection::MonoProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MONOCUSTOMATTRS_GETBASEPROPERTYDEFINITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBaseEventDefinition = ::System::Reflection::EventInfo* (*)(::System::Reflection::MonoEvent*, const ::MethodInfo*);
    struct Hook_GetBaseEventDefinition { static constexpr ::std::uintptr_t rva = 0x1E245840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBaseEventDefinition"; using Fn = Fn_GetBaseEventDefinition; };
    static ::System::Reflection::EventInfo* GetBaseEventDefinition(::System::Reflection::MonoEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MONOCUSTOMATTRS_GETBASEEVENTDEFINITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::EventInfo* (*)(::System::Reflection::MonoEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MONOCUSTOMATTRS_GETBASEEVENTDEFINITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBase = ::System::Reflection::ICustomAttributeProvider* (*)(::System::Reflection::ICustomAttributeProvider*, const ::MethodInfo*);
    struct Hook_GetBase { static constexpr ::std::uintptr_t rva = 0x1E2449E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBase"; using Fn = Fn_GetBase; };
    static ::System::Reflection::ICustomAttributeProvider* GetBase(::System::Reflection::ICustomAttributeProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MONOCUSTOMATTRS_GETBASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::ICustomAttributeProvider* (*)(::System::Reflection::ICustomAttributeProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MONOCUSTOMATTRS_GETBASE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RetrieveAttributeUsageNoCache = ::System::AttributeUsageAttribute* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_RetrieveAttributeUsageNoCache { static constexpr ::std::uintptr_t rva = 0x1E245D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RetrieveAttributeUsageNoCache"; using Fn = Fn_RetrieveAttributeUsageNoCache; };
    static ::System::AttributeUsageAttribute* RetrieveAttributeUsageNoCache(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MONOCUSTOMATTRS_RETRIEVEATTRIBUTEUSAGENOCACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::AttributeUsageAttribute* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MONOCUSTOMATTRS_RETRIEVEATTRIBUTEUSAGENOCACHE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RetrieveAttributeUsage = ::System::AttributeUsageAttribute* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_RetrieveAttributeUsage { static constexpr ::std::uintptr_t rva = 0x1E244BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RetrieveAttributeUsage"; using Fn = Fn_RetrieveAttributeUsage; };
    static ::System::AttributeUsageAttribute* RetrieveAttributeUsage(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MONOCUSTOMATTRS_RETRIEVEATTRIBUTEUSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::AttributeUsageAttribute* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MONOCUSTOMATTRS_RETRIEVEATTRIBUTEUSAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCustomAttrs) == 0x10, "MonoCustomAttrs size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
