#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTMAP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2DFF20)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTMAP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E2E0A70)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTMAP_CREATEOBJECTINFO_OFFSET UNITYSDK_OFFSET(0x1E2E1090)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTMAP_CREATE_OFFSET UNITYSDK_OFFSET(0x1E2E11A0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTMAP_CREATE_OFFSET_2 UNITYSDK_OFFSET(0x1E2E1230)

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct ObjectMap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1163u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_memberTypes = 0x10u;
    static constexpr ::std::size_t kField_objectName = 0x18u;
    static constexpr ::std::size_t kField_assemblyInfo = 0x20u;
    static constexpr ::std::size_t kField_binaryTypeEnumA = 0x28u;
    static constexpr ::std::size_t kField_memberNames = 0x30u;
    static constexpr ::std::size_t kField_objectType = 0x38u;
    static constexpr ::std::size_t kField_objectReader = 0x40u;
    static constexpr ::std::size_t kField_objectInfo = 0x48u;
    static constexpr ::std::size_t kField_typeInformationA = 0x50u;
    static constexpr ::std::size_t kField_objectId = 0x58u;
    static constexpr ::std::size_t kField_isInitObjectInfo = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2DFF20u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E2E0A70u;
    static constexpr ::std::uintptr_t kRva_CreateObjectInfo = 0x1E2E1090u;
    static constexpr ::std::uintptr_t kRva_Create = 0x1E2E11A0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0x1E2E1230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectMap_TypeDefinitionIndex = 1163u;
