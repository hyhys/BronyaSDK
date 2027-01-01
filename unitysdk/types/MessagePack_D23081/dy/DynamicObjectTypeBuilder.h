#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MessagePack_D23081/ar/ArgumentField.h"

#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB461E0)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDTYPE_OFFSET UNITYSDK_OFFSET(0x1DB35B00)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x1DB3AE60)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDCUSTOMFORMATTERFIELD_OFFSET UNITYSDK_OFFSET(0x1DB3B930)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDSERIALIZE_OFFSET UNITYSDK_OFFSET(0x1DB3C330)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_EMITSERIALIZEVALUE_OFFSET UNITYSDK_OFFSET(0x1DB3F480)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1DB3E2D0)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALDESERIALIZEEACHPROPERTYSTRINGKEY_OFFSET UNITYSDK_OFFSET(0x1DB41170)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALDESERIALIZEEACHPROPERTYINTKEY_OFFSET UNITYSDK_OFFSET(0x1DB41000)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALASSIGNFIELDFROMLOCALVARIABLESTRINGKEY_OFFSET UNITYSDK_OFFSET(0x1DB42670)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALASSIGNFIELDFROMLOCALVARIABLEINTKEY_OFFSET UNITYSDK_OFFSET(0x1DB43300)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALCREATEINSTANCEWITHARGUMENTS_OFFSET UNITYSDK_OFFSET(0x1DB421C0)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALDESERIALIZATIONINFOARRAYSTRINGKEY_OFFSET UNITYSDK_OFFSET(0x1DB41A80)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALDESERIALIZATIONINFOARRAYINTKEY_OFFSET UNITYSDK_OFFSET(0x1DB429D0)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALDESERIALIZELOOPINTKEY_OFFSET UNITYSDK_OFFSET(0x1DB43080)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALDESERIALIZELOOPSTRINGKEY_OFFSET UNITYSDK_OFFSET(0x1DB41E10)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALTRYREADNIL_OFFSET UNITYSDK_OFFSET(0x1DB404E0)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALDEPTHUNSTEP_OFFSET UNITYSDK_OFFSET(0x1DB41840)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1DB412A0)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALRESOLVER_OFFSET UNITYSDK_OFFSET(0x1DB40E80)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALREADHEADERLENGTH_OFFSET UNITYSDK_OFFSET(0x1DB40D20)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALDEPTHSTEP_OFFSET UNITYSDK_OFFSET(0x1DB40C60)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x1DB409F0)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALDESERIALIZEVALUEASSIGNDIRECTLY_OFFSET UNITYSDK_OFFSET(0x1DB44560)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALDESERIALIZEVALUEASSIGNLOCALVARIABLE_OFFSET UNITYSDK_OFFSET(0x1DB455C0)

