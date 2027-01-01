#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HEU_EXAMPLEEVERGREENQUERY_CTOR_OFFSET UNITYSDK_OFFSET(0x1D861EF0)
#define HEU_EXAMPLEEVERGREENQUERY_STARTQUERY_OFFSET UNITYSDK_OFFSET(0x1D85E8B0)
#define HEU_EXAMPLEEVERGREENQUERY_QUERYHOUDINIASSET_OFFSET UNITYSDK_OFFSET(0x1D85EF40)
#define HEU_EXAMPLEEVERGREENQUERY_COOKASSET_OFFSET UNITYSDK_OFFSET(0x1D85F130)
#define HEU_EXAMPLEEVERGREENQUERY_CHANGEPARMSANDCOOK_OFFSET UNITYSDK_OFFSET(0x1D85F150)
#define HEU_EXAMPLEEVERGREENQUERY_QUERYOBJECTS_OFFSET UNITYSDK_OFFSET(0x1D85F5F0)
#define HEU_EXAMPLEEVERGREENQUERY_QUERYGEOPARTS_OFFSET UNITYSDK_OFFSET(0x1D860940)
#define HEU_EXAMPLEEVERGREENQUERY_QUERYPARTATTRIBUTEBYOWNER_OFFSET UNITYSDK_OFFSET(0x1D861120)
#define HEU_EXAMPLEEVERGREENQUERY_QUERYATTRIBUTEBYSTORAGETYPE_OFFSET UNITYSDK_OFFSET(0x1D8618A0)
#define HEU_EXAMPLEEVERGREENQUERY_QUERYATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1D85FB50)

namespace offsets {
struct HEU_ExampleEvergreenQuery_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41981u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D861EF0u;
    static constexpr ::std::uintptr_t kRva_StartQuery = 0x1D85E8B0u;
    static constexpr ::std::uintptr_t kRva_QueryHoudiniAsset = 0x1D85EF40u;
    static constexpr ::std::uintptr_t kRva_CookAsset = 0x1D85F130u;
    static constexpr ::std::uintptr_t kRva_ChangeParmsAndCook = 0x1D85F150u;
    static constexpr ::std::uintptr_t kRva_QueryObjects = 0x1D85F5F0u;
    static constexpr ::std::uintptr_t kRva_QueryGeoParts = 0x1D860940u;
    static constexpr ::std::uintptr_t kRva_QueryPartAttributeByOwner = 0x1D861120u;
    static constexpr ::std::uintptr_t kRva_QueryAttributeByStorageType = 0x1D8618A0u;
    static constexpr ::std::uintptr_t kRva_QueryAttribute = 0x1D85FB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_ExampleEvergreenQuery_TypeDefinitionIndex = 41981u;
#pragma pack(push, 1)
class HEU_ExampleEvergreenQuery : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D861EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEU_EXAMPLEEVERGREENQUERY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEU_EXAMPLEEVERGREENQUERY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartQuery = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_StartQuery { static constexpr ::std::uintptr_t rva = 0x1D85E8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartQuery"; using Fn = Fn_StartQuery; };
    static ::System::Void StartQuery(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEU_EXAMPLEEVERGREENQUERY_STARTQUERY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEU_EXAMPLEEVERGREENQUERY_STARTQUERY_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_QueryHoudiniAsset = ::HoudiniEngineUnity::HEU_HoudiniAsset* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_QueryHoudiniAsset { static constexpr ::std::uintptr_t rva = 0x1D85EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryHoudiniAsset"; using Fn = Fn_QueryHoudiniAsset; };
    static ::HoudiniEngineUnity::HEU_HoudiniAsset* QueryHoudiniAsset(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEU_EXAMPLEEVERGREENQUERY_QUERYHOUDINIASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_HoudiniAsset* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEU_EXAMPLEEVERGREENQUERY_QUERYHOUDINIASSET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CookAsset = ::System::Void (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*);
    struct Hook_CookAsset { static constexpr ::std::uintptr_t rva = 0x1D85F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CookAsset"; using Fn = Fn_CookAsset; };
    static ::System::Void CookAsset(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEU_EXAMPLEEVERGREENQUERY_COOKASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEU_EXAMPLEEVERGREENQUERY_COOKASSET_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ChangeParmsAndCook = ::System::Void (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*);
    struct Hook_ChangeParmsAndCook { static constexpr ::std::uintptr_t rva = 0x1D85F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeParmsAndCook"; using Fn = Fn_ChangeParmsAndCook; };
    static ::System::Void ChangeParmsAndCook(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEU_EXAMPLEEVERGREENQUERY_CHANGEPARMSANDCOOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEU_EXAMPLEEVERGREENQUERY_CHANGEPARMSANDCOOK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_QueryObjects = ::System::Void (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*);
    struct Hook_QueryObjects { static constexpr ::std::uintptr_t rva = 0x1D85F5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryObjects"; using Fn = Fn_QueryObjects; };
    static ::System::Void QueryObjects(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEU_EXAMPLEEVERGREENQUERY_QUERYOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEU_EXAMPLEEVERGREENQUERY_QUERYOBJECTS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_QueryGeoParts = ::System::Void (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HAPI_GeoInfo*, const ::MethodInfo*);
    struct Hook_QueryGeoParts { static constexpr ::std::uintptr_t rva = 0x1D860940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryGeoParts"; using Fn = Fn_QueryGeoParts; };
    static ::System::Void QueryGeoParts(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HAPI_GeoInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEU_EXAMPLEEVERGREENQUERY_QUERYGEOPARTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HAPI_GeoInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEU_EXAMPLEEVERGREENQUERY_QUERYGEOPARTS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_QueryPartAttributeByOwner = ::System::Void (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_AttributeOwner, ::System::Int32, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_QueryPartAttributeByOwner { static constexpr ::std::uintptr_t rva = 0x1D861120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryPartAttributeByOwner"; using Fn = Fn_QueryPartAttributeByOwner; };
    static ::System::Void QueryPartAttributeByOwner(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::HoudiniEngineUnity::HAPI_AttributeOwner a4, ::System::Int32 a5, ::System::Text::StringBuilder* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEU_EXAMPLEEVERGREENQUERY_QUERYPARTATTRIBUTEBYOWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_AttributeOwner, ::System::Int32, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEU_EXAMPLEEVERGREENQUERY_QUERYPARTATTRIBUTEBYOWNER_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_QueryAttributeByStorageType = ::System::Void (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::System::String*, const ::MethodInfo*);
    struct Hook_QueryAttributeByStorageType { static constexpr ::std::uintptr_t rva = 0x1D8618A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryAttributeByStorageType"; using Fn = Fn_QueryAttributeByStorageType; };
    static ::System::Void QueryAttributeByStorageType(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::HoudiniEngineUnity::HAPI_AttributeInfo* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEU_EXAMPLEEVERGREENQUERY_QUERYATTRIBUTEBYSTORAGETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEU_EXAMPLEEVERGREENQUERY_QUERYATTRIBUTEBYSTORAGETYPE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_QueryAttribute = ::System::Void (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_QueryAttribute { static constexpr ::std::uintptr_t rva = 0x1D85FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryAttribute"; using Fn = Fn_QueryAttribute; };
    static ::System::Void QueryAttribute(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEU_EXAMPLEEVERGREENQUERY_QUERYATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEU_EXAMPLEEVERGREENQUERY_QUERYATTRIBUTE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_ExampleEvergreenQuery) == 0x10, "HEU_ExampleEvergreenQuery size mismatch");
UNITYSDK_DIAG_POP