#pragma pack(push, 1)
class ObjectMap : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Type*>* memberTypes; // 0x10
    ::System::String* objectName; // 0x18
    ::System::Runtime::Serialization::Formatters::Binary::BinaryAssemblyInfo* assemblyInfo; // 0x20
    ::Il2CppArray<::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum>* binaryTypeEnumA; // 0x28
    ::Il2CppArray<::System::String*>* memberNames; // 0x30
    ::System::Type* objectType; // 0x38
    ::System::Runtime::Serialization::Formatters::Binary::ObjectReader* objectReader; // 0x40
    ::System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo* objectInfo; // 0x48
    ::Il2CppArray<::Il2CppObject*>* typeInformationA; // 0x50
    ::System::Int32 objectId; // 0x58
    ::System::Boolean isInitObjectInfo; // 0x5C
    ::std::uint8_t _tail_pad_0x5D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Type*, ::Il2CppArray<::System::String*>*, ::System::Runtime::Serialization::Formatters::Binary::ObjectReader*, ::System::Int32, ::System::Runtime::Serialization::Formatters::Binary::BinaryAssemblyInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2DFF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Type* a2, ::Il2CppArray<::System::String*>* a3, ::System::Runtime::Serialization::Formatters::Binary::ObjectReader* a4, ::System::Int32 a5, ::System::Runtime::Serialization::Formatters::Binary::BinaryAssemblyInfo* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTMAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Type*, ::Il2CppArray<::System::String*>*, ::System::Runtime::Serialization::Formatters::Binary::ObjectReader*, ::System::Int32, ::System::Runtime::Serialization::Formatters::Binary::BinaryAssemblyInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTMAP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum>*, ::Il2CppArray<::Il2CppObject*>*, ::Il2CppArray<::System::Int32>*, ::System::Runtime::Serialization::Formatters::Binary::ObjectReader*, ::System::Int32, ::System::Runtime::Serialization::Formatters::Binary::BinaryAssemblyInfo*, ::System::Runtime::Serialization::Formatters::Binary::SizedArray*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E2E0A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::Il2CppArray<::System::String*>* a2, ::Il2CppArray<::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum>* a3, ::Il2CppArray<::Il2CppObject*>* a4, ::Il2CppArray<::System::Int32>* a5, ::System::Runtime::Serialization::Formatters::Binary::ObjectReader* a6, ::System::Int32 a7, ::System::Runtime::Serialization::Formatters::Binary::BinaryAssemblyInfo* a8, ::System::Runtime::Serialization::Formatters::Binary::SizedArray* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTMAP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum>*, ::Il2CppArray<::Il2CppObject*>*, ::Il2CppArray<::System::Int32>*, ::System::Runtime::Serialization::Formatters::Binary::ObjectReader*, ::System::Int32, ::System::Runtime::Serialization::Formatters::Binary::BinaryAssemblyInfo*, ::System::Runtime::Serialization::Formatters::Binary::SizedArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTMAP_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_CreateObjectInfo = ::System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo* (*)(void*, ::System::Runtime::Serialization::SerializationInfo**, ::Il2CppArray<::Il2CppObject*>**, const ::MethodInfo*);
    struct Hook_CreateObjectInfo { static constexpr ::std::uintptr_t rva = 0x1E2E1090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateObjectInfo"; using Fn = Fn_CreateObjectInfo; };
    ::System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo* CreateObjectInfo(::System::Runtime::Serialization::SerializationInfo** a1, ::Il2CppArray<::Il2CppObject*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTMAP_CREATEOBJECTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo* (*)(void*, ::System::Runtime::Serialization::SerializationInfo**, ::Il2CppArray<::Il2CppObject*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTMAP_CREATEOBJECTINFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Create = ::System::Runtime::Serialization::Formatters::Binary::ObjectMap* (*)(::System::String*, ::System::Type*, ::Il2CppArray<::System::String*>*, ::System::Runtime::Serialization::Formatters::Binary::ObjectReader*, ::System::Int32, ::System::Runtime::Serialization::Formatters::Binary::BinaryAssemblyInfo*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x1E2E11A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::Runtime::Serialization::Formatters::Binary::ObjectMap* Create(::System::String* a1, ::System::Type* a2, ::Il2CppArray<::System::String*>* a3, ::System::Runtime::Serialization::Formatters::Binary::ObjectReader* a4, ::System::Int32 a5, ::System::Runtime::Serialization::Formatters::Binary::BinaryAssemblyInfo* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTMAP_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::Formatters::Binary::ObjectMap* (*)(::System::String*, ::System::Type*, ::Il2CppArray<::System::String*>*, ::System::Runtime::Serialization::Formatters::Binary::ObjectReader*, ::System::Int32, ::System::Runtime::Serialization::Formatters::Binary::BinaryAssemblyInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTMAP_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Create_2 = ::System::Runtime::Serialization::Formatters::Binary::ObjectMap* (*)(::System::String*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum>*, ::Il2CppArray<::Il2CppObject*>*, ::Il2CppArray<::System::Int32>*, ::System::Runtime::Serialization::Formatters::Binary::ObjectReader*, ::System::Int32, ::System::Runtime::Serialization::Formatters::Binary::BinaryAssemblyInfo*, ::System::Runtime::Serialization::Formatters::Binary::SizedArray*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0x1E2E1230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::System::Runtime::Serialization::Formatters::Binary::ObjectMap* Create_2(::System::String* a1, ::Il2CppArray<::System::String*>* a2, ::Il2CppArray<::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum>* a3, ::Il2CppArray<::Il2CppObject*>* a4, ::Il2CppArray<::System::Int32>* a5, ::System::Runtime::Serialization::Formatters::Binary::ObjectReader* a6, ::System::Int32 a7, ::System::Runtime::Serialization::Formatters::Binary::BinaryAssemblyInfo* a8, ::System::Runtime::Serialization::Formatters::Binary::SizedArray* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTMAP_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::Formatters::Binary::ObjectMap* (*)(::System::String*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum>*, ::Il2CppArray<::Il2CppObject*>*, ::Il2CppArray<::System::Int32>*, ::System::Runtime::Serialization::Formatters::Binary::ObjectReader*, ::System::Int32, ::System::Runtime::Serialization::Formatters::Binary::BinaryAssemblyInfo*, ::System::Runtime::Serialization::Formatters::Binary::SizedArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTMAP_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectMap) == 0x60, "ObjectMap size mismatch");
static_assert(offsetof(ObjectMap, memberTypes) == 0x10, "ObjectMap.memberTypes offset mismatch");
static_assert(offsetof(ObjectMap, objectName) == 0x18, "ObjectMap.objectName offset mismatch");
static_assert(offsetof(ObjectMap, assemblyInfo) == 0x20, "ObjectMap.assemblyInfo offset mismatch");
static_assert(offsetof(ObjectMap, binaryTypeEnumA) == 0x28, "ObjectMap.binaryTypeEnumA offset mismatch");
static_assert(offsetof(ObjectMap, memberNames) == 0x30, "ObjectMap.memberNames offset mismatch");
static_assert(offsetof(ObjectMap, objectType) == 0x38, "ObjectMap.objectType offset mismatch");
static_assert(offsetof(ObjectMap, objectReader) == 0x40, "ObjectMap.objectReader offset mismatch");
static_assert(offsetof(ObjectMap, objectInfo) == 0x48, "ObjectMap.objectInfo offset mismatch");
static_assert(offsetof(ObjectMap, typeInformationA) == 0x50, "ObjectMap.typeInformationA offset mismatch");
static_assert(offsetof(ObjectMap, objectId) == 0x58, "ObjectMap.objectId offset mismatch");
static_assert(offsetof(ObjectMap, isInitObjectInfo) == 0x5C, "ObjectMap.isInitObjectInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization::Formatters::Binary