namespace MessagePack::Internal {
namespace offsets {
struct DynamicObjectTypeBuilder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7336u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_readerDepthGet = 0x35860u;
    static constexpr ::std::uint32_t kStatic_onAfterDeserialize = 0x35868u;
    static constexpr ::std::uint32_t kStatic_ReadStringSpan = 0x35870u;
    static constexpr ::std::uint32_t kStatic_SubtractFullNameRegex = 0x35878u;
    static constexpr ::std::uint32_t kStatic_onBeforeSerialize = 0x35880u;
    static constexpr ::std::uint32_t kStatic_getDeserialize = 0x35888u;
    static constexpr ::std::uint32_t kStatic_ReadOnlySpanFromByteArray = 0x35890u;
    static constexpr ::std::uint32_t kStatic_messagePackSerializationExceptionMessageOnlyConstructor = 0x35898u;
    static constexpr ::std::uint32_t kStatic_getFormatterWithVerify = 0x358A0u;
    static constexpr ::std::uint32_t kStatic_refMessagePackReader = 0x358A8u;
    static constexpr ::std::uint32_t kStatic_ignoreTypes = 0x358B0u;
    static constexpr ::std::uint32_t kStatic_ArrayFromNullableReadOnlySequence = 0x358B8u;
    static constexpr ::std::uint32_t kStatic_getSerialize = 0x358C0u;
    static constexpr ::std::uint32_t kStatic_securityDepthStep = 0x358C8u;
    static constexpr ::std::uint32_t kStatic_readerDepthSet = 0x358D0u;
    static constexpr ::std::uint32_t kStatic_getSecurityFromOptions = 0x358D8u;
    static constexpr ::std::uint32_t kStatic_getResolverFromOptions = 0x358E0u;
    static constexpr ::std::uint32_t kStatic_objectCtor = 0x358E8u;
    static constexpr ::std::uint32_t kStatic_nameSequence = 0xCB80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB461E0u;
    static constexpr ::std::uintptr_t kRva_BuildType = 0x1DB35B00u;
    static constexpr ::std::uintptr_t kRva_BuildConstructor = 0x1DB3AE60u;
    static constexpr ::std::uintptr_t kRva_BuildCustomFormatterField = 0x1DB3B930u;
    static constexpr ::std::uintptr_t kRva_BuildSerialize = 0x1DB3C330u;
    static constexpr ::std::uintptr_t kRva_EmitSerializeValue = 0x1DB3F480u;
    static constexpr ::std::uintptr_t kRva_BuildDeserialize = 0x1DB3E2D0u;
    static constexpr ::std::uintptr_t kRva_BuildDeserializeInternalDeserializeEachPropertyStringKey = 0x1DB41170u;
    static constexpr ::std::uintptr_t kRva_BuildDeserializeInternalDeserializeEachPropertyIntKey = 0x1DB41000u;
    static constexpr ::std::uintptr_t kRva_BuildDeserializeInternalAssignFieldFromLocalVariableStringKey = 0x1DB42670u;
    static constexpr ::std::uintptr_t kRva_BuildDeserializeInternalAssignFieldFromLocalVariableIntKey = 0x1DB43300u;
    static constexpr ::std::uintptr_t kRva_BuildDeserializeInternalCreateInstanceWithArguments = 0x1DB421C0u;
    static constexpr ::std::uintptr_t kRva_BuildDeserializeInternalDeserializationInfoArrayStringKey = 0x1DB41A80u;
    static constexpr ::std::uintptr_t kRva_BuildDeserializeInternalDeserializationInfoArrayIntKey = 0x1DB429D0u;
    static constexpr ::std::uintptr_t kRva_BuildDeserializeInternalDeserializeLoopIntKey = 0x1DB43080u;
    static constexpr ::std::uintptr_t kRva_BuildDeserializeInternalDeserializeLoopStringKey = 0x1DB41E10u;
    static constexpr ::std::uintptr_t kRva_BuildDeserializeInternalTryReadNil = 0x1DB404E0u;
    static constexpr ::std::uintptr_t kRva_BuildDeserializeInternalDepthUnStep = 0x1DB41840u;
    static constexpr ::std::uintptr_t kRva_BuildDeserializeInternalOnAfterDeserialize = 0x1DB412A0u;
    static constexpr ::std::uintptr_t kRva_BuildDeserializeInternalResolver = 0x1DB40E80u;
    static constexpr ::std::uintptr_t kRva_BuildDeserializeInternalReadHeaderLength = 0x1DB40D20u;
    static constexpr ::std::uintptr_t kRva_BuildDeserializeInternalDepthStep = 0x1DB40C60u;
    static constexpr ::std::uintptr_t kRva_BuildDeserializeInternalCreateInstance = 0x1DB409F0u;
    static constexpr ::std::uintptr_t kRva_BuildDeserializeInternalDeserializeValueAssignDirectly = 0x1DB44560u;
    static constexpr ::std::uintptr_t kRva_BuildDeserializeInternalDeserializeValueAssignLocalVariable = 0x1DB455C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicObjectTypeBuilder_TypeDefinitionIndex = 7336u;
#pragma pack(push, 1)
class DynamicObjectTypeBuilder : public ::Il2CppObject {
public:
    using MessagePackWriterTypeInfo = ::MessagePack::Internal::DynamicObjectTypeBuilder__MessagePackWriterTypeInfo;
    using MessagePackReaderTypeInfo = ::MessagePack::Internal::DynamicObjectTypeBuilder__MessagePackReaderTypeInfo;
    using CodeGenHelpersTypeInfo = ::MessagePack::Internal::DynamicObjectTypeBuilder__CodeGenHelpersTypeInfo;
    using EmitInfo = ::MessagePack::Internal::DynamicObjectTypeBuilder__EmitInfo;
    using DeserializeInfo = ::MessagePack::Internal::DynamicObjectTypeBuilder__DeserializeInfo;
    using u_u_c = ::MessagePack::Internal::DynamicObjectTypeBuilder__u_u_c;
    using u_u_c_u_DisplayClass13_0 = ::MessagePack::Internal::DynamicObjectTypeBuilder__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass14_0 = ::MessagePack::Internal::DynamicObjectTypeBuilder__u_u_c_u_DisplayClass14_0;
    using u_u_c_u_DisplayClass16_0 = ::MessagePack::Internal::DynamicObjectTypeBuilder__u_u_c_u_DisplayClass16_0;
    using u_u_c_u_DisplayClass17_0 = ::MessagePack::Internal::DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_0;
    using u_u_c_u_DisplayClass17_1 = ::MessagePack::Internal::DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_1;
    using u_u_c_u_DisplayClass3_0 = ::MessagePack::Internal::DynamicObjectTypeBuilder__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass3_1 = ::MessagePack::Internal::DynamicObjectTypeBuilder__u_u_c_u_DisplayClass3_1;
    using u_u_c_u_DisplayClass3_2 = ::MessagePack::Internal::DynamicObjectTypeBuilder__u_u_c_u_DisplayClass3_2;
    using u_u_c_u_DisplayClass3_3 = ::MessagePack::Internal::DynamicObjectTypeBuilder__u_u_c_u_DisplayClass3_3;
    using u_u_c_u_DisplayClass3_4 = ::MessagePack::Internal::DynamicObjectTypeBuilder__u_u_c_u_DisplayClass3_4;
    using u_u_c_u_DisplayClass5_0 = ::MessagePack::Internal::DynamicObjectTypeBuilder__u_u_c_u_DisplayClass5_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_readerDepthGet() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder_TypeDefinitionIndex, 0x35860u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_onAfterDeserialize() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder_TypeDefinitionIndex, 0x35868u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_ReadStringSpan() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder_TypeDefinitionIndex, 0x35870u));
    }
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_SubtractFullNameRegex() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder_TypeDefinitionIndex, 0x35878u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_onBeforeSerialize() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder_TypeDefinitionIndex, 0x35880u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_getDeserialize() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder_TypeDefinitionIndex, 0x35888u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_ReadOnlySpanFromByteArray() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder_TypeDefinitionIndex, 0x35890u));
    }
    [[nodiscard]] static ::System::Reflection::ConstructorInfo** StaticGet_messagePackSerializationExceptionMessageOnlyConstructor() noexcept {
        return reinterpret_cast<::System::Reflection::ConstructorInfo**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder_TypeDefinitionIndex, 0x35898u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_getFormatterWithVerify() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder_TypeDefinitionIndex, 0x358A0u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_refMessagePackReader() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder_TypeDefinitionIndex, 0x358A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_ignoreTypes() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder_TypeDefinitionIndex, 0x358B0u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_ArrayFromNullableReadOnlySequence() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder_TypeDefinitionIndex, 0x358B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_getSerialize() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder_TypeDefinitionIndex, 0x358C0u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_securityDepthStep() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder_TypeDefinitionIndex, 0x358C8u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_readerDepthSet() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder_TypeDefinitionIndex, 0x358D0u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_getSecurityFromOptions() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder_TypeDefinitionIndex, 0x358D8u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_getResolverFromOptions() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder_TypeDefinitionIndex, 0x358E0u));
    }
    [[nodiscard]] static ::System::Reflection::ConstructorInfo** StaticGet_objectCtor() noexcept {
        return reinterpret_cast<::System::Reflection::ConstructorInfo**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder_TypeDefinitionIndex, 0x358E8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_nameSequence() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder_TypeDefinitionIndex, 0xCB80u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB461E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BuildType = ::System::Reflection::TypeInfo* (*)(::MessagePack::Internal::DynamicAssembly*, ::System::Type*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BuildType { static constexpr ::std::uintptr_t rva = 0x1DB35B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildType"; using Fn = Fn_BuildType; };
    static ::System::Reflection::TypeInfo* BuildType(::MessagePack::Internal::DynamicAssembly* a1, ::System::Type* a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::TypeInfo* (*)(::MessagePack::Internal::DynamicAssembly*, ::System::Type*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDTYPE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BuildConstructor = ::System::Void (*)(::System::Type*, ::MessagePack::Internal::ObjectSerializationInfo*, ::System::Reflection::ConstructorInfo*, ::System::Reflection::Emit::FieldBuilder*, ::System::Reflection::Emit::ILGenerator*, const ::MethodInfo*);
    struct Hook_BuildConstructor { static constexpr ::std::uintptr_t rva = 0x1DB3AE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildConstructor"; using Fn = Fn_BuildConstructor; };
    static ::System::Void BuildConstructor(::System::Type* a1, ::MessagePack::Internal::ObjectSerializationInfo* a2, ::System::Reflection::ConstructorInfo* a3, ::System::Reflection::Emit::FieldBuilder* a4, ::System::Reflection::Emit::ILGenerator* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDCONSTRUCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, ::MessagePack::Internal::ObjectSerializationInfo*, ::System::Reflection::ConstructorInfo*, ::System::Reflection::Emit::FieldBuilder*, ::System::Reflection::Emit::ILGenerator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDCONSTRUCTOR_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BuildCustomFormatterField = ::Il2CppDictionary<::MessagePack::Internal::ObjectSerializationInfo__EmittableMember*, ::System::Reflection::FieldInfo*>* (*)(::System::Reflection::Emit::TypeBuilder*, ::MessagePack::Internal::ObjectSerializationInfo*, ::System::Reflection::Emit::ILGenerator*, const ::MethodInfo*);
    struct Hook_BuildCustomFormatterField { static constexpr ::std::uintptr_t rva = 0x1DB3B930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildCustomFormatterField"; using Fn = Fn_BuildCustomFormatterField; };
    static ::Il2CppDictionary<::MessagePack::Internal::ObjectSerializationInfo__EmittableMember*, ::System::Reflection::FieldInfo*>* BuildCustomFormatterField(::System::Reflection::Emit::TypeBuilder* a1, ::MessagePack::Internal::ObjectSerializationInfo* a2, ::System::Reflection::Emit::ILGenerator* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDCUSTOMFORMATTERFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::MessagePack::Internal::ObjectSerializationInfo__EmittableMember*, ::System::Reflection::FieldInfo*>* (*)(::System::Reflection::Emit::TypeBuilder*, ::MessagePack::Internal::ObjectSerializationInfo*, ::System::Reflection::Emit::ILGenerator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDCUSTOMFORMATTERFIELD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BuildSerialize = ::System::Void (*)(::System::Type*, ::MessagePack::Internal::ObjectSerializationInfo*, ::System::Reflection::Emit::ILGenerator*, ::System::Action*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BuildSerialize { static constexpr ::std::uintptr_t rva = 0x1DB3C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildSerialize"; using Fn = Fn_BuildSerialize; };
    static ::System::Void BuildSerialize(::System::Type* a1, ::MessagePack::Internal::ObjectSerializationInfo* a2, ::System::Reflection::Emit::ILGenerator* a3, ::System::Action* a4, ::Il2CppObject* a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDSERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, ::MessagePack::Internal::ObjectSerializationInfo*, ::System::Reflection::Emit::ILGenerator*, ::System::Action*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDSERIALIZE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_EmitSerializeValue = ::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::Reflection::TypeInfo*, ::MessagePack::Internal::ObjectSerializationInfo__EmittableMember*, ::System::Int32, ::Il2CppObject*, ::MessagePack::Internal::ArgumentField, ::MessagePack::Internal::ArgumentField, ::MessagePack::Internal::ArgumentField, ::System::Reflection::Emit::LocalBuilder*, const ::MethodInfo*);
    struct Hook_EmitSerializeValue { static constexpr ::std::uintptr_t rva = 0x1DB3F480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitSerializeValue"; using Fn = Fn_EmitSerializeValue; };
    static ::System::Void EmitSerializeValue(::System::Reflection::Emit::ILGenerator* a1, ::System::Reflection::TypeInfo* a2, ::MessagePack::Internal::ObjectSerializationInfo__EmittableMember* a3, ::System::Int32 a4, ::Il2CppObject* a5, ::MessagePack::Internal::ArgumentField a6, ::MessagePack::Internal::ArgumentField a7, ::MessagePack::Internal::ArgumentField a8, ::System::Reflection::Emit::LocalBuilder* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_EMITSERIALIZEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::Reflection::TypeInfo*, ::MessagePack::Internal::ObjectSerializationInfo__EmittableMember*, ::System::Int32, ::Il2CppObject*, ::MessagePack::Internal::ArgumentField, ::MessagePack::Internal::ArgumentField, ::MessagePack::Internal::ArgumentField, ::System::Reflection::Emit::LocalBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_EMITSERIALIZEVALUE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_BuildDeserialize = ::System::Void (*)(::System::Type*, ::MessagePack::Internal::ObjectSerializationInfo*, ::System::Reflection::Emit::TypeBuilder*, ::System::Reflection::Emit::ILGenerator*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BuildDeserialize { static constexpr ::std::uintptr_t rva = 0x1DB3E2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildDeserialize"; using Fn = Fn_BuildDeserialize; };
    static ::System::Void BuildDeserialize(::System::Type* a1, ::MessagePack::Internal::ObjectSerializationInfo* a2, ::System::Reflection::Emit::TypeBuilder* a3, ::System::Reflection::Emit::ILGenerator* a4, ::Il2CppObject* a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, ::MessagePack::Internal::ObjectSerializationInfo*, ::System::Reflection::Emit::TypeBuilder*, ::System::Reflection::Emit::ILGenerator*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_BuildDeserializeInternalDeserializeEachPropertyStringKey = ::System::Void (*)(::MessagePack::Internal::ObjectSerializationInfo*, ::System::Reflection::Emit::TypeBuilder*, ::System::Reflection::Emit::ILGenerator*, ::Il2CppObject*, ::System::Boolean, ::MessagePack::Internal::ArgumentField*, ::MessagePack::Internal::ArgumentField, ::System::Reflection::Emit::LocalBuilder*, ::System::Reflection::Emit::LocalBuilder*, ::System::Reflection::Emit::LocalBuilder*, const ::MethodInfo*);
    struct Hook_BuildDeserializeInternalDeserializeEachPropertyStringKey { static constexpr ::std::uintptr_t rva = 0x1DB41170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildDeserializeInternalDeserializeEachPropertyStringKey"; using Fn = Fn_BuildDeserializeInternalDeserializeEachPropertyStringKey; };
    static ::System::Void BuildDeserializeInternalDeserializeEachPropertyStringKey(::MessagePack::Internal::ObjectSerializationInfo* a1, ::System::Reflection::Emit::TypeBuilder* a2, ::System::Reflection::Emit::ILGenerator* a3, ::Il2CppObject* a4, ::System::Boolean a5, ::MessagePack::Internal::ArgumentField* a6, ::MessagePack::Internal::ArgumentField a7, ::System::Reflection::Emit::LocalBuilder* a8, ::System::Reflection::Emit::LocalBuilder* a9, ::System::Reflection::Emit::LocalBuilder* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALDESERIALIZEEACHPROPERTYSTRINGKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MessagePack::Internal::ObjectSerializationInfo*, ::System::Reflection::Emit::TypeBuilder*, ::System::Reflection::Emit::ILGenerator*, ::Il2CppObject*, ::System::Boolean, ::MessagePack::Internal::ArgumentField*, ::MessagePack::Internal::ArgumentField, ::System::Reflection::Emit::LocalBuilder*, ::System::Reflection::Emit::LocalBuilder*, ::System::Reflection::Emit::LocalBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALDESERIALIZEEACHPROPERTYSTRINGKEY_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_BuildDeserializeInternalDeserializeEachPropertyIntKey = ::System::Void (*)(::MessagePack::Internal::ObjectSerializationInfo*, ::System::Reflection::Emit::TypeBuilder*, ::System::Reflection::Emit::ILGenerator*, ::Il2CppObject*, ::System::Boolean, ::MessagePack::Internal::ArgumentField*, ::MessagePack::Internal::ArgumentField*, ::System::Reflection::Emit::LocalBuilder*, ::System::Reflection::Emit::LocalBuilder*, ::System::Reflection::Emit::LocalBuilder*, const ::MethodInfo*);
    struct Hook_BuildDeserializeInternalDeserializeEachPropertyIntKey { static constexpr ::std::uintptr_t rva = 0x1DB41000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildDeserializeInternalDeserializeEachPropertyIntKey"; using Fn = Fn_BuildDeserializeInternalDeserializeEachPropertyIntKey; };
    static ::System::Void BuildDeserializeInternalDeserializeEachPropertyIntKey(::MessagePack::Internal::ObjectSerializationInfo* a1, ::System::Reflection::Emit::TypeBuilder* a2, ::System::Reflection::Emit::ILGenerator* a3, ::Il2CppObject* a4, ::System::Boolean a5, ::MessagePack::Internal::ArgumentField* a6, ::MessagePack::Internal::ArgumentField* a7, ::System::Reflection::Emit::LocalBuilder* a8, ::System::Reflection::Emit::LocalBuilder* a9, ::System::Reflection::Emit::LocalBuilder* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALDESERIALIZEEACHPROPERTYINTKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MessagePack::Internal::ObjectSerializationInfo*, ::System::Reflection::Emit::TypeBuilder*, ::System::Reflection::Emit::ILGenerator*, ::Il2CppObject*, ::System::Boolean, ::MessagePack::Internal::ArgumentField*, ::MessagePack::Internal::ArgumentField*, ::System::Reflection::Emit::LocalBuilder*, ::System::Reflection::Emit::LocalBuilder*, ::System::Reflection::Emit::LocalBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALDESERIALIZEEACHPROPERTYINTKEY_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_BuildDeserializeInternalAssignFieldFromLocalVariableStringKey = ::System::Void (*)(::MessagePack::Internal::ObjectSerializationInfo*, ::System::Reflection::Emit::TypeBuilder*, ::System::Reflection::Emit::ILGenerator*, ::Il2CppArray<::MessagePack::Internal::DynamicObjectTypeBuilder__DeserializeInfo*>*, ::System::Reflection::Emit::LocalBuilder*, const ::MethodInfo*);
    struct Hook_BuildDeserializeInternalAssignFieldFromLocalVariableStringKey { static constexpr ::std::uintptr_t rva = 0x1DB42670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildDeserializeInternalAssignFieldFromLocalVariableStringKey"; using Fn = Fn_BuildDeserializeInternalAssignFieldFromLocalVariableStringKey; };
    static ::System::Void BuildDeserializeInternalAssignFieldFromLocalVariableStringKey(::MessagePack::Internal::ObjectSerializationInfo* a1, ::System::Reflection::Emit::TypeBuilder* a2, ::System::Reflection::Emit::ILGenerator* a3, ::Il2CppArray<::MessagePack::Internal::DynamicObjectTypeBuilder__DeserializeInfo*>* a4, ::System::Reflection::Emit::LocalBuilder* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALASSIGNFIELDFROMLOCALVARIABLESTRINGKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MessagePack::Internal::ObjectSerializationInfo*, ::System::Reflection::Emit::TypeBuilder*, ::System::Reflection::Emit::ILGenerator*, ::Il2CppArray<::MessagePack::Internal::DynamicObjectTypeBuilder__DeserializeInfo*>*, ::System::Reflection::Emit::LocalBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALASSIGNFIELDFROMLOCALVARIABLESTRINGKEY_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BuildDeserializeInternalAssignFieldFromLocalVariableIntKey = ::System::Void (*)(::System::Reflection::Emit::TypeBuilder*, ::MessagePack::Internal::ObjectSerializationInfo*, ::System::Reflection::Emit::ILGenerator*, ::Il2CppArray<::MessagePack::Internal::DynamicObjectTypeBuilder__DeserializeInfo*>*, ::System::Reflection::Emit::LocalBuilder*, ::System::Reflection::Emit::LocalBuilder*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BuildDeserializeInternalAssignFieldFromLocalVariableIntKey { static constexpr ::std::uintptr_t rva = 0x1DB43300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildDeserializeInternalAssignFieldFromLocalVariableIntKey"; using Fn = Fn_BuildDeserializeInternalAssignFieldFromLocalVariableIntKey; };
    static ::System::Void BuildDeserializeInternalAssignFieldFromLocalVariableIntKey(::System::Reflection::Emit::TypeBuilder* a1, ::MessagePack::Internal::ObjectSerializationInfo* a2, ::System::Reflection::Emit::ILGenerator* a3, ::Il2CppArray<::MessagePack::Internal::DynamicObjectTypeBuilder__DeserializeInfo*>* a4, ::System::Reflection::Emit::LocalBuilder* a5, ::System::Reflection::Emit::LocalBuilder* a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALASSIGNFIELDFROMLOCALVARIABLEINTKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::Emit::TypeBuilder*, ::MessagePack::Internal::ObjectSerializationInfo*, ::System::Reflection::Emit::ILGenerator*, ::Il2CppArray<::MessagePack::Internal::DynamicObjectTypeBuilder__DeserializeInfo*>*, ::System::Reflection::Emit::LocalBuilder*, ::System::Reflection::Emit::LocalBuilder*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALASSIGNFIELDFROMLOCALVARIABLEINTKEY_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_BuildDeserializeInternalCreateInstanceWithArguments = ::System::Void (*)(::MessagePack::Internal::ObjectSerializationInfo*, ::System::Reflection::Emit::ILGenerator*, ::Il2CppArray<::MessagePack::Internal::DynamicObjectTypeBuilder__DeserializeInfo*>*, ::System::Reflection::Emit::LocalBuilder*, const ::MethodInfo*);
    struct Hook_BuildDeserializeInternalCreateInstanceWithArguments { static constexpr ::std::uintptr_t rva = 0x1DB421C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildDeserializeInternalCreateInstanceWithArguments"; using Fn = Fn_BuildDeserializeInternalCreateInstanceWithArguments; };
    static ::System::Void BuildDeserializeInternalCreateInstanceWithArguments(::MessagePack::Internal::ObjectSerializationInfo* a1, ::System::Reflection::Emit::ILGenerator* a2, ::Il2CppArray<::MessagePack::Internal::DynamicObjectTypeBuilder__DeserializeInfo*>* a3, ::System::Reflection::Emit::LocalBuilder* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALCREATEINSTANCEWITHARGUMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MessagePack::Internal::ObjectSerializationInfo*, ::System::Reflection::Emit::ILGenerator*, ::Il2CppArray<::MessagePack::Internal::DynamicObjectTypeBuilder__DeserializeInfo*>*, ::System::Reflection::Emit::LocalBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALCREATEINSTANCEWITHARGUMENTS_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BuildDeserializeInternalDeserializationInfoArrayStringKey = ::Il2CppArray<::MessagePack::Internal::DynamicObjectTypeBuilder__DeserializeInfo*>* (*)(::MessagePack::Internal::ObjectSerializationInfo*, ::System::Reflection::Emit::ILGenerator*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BuildDeserializeInternalDeserializationInfoArrayStringKey { static constexpr ::std::uintptr_t rva = 0x1DB41A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildDeserializeInternalDeserializationInfoArrayStringKey"; using Fn = Fn_BuildDeserializeInternalDeserializationInfoArrayStringKey; };
    static ::Il2CppArray<::MessagePack::Internal::DynamicObjectTypeBuilder__DeserializeInfo*>* BuildDeserializeInternalDeserializationInfoArrayStringKey(::MessagePack::Internal::ObjectSerializationInfo* a1, ::System::Reflection::Emit::ILGenerator* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALDESERIALIZATIONINFOARRAYSTRINGKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::MessagePack::Internal::DynamicObjectTypeBuilder__DeserializeInfo*>* (*)(::MessagePack::Internal::ObjectSerializationInfo*, ::System::Reflection::Emit::ILGenerator*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALDESERIALIZATIONINFOARRAYSTRINGKEY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BuildDeserializeInternalDeserializationInfoArrayIntKey = ::Il2CppArray<::MessagePack::Internal::DynamicObjectTypeBuilder__DeserializeInfo*>* (*)(::MessagePack::Internal::ObjectSerializationInfo*, ::System::Reflection::Emit::ILGenerator*, ::System::Boolean, ::Il2CppObject**, ::System::Int32*, const ::MethodInfo*);
    struct Hook_BuildDeserializeInternalDeserializationInfoArrayIntKey { static constexpr ::std::uintptr_t rva = 0x1DB429D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildDeserializeInternalDeserializationInfoArrayIntKey"; using Fn = Fn_BuildDeserializeInternalDeserializationInfoArrayIntKey; };
    static ::Il2CppArray<::MessagePack::Internal::DynamicObjectTypeBuilder__DeserializeInfo*>* BuildDeserializeInternalDeserializationInfoArrayIntKey(::MessagePack::Internal::ObjectSerializationInfo* a1, ::System::Reflection::Emit::ILGenerator* a2, ::System::Boolean a3, ::Il2CppObject** a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALDESERIALIZATIONINFOARRAYINTKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::MessagePack::Internal::DynamicObjectTypeBuilder__DeserializeInfo*>* (*)(::MessagePack::Internal::ObjectSerializationInfo*, ::System::Reflection::Emit::ILGenerator*, ::System::Boolean, ::Il2CppObject**, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALDESERIALIZATIONINFOARRAYINTKEY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BuildDeserializeInternalDeserializeLoopIntKey = ::System::Void (*)(::System::Reflection::Emit::TypeBuilder*, ::System::Reflection::Emit::ILGenerator*, ::Il2CppObject*, ::MessagePack::Internal::ArgumentField*, ::MessagePack::Internal::ArgumentField*, ::Il2CppArray<::MessagePack::Internal::DynamicObjectTypeBuilder__DeserializeInfo*>*, ::System::Reflection::Emit::LocalBuilder*, ::System::Reflection::Emit::LocalBuilder*, ::System::Reflection::Emit::LocalBuilder*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BuildDeserializeInternalDeserializeLoopIntKey { static constexpr ::std::uintptr_t rva = 0x1DB43080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildDeserializeInternalDeserializeLoopIntKey"; using Fn = Fn_BuildDeserializeInternalDeserializeLoopIntKey; };
    static ::System::Void BuildDeserializeInternalDeserializeLoopIntKey(::System::Reflection::Emit::TypeBuilder* a1, ::System::Reflection::Emit::ILGenerator* a2, ::Il2CppObject* a3, ::MessagePack::Internal::ArgumentField* a4, ::MessagePack::Internal::ArgumentField* a5, ::Il2CppArray<::MessagePack::Internal::DynamicObjectTypeBuilder__DeserializeInfo*>* a6, ::System::Reflection::Emit::LocalBuilder* a7, ::System::Reflection::Emit::LocalBuilder* a8, ::System::Reflection::Emit::LocalBuilder* a9, ::System::Boolean a10, ::Il2CppObject* a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALDESERIALIZELOOPINTKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::Emit::TypeBuilder*, ::System::Reflection::Emit::ILGenerator*, ::Il2CppObject*, ::MessagePack::Internal::ArgumentField*, ::MessagePack::Internal::ArgumentField*, ::Il2CppArray<::MessagePack::Internal::DynamicObjectTypeBuilder__DeserializeInfo*>*, ::System::Reflection::Emit::LocalBuilder*, ::System::Reflection::Emit::LocalBuilder*, ::System::Reflection::Emit::LocalBuilder*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALDESERIALIZELOOPINTKEY_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_BuildDeserializeInternalDeserializeLoopStringKey = ::System::Void (*)(::System::Reflection::Emit::TypeBuilder*, ::System::Reflection::Emit::ILGenerator*, ::Il2CppObject*, ::MessagePack::Internal::ArgumentField*, ::MessagePack::Internal::ArgumentField*, ::Il2CppArray<::MessagePack::Internal::DynamicObjectTypeBuilder__DeserializeInfo*>*, ::System::Reflection::Emit::LocalBuilder*, ::System::Reflection::Emit::LocalBuilder*, ::System::Reflection::Emit::LocalBuilder*, ::System::Boolean, ::MessagePack::Internal::ObjectSerializationInfo*, const ::MethodInfo*);
    struct Hook_BuildDeserializeInternalDeserializeLoopStringKey { static constexpr ::std::uintptr_t rva = 0x1DB41E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildDeserializeInternalDeserializeLoopStringKey"; using Fn = Fn_BuildDeserializeInternalDeserializeLoopStringKey; };
    static ::System::Void BuildDeserializeInternalDeserializeLoopStringKey(::System::Reflection::Emit::TypeBuilder* a1, ::System::Reflection::Emit::ILGenerator* a2, ::Il2CppObject* a3, ::MessagePack::Internal::ArgumentField* a4, ::MessagePack::Internal::ArgumentField* a5, ::Il2CppArray<::MessagePack::Internal::DynamicObjectTypeBuilder__DeserializeInfo*>* a6, ::System::Reflection::Emit::LocalBuilder* a7, ::System::Reflection::Emit::LocalBuilder* a8, ::System::Reflection::Emit::LocalBuilder* a9, ::System::Boolean a10, ::MessagePack::Internal::ObjectSerializationInfo* a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALDESERIALIZELOOPSTRINGKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::Emit::TypeBuilder*, ::System::Reflection::Emit::ILGenerator*, ::Il2CppObject*, ::MessagePack::Internal::ArgumentField*, ::MessagePack::Internal::ArgumentField*, ::Il2CppArray<::MessagePack::Internal::DynamicObjectTypeBuilder__DeserializeInfo*>*, ::System::Reflection::Emit::LocalBuilder*, ::System::Reflection::Emit::LocalBuilder*, ::System::Reflection::Emit::LocalBuilder*, ::System::Boolean, ::MessagePack::Internal::ObjectSerializationInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALDESERIALIZELOOPSTRINGKEY_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_BuildDeserializeInternalTryReadNil = ::System::Void (*)(::System::Type*, ::System::Reflection::Emit::ILGenerator*, ::MessagePack::Internal::ArgumentField*, const ::MethodInfo*);
    struct Hook_BuildDeserializeInternalTryReadNil { static constexpr ::std::uintptr_t rva = 0x1DB404E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildDeserializeInternalTryReadNil"; using Fn = Fn_BuildDeserializeInternalTryReadNil; };
    static ::System::Void BuildDeserializeInternalTryReadNil(::System::Type* a1, ::System::Reflection::Emit::ILGenerator* a2, ::MessagePack::Internal::ArgumentField* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALTRYREADNIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, ::System::Reflection::Emit::ILGenerator*, ::MessagePack::Internal::ArgumentField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALTRYREADNIL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BuildDeserializeInternalDepthUnStep = ::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::MessagePack::Internal::ArgumentField*, const ::MethodInfo*);
    struct Hook_BuildDeserializeInternalDepthUnStep { static constexpr ::std::uintptr_t rva = 0x1DB41840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildDeserializeInternalDepthUnStep"; using Fn = Fn_BuildDeserializeInternalDepthUnStep; };
    static ::System::Void BuildDeserializeInternalDepthUnStep(::System::Reflection::Emit::ILGenerator* a1, ::MessagePack::Internal::ArgumentField* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALDEPTHUNSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::MessagePack::Internal::ArgumentField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALDEPTHUNSTEP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BuildDeserializeInternalOnAfterDeserialize = ::System::Void (*)(::System::Type*, ::MessagePack::Internal::ObjectSerializationInfo*, ::System::Reflection::Emit::ILGenerator*, ::System::Reflection::Emit::LocalBuilder*, const ::MethodInfo*);
    struct Hook_BuildDeserializeInternalOnAfterDeserialize { static constexpr ::std::uintptr_t rva = 0x1DB412A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildDeserializeInternalOnAfterDeserialize"; using Fn = Fn_BuildDeserializeInternalOnAfterDeserialize; };
    static ::System::Void BuildDeserializeInternalOnAfterDeserialize(::System::Type* a1, ::MessagePack::Internal::ObjectSerializationInfo* a2, ::System::Reflection::Emit::ILGenerator* a3, ::System::Reflection::Emit::LocalBuilder* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALONAFTERDESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, ::MessagePack::Internal::ObjectSerializationInfo*, ::System::Reflection::Emit::ILGenerator*, ::System::Reflection::Emit::LocalBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALONAFTERDESERIALIZE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BuildDeserializeInternalResolver = ::System::Reflection::Emit::LocalBuilder* (*)(::MessagePack::Internal::ObjectSerializationInfo*, ::System::Reflection::Emit::ILGenerator*, ::MessagePack::Internal::ArgumentField*, const ::MethodInfo*);
    struct Hook_BuildDeserializeInternalResolver { static constexpr ::std::uintptr_t rva = 0x1DB40E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildDeserializeInternalResolver"; using Fn = Fn_BuildDeserializeInternalResolver; };
    static ::System::Reflection::Emit::LocalBuilder* BuildDeserializeInternalResolver(::MessagePack::Internal::ObjectSerializationInfo* a1, ::System::Reflection::Emit::ILGenerator* a2, ::MessagePack::Internal::ArgumentField* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALRESOLVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Emit::LocalBuilder* (*)(::MessagePack::Internal::ObjectSerializationInfo*, ::System::Reflection::Emit::ILGenerator*, ::MessagePack::Internal::ArgumentField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALRESOLVER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BuildDeserializeInternalReadHeaderLength = ::System::Reflection::Emit::LocalBuilder* (*)(::MessagePack::Internal::ObjectSerializationInfo*, ::System::Reflection::Emit::ILGenerator*, ::MessagePack::Internal::ArgumentField*, const ::MethodInfo*);
    struct Hook_BuildDeserializeInternalReadHeaderLength { static constexpr ::std::uintptr_t rva = 0x1DB40D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildDeserializeInternalReadHeaderLength"; using Fn = Fn_BuildDeserializeInternalReadHeaderLength; };
    static ::System::Reflection::Emit::LocalBuilder* BuildDeserializeInternalReadHeaderLength(::MessagePack::Internal::ObjectSerializationInfo* a1, ::System::Reflection::Emit::ILGenerator* a2, ::MessagePack::Internal::ArgumentField* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALREADHEADERLENGTH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Emit::LocalBuilder* (*)(::MessagePack::Internal::ObjectSerializationInfo*, ::System::Reflection::Emit::ILGenerator*, ::MessagePack::Internal::ArgumentField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALREADHEADERLENGTH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BuildDeserializeInternalDepthStep = ::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::MessagePack::Internal::ArgumentField*, ::MessagePack::Internal::ArgumentField*, const ::MethodInfo*);
    struct Hook_BuildDeserializeInternalDepthStep { static constexpr ::std::uintptr_t rva = 0x1DB40C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildDeserializeInternalDepthStep"; using Fn = Fn_BuildDeserializeInternalDepthStep; };
    static ::System::Void BuildDeserializeInternalDepthStep(::System::Reflection::Emit::ILGenerator* a1, ::MessagePack::Internal::ArgumentField* a2, ::MessagePack::Internal::ArgumentField* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALDEPTHSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::MessagePack::Internal::ArgumentField*, ::MessagePack::Internal::ArgumentField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALDEPTHSTEP_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BuildDeserializeInternalCreateInstance = ::System::Void (*)(::System::Type*, ::MessagePack::Internal::ObjectSerializationInfo*, ::System::Reflection::Emit::ILGenerator*, ::System::Reflection::Emit::LocalBuilder*, const ::MethodInfo*);
    struct Hook_BuildDeserializeInternalCreateInstance { static constexpr ::std::uintptr_t rva = 0x1DB409F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildDeserializeInternalCreateInstance"; using Fn = Fn_BuildDeserializeInternalCreateInstance; };
    static ::System::Void BuildDeserializeInternalCreateInstance(::System::Type* a1, ::MessagePack::Internal::ObjectSerializationInfo* a2, ::System::Reflection::Emit::ILGenerator* a3, ::System::Reflection::Emit::LocalBuilder* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALCREATEINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, ::MessagePack::Internal::ObjectSerializationInfo*, ::System::Reflection::Emit::ILGenerator*, ::System::Reflection::Emit::LocalBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALCREATEINSTANCE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BuildDeserializeInternalDeserializeValueAssignDirectly = ::System::Void (*)(::System::Reflection::Emit::TypeBuilder*, ::System::Reflection::Emit::ILGenerator*, ::MessagePack::Internal::DynamicObjectTypeBuilder__DeserializeInfo*, ::System::Int32, ::Il2CppObject*, ::MessagePack::Internal::ArgumentField*, ::MessagePack::Internal::ArgumentField*, ::System::Reflection::Emit::LocalBuilder*, ::System::Reflection::Emit::LocalBuilder*, const ::MethodInfo*);
    struct Hook_BuildDeserializeInternalDeserializeValueAssignDirectly { static constexpr ::std::uintptr_t rva = 0x1DB44560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildDeserializeInternalDeserializeValueAssignDirectly"; using Fn = Fn_BuildDeserializeInternalDeserializeValueAssignDirectly; };
    static ::System::Void BuildDeserializeInternalDeserializeValueAssignDirectly(::System::Reflection::Emit::TypeBuilder* a1, ::System::Reflection::Emit::ILGenerator* a2, ::MessagePack::Internal::DynamicObjectTypeBuilder__DeserializeInfo* a3, ::System::Int32 a4, ::Il2CppObject* a5, ::MessagePack::Internal::ArgumentField* a6, ::MessagePack::Internal::ArgumentField* a7, ::System::Reflection::Emit::LocalBuilder* a8, ::System::Reflection::Emit::LocalBuilder* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALDESERIALIZEVALUEASSIGNDIRECTLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::Emit::TypeBuilder*, ::System::Reflection::Emit::ILGenerator*, ::MessagePack::Internal::DynamicObjectTypeBuilder__DeserializeInfo*, ::System::Int32, ::Il2CppObject*, ::MessagePack::Internal::ArgumentField*, ::MessagePack::Internal::ArgumentField*, ::System::Reflection::Emit::LocalBuilder*, ::System::Reflection::Emit::LocalBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALDESERIALIZEVALUEASSIGNDIRECTLY_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_BuildDeserializeInternalDeserializeValueAssignLocalVariable = ::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::MessagePack::Internal::DynamicObjectTypeBuilder__DeserializeInfo*, ::System::Int32, ::Il2CppObject*, ::MessagePack::Internal::ArgumentField*, ::MessagePack::Internal::ArgumentField*, ::System::Reflection::Emit::LocalBuilder*, ::System::Reflection::Emit::LocalBuilder*, const ::MethodInfo*);
    struct Hook_BuildDeserializeInternalDeserializeValueAssignLocalVariable { static constexpr ::std::uintptr_t rva = 0x1DB455C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildDeserializeInternalDeserializeValueAssignLocalVariable"; using Fn = Fn_BuildDeserializeInternalDeserializeValueAssignLocalVariable; };
    static ::System::Void BuildDeserializeInternalDeserializeValueAssignLocalVariable(::System::Reflection::Emit::ILGenerator* a1, ::MessagePack::Internal::DynamicObjectTypeBuilder__DeserializeInfo* a2, ::System::Int32 a3, ::Il2CppObject* a4, ::MessagePack::Internal::ArgumentField* a5, ::MessagePack::Internal::ArgumentField* a6, ::System::Reflection::Emit::LocalBuilder* a7, ::System::Reflection::Emit::LocalBuilder* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALDESERIALIZEVALUEASSIGNLOCALVARIABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::MessagePack::Internal::DynamicObjectTypeBuilder__DeserializeInfo*, ::System::Int32, ::Il2CppObject*, ::MessagePack::Internal::ArgumentField*, ::MessagePack::Internal::ArgumentField*, ::System::Reflection::Emit::LocalBuilder*, ::System::Reflection::Emit::LocalBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_BUILDDESERIALIZEINTERNALDESERIALIZEVALUEASSIGNLOCALVARIABLE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicObjectTypeBuilder) == 0x10, "DynamicObjectTypeBuilder size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal
