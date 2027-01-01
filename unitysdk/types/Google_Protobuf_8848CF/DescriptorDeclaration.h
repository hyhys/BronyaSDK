#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORDECLARATION_CTOR_OFFSET UNITYSDK_OFFSET(0x1D807790)
#define GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORDECLARATION_GET_STARTLINE_OFFSET UNITYSDK_OFFSET(0x1D807780)
#define GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORDECLARATION_FROMPROTO_OFFSET UNITYSDK_OFFSET(0x1D8079B0)

namespace Google::Protobuf::Reflection {
namespace offsets {
struct DescriptorDeclaration_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5544u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LeadingComments_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LeadingDetachedComments_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Descriptor_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TrailingComments_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_EndLine_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_StartColumn_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_StartLine_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_EndColumn_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D807790u;
    static constexpr ::std::uintptr_t kRva_get_StartLine = 0x1D807780u;
    static constexpr ::std::uintptr_t kRva_FromProto = 0x1D8079B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DescriptorDeclaration_TypeDefinitionIndex = 5544u;
#pragma pack(push, 1)
class DescriptorDeclaration : public ::Il2CppObject {
public:
    ::System::String* m_LeadingComments_k_u_BackingField; // 0x10
    ::Il2CppObject* m_LeadingDetachedComments_k_u_BackingField; // 0x18
    ::Google::Protobuf::Reflection::IDescriptor* m_Descriptor_k_u_BackingField; // 0x20
    ::System::String* m_TrailingComments_k_u_BackingField; // 0x28
    ::System::Int32 m_EndLine_k_u_BackingField; // 0x30
    ::System::Int32 m_StartColumn_k_u_BackingField; // 0x34
    ::System::Int32 m_StartLine_k_u_BackingField; // 0x38
    ::System::Int32 m_EndColumn_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Google::Protobuf::Reflection::IDescriptor*, ::Google::Protobuf::Reflection::SourceCodeInfo__Types__Location*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D807790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Google::Protobuf::Reflection::IDescriptor* a1, ::Google::Protobuf::Reflection::SourceCodeInfo__Types__Location* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORDECLARATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::Reflection::IDescriptor*, ::Google::Protobuf::Reflection::SourceCodeInfo__Types__Location*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORDECLARATION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_StartLine = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartLine { static constexpr ::std::uintptr_t rva = 0x1D807780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartLine"; using Fn = Fn_get_StartLine; };
    ::System::Int32 get_StartLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORDECLARATION_GET_STARTLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORDECLARATION_GET_STARTLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FromProto = ::Google::Protobuf::Reflection::DescriptorDeclaration* (*)(::Google::Protobuf::Reflection::IDescriptor*, ::Google::Protobuf::Reflection::SourceCodeInfo__Types__Location*, const ::MethodInfo*);
    struct Hook_FromProto { static constexpr ::std::uintptr_t rva = 0x1D8079B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromProto"; using Fn = Fn_FromProto; };
    static ::Google::Protobuf::Reflection::DescriptorDeclaration* FromProto(::Google::Protobuf::Reflection::IDescriptor* a1, ::Google::Protobuf::Reflection::SourceCodeInfo__Types__Location* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORDECLARATION_FROMPROTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::DescriptorDeclaration* (*)(::Google::Protobuf::Reflection::IDescriptor*, ::Google::Protobuf::Reflection::SourceCodeInfo__Types__Location*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORDECLARATION_FROMPROTO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DescriptorDeclaration) == 0x40, "DescriptorDeclaration size mismatch");
static_assert(offsetof(DescriptorDeclaration, m_LeadingComments_k_u_BackingField) == 0x10, "DescriptorDeclaration.m_LeadingComments_k_u_BackingField offset mismatch");
static_assert(offsetof(DescriptorDeclaration, m_LeadingDetachedComments_k_u_BackingField) == 0x18, "DescriptorDeclaration.m_LeadingDetachedComments_k_u_BackingField offset mismatch");
static_assert(offsetof(DescriptorDeclaration, m_Descriptor_k_u_BackingField) == 0x20, "DescriptorDeclaration.m_Descriptor_k_u_BackingField offset mismatch");
static_assert(offsetof(DescriptorDeclaration, m_TrailingComments_k_u_BackingField) == 0x28, "DescriptorDeclaration.m_TrailingComments_k_u_BackingField offset mismatch");
static_assert(offsetof(DescriptorDeclaration, m_EndLine_k_u_BackingField) == 0x30, "DescriptorDeclaration.m_EndLine_k_u_BackingField offset mismatch");
static_assert(offsetof(DescriptorDeclaration, m_StartColumn_k_u_BackingField) == 0x34, "DescriptorDeclaration.m_StartColumn_k_u_BackingField offset mismatch");
static_assert(offsetof(DescriptorDeclaration, m_StartLine_k_u_BackingField) == 0x38, "DescriptorDeclaration.m_StartLine_k_u_BackingField offset mismatch");
static_assert(offsetof(DescriptorDeclaration, m_EndColumn_k_u_BackingField) == 0x3C, "DescriptorDeclaration.m_EndColumn_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::Reflection
