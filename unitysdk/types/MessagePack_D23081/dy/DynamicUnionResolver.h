#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB72BB0)
#define MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB741A0)
#define MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_BUILDTYPE_OFFSET UNITYSDK_OFFSET(0x1DB741B0)
#define MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_BUILDCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x1DB74D20)
#define MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_BUILDSERIALIZE_OFFSET UNITYSDK_OFFSET(0x1DB755F0)
#define MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_BUILDDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1DB76A00)
#define MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_ISZEROSTARTSEQUENTIAL_OFFSET UNITYSDK_OFFSET(0x1DB784A0)

namespace MessagePack::Resolvers {
namespace offsets {
struct DynamicUnionResolver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7285u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_typeMapDictionaryConstructor = 0x36E00u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x36E08u;
    static constexpr ::std::uint32_t kStatic_keyMapDictionaryConstructor = 0x36E10u;
    static constexpr ::std::uint32_t kStatic_getFormatterWithVerify = 0x36E18u;
    static constexpr ::std::uint32_t kStatic_refMessagePackReader = 0x36E20u;
    static constexpr ::std::uint32_t kStatic_getDeserialize = 0x36E28u;
    static constexpr ::std::uint32_t kStatic_DynamicAssemblyFactory = 0x36E30u;
    static constexpr ::std::uint32_t kStatic_getSerialize = 0x36E38u;
    static constexpr ::std::uint32_t kStatic_invalidOperationExceptionConstructor = 0x36E40u;
    static constexpr ::std::uint32_t kStatic_keyMapDictionaryTryGetValue = 0x36E48u;
    static constexpr ::std::uint32_t kStatic_refKvp = 0x36E50u;
    static constexpr ::std::uint32_t kStatic_intIntKeyValuePairGetKey = 0x36E58u;
    static constexpr ::std::uint32_t kStatic_intIntKeyValuePairConstructor = 0x36E60u;
    static constexpr ::std::uint32_t kStatic_typeMapDictionaryAdd = 0x36E68u;
    static constexpr ::std::uint32_t kStatic_objectCtor = 0x36E70u;
    static constexpr ::std::uint32_t kStatic_getResolverFromOptions = 0x36E78u;
    static constexpr ::std::uint32_t kStatic_getTypeHandle = 0x36E80u;
    static constexpr ::std::uint32_t kStatic_runtimeTypeHandleEqualityComparer = 0x36E88u;
    static constexpr ::std::uint32_t kStatic_objectGetType = 0x36E90u;
    static constexpr ::std::uint32_t kStatic_typeMapDictionaryTryGetValue = 0x36E98u;
    static constexpr ::std::uint32_t kStatic_keyMapDictionaryAdd = 0x36EA0u;
    static constexpr ::std::uint32_t kStatic_intIntKeyValuePairGetValue = 0x36EA8u;
    static constexpr ::std::uint32_t kStatic_Options = 0x36EB0u;
    static constexpr ::std::uint32_t kStatic_nameSequence = 0xCE30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB72BB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB741A0u;
    static constexpr ::std::uintptr_t kRva_BuildType = 0x1DB741B0u;
    static constexpr ::std::uintptr_t kRva_BuildConstructor = 0x1DB74D20u;
    static constexpr ::std::uintptr_t kRva_BuildSerialize = 0x1DB755F0u;
    static constexpr ::std::uintptr_t kRva_BuildDeserialize = 0x1DB76A00u;
    static constexpr ::std::uintptr_t kRva_IsZeroStartSequential = 0x1DB784A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicUnionResolver_TypeDefinitionIndex = 7285u;
#pragma pack(push, 1)
class DynamicUnionResolver : public ::Il2CppObject {
public:
    using FormatterCache_1 = ::MessagePack::Resolvers::DynamicUnionResolver__FormatterCache_1;
    using MessagePackReaderTypeInfo = ::MessagePack::Resolvers::DynamicUnionResolver__MessagePackReaderTypeInfo;
    using MessagePackWriterTypeInfo = ::MessagePack::Resolvers::DynamicUnionResolver__MessagePackWriterTypeInfo;
    using u_u_c = ::MessagePack::Resolvers::DynamicUnionResolver__u_u_c;
    using u_u_c_u_DisplayClass11_0 = ::MessagePack::Resolvers::DynamicUnionResolver__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass12_0 = ::MessagePack::Resolvers::DynamicUnionResolver__u_u_c_u_DisplayClass12_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Reflection::ConstructorInfo** StaticGet_typeMapDictionaryConstructor() noexcept {
        return reinterpret_cast<::System::Reflection::ConstructorInfo**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver_TypeDefinitionIndex, 0x36E00u));
    }
    [[nodiscard]] static ::MessagePack::Resolvers::DynamicUnionResolver** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MessagePack::Resolvers::DynamicUnionResolver**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver_TypeDefinitionIndex, 0x36E08u));
    }
    [[nodiscard]] static ::System::Reflection::ConstructorInfo** StaticGet_keyMapDictionaryConstructor() noexcept {
        return reinterpret_cast<::System::Reflection::ConstructorInfo**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver_TypeDefinitionIndex, 0x36E10u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_getFormatterWithVerify() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver_TypeDefinitionIndex, 0x36E18u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_refMessagePackReader() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver_TypeDefinitionIndex, 0x36E20u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_getDeserialize() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver_TypeDefinitionIndex, 0x36E28u));
    }
    [[nodiscard]] static ::MessagePack::Internal::DynamicAssemblyFactory** StaticGet_DynamicAssemblyFactory() noexcept {
        return reinterpret_cast<::MessagePack::Internal::DynamicAssemblyFactory**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver_TypeDefinitionIndex, 0x36E30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_getSerialize() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver_TypeDefinitionIndex, 0x36E38u));
    }
    [[nodiscard]] static ::System::Reflection::ConstructorInfo** StaticGet_invalidOperationExceptionConstructor() noexcept {
        return reinterpret_cast<::System::Reflection::ConstructorInfo**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver_TypeDefinitionIndex, 0x36E40u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_keyMapDictionaryTryGetValue() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver_TypeDefinitionIndex, 0x36E48u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_refKvp() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver_TypeDefinitionIndex, 0x36E50u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_intIntKeyValuePairGetKey() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver_TypeDefinitionIndex, 0x36E58u));
    }
    [[nodiscard]] static ::System::Reflection::ConstructorInfo** StaticGet_intIntKeyValuePairConstructor() noexcept {
        return reinterpret_cast<::System::Reflection::ConstructorInfo**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver_TypeDefinitionIndex, 0x36E60u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_typeMapDictionaryAdd() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver_TypeDefinitionIndex, 0x36E68u));
    }
    [[nodiscard]] static ::System::Reflection::ConstructorInfo** StaticGet_objectCtor() noexcept {
        return reinterpret_cast<::System::Reflection::ConstructorInfo**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver_TypeDefinitionIndex, 0x36E70u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_getResolverFromOptions() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver_TypeDefinitionIndex, 0x36E78u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_getTypeHandle() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver_TypeDefinitionIndex, 0x36E80u));
    }
    [[nodiscard]] static ::System::Reflection::FieldInfo** StaticGet_runtimeTypeHandleEqualityComparer() noexcept {
        return reinterpret_cast<::System::Reflection::FieldInfo**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver_TypeDefinitionIndex, 0x36E88u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_objectGetType() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver_TypeDefinitionIndex, 0x36E90u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_typeMapDictionaryTryGetValue() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver_TypeDefinitionIndex, 0x36E98u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_keyMapDictionaryAdd() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver_TypeDefinitionIndex, 0x36EA0u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_intIntKeyValuePairGetValue() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver_TypeDefinitionIndex, 0x36EA8u));
    }
    [[nodiscard]] static ::MessagePack::MessagePackSerializerOptions** StaticGet_Options() noexcept {
        return reinterpret_cast<::MessagePack::MessagePackSerializerOptions**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver_TypeDefinitionIndex, 0x36EB0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_nameSequence() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver_TypeDefinitionIndex, 0xCE30u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB72BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB741A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BuildType = ::System::Reflection::TypeInfo* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_BuildType { static constexpr ::std::uintptr_t rva = 0x1DB741B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildType"; using Fn = Fn_BuildType; };
    static ::System::Reflection::TypeInfo* BuildType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_BUILDTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::TypeInfo* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_BUILDTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BuildConstructor = ::System::Void (*)(::System::Type*, ::Il2CppArray<::MessagePack::UnionAttribute*>*, ::System::Reflection::ConstructorInfo*, ::System::Reflection::Emit::FieldBuilder*, ::System::Reflection::Emit::FieldBuilder*, ::System::Reflection::Emit::ILGenerator*, const ::MethodInfo*);
    struct Hook_BuildConstructor { static constexpr ::std::uintptr_t rva = 0x1DB74D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildConstructor"; using Fn = Fn_BuildConstructor; };
    static ::System::Void BuildConstructor(::System::Type* a1, ::Il2CppArray<::MessagePack::UnionAttribute*>* a2, ::System::Reflection::ConstructorInfo* a3, ::System::Reflection::Emit::FieldBuilder* a4, ::System::Reflection::Emit::FieldBuilder* a5, ::System::Reflection::Emit::ILGenerator* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_BUILDCONSTRUCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, ::Il2CppArray<::MessagePack::UnionAttribute*>*, ::System::Reflection::ConstructorInfo*, ::System::Reflection::Emit::FieldBuilder*, ::System::Reflection::Emit::FieldBuilder*, ::System::Reflection::Emit::ILGenerator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_BUILDCONSTRUCTOR_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_BuildSerialize = ::System::Void (*)(::System::Type*, ::Il2CppArray<::MessagePack::UnionAttribute*>*, ::System::Reflection::Emit::MethodBuilder*, ::System::Reflection::Emit::FieldBuilder*, ::System::Reflection::Emit::ILGenerator*, const ::MethodInfo*);
    struct Hook_BuildSerialize { static constexpr ::std::uintptr_t rva = 0x1DB755F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildSerialize"; using Fn = Fn_BuildSerialize; };
    static ::System::Void BuildSerialize(::System::Type* a1, ::Il2CppArray<::MessagePack::UnionAttribute*>* a2, ::System::Reflection::Emit::MethodBuilder* a3, ::System::Reflection::Emit::FieldBuilder* a4, ::System::Reflection::Emit::ILGenerator* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_BUILDSERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, ::Il2CppArray<::MessagePack::UnionAttribute*>*, ::System::Reflection::Emit::MethodBuilder*, ::System::Reflection::Emit::FieldBuilder*, ::System::Reflection::Emit::ILGenerator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_BUILDSERIALIZE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BuildDeserialize = ::System::Void (*)(::System::Type*, ::Il2CppArray<::MessagePack::UnionAttribute*>*, ::System::Reflection::Emit::MethodBuilder*, ::System::Reflection::Emit::FieldBuilder*, ::System::Reflection::Emit::ILGenerator*, const ::MethodInfo*);
    struct Hook_BuildDeserialize { static constexpr ::std::uintptr_t rva = 0x1DB76A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildDeserialize"; using Fn = Fn_BuildDeserialize; };
    static ::System::Void BuildDeserialize(::System::Type* a1, ::Il2CppArray<::MessagePack::UnionAttribute*>* a2, ::System::Reflection::Emit::MethodBuilder* a3, ::System::Reflection::Emit::FieldBuilder* a4, ::System::Reflection::Emit::ILGenerator* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_BUILDDESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, ::Il2CppArray<::MessagePack::UnionAttribute*>*, ::System::Reflection::Emit::MethodBuilder*, ::System::Reflection::Emit::FieldBuilder*, ::System::Reflection::Emit::ILGenerator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_BUILDDESERIALIZE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IsZeroStartSequential = ::System::Boolean (*)(::Il2CppArray<::MessagePack::UnionAttribute*>*, const ::MethodInfo*);
    struct Hook_IsZeroStartSequential { static constexpr ::std::uintptr_t rva = 0x1DB784A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsZeroStartSequential"; using Fn = Fn_IsZeroStartSequential; };
    static ::System::Boolean IsZeroStartSequential(::Il2CppArray<::MessagePack::UnionAttribute*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_ISZEROSTARTSEQUENTIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::MessagePack::UnionAttribute*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_ISZEROSTARTSEQUENTIAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicUnionResolver) == 0x10, "DynamicUnionResolver size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Resolvers
