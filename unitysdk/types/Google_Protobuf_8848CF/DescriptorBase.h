#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D807740)
#define GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORBASE_GET_FULLNAME_OFFSET UNITYSDK_OFFSET(0x1D807750)
#define GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORBASE_GET_FILE_OFFSET UNITYSDK_OFFSET(0x1D807760)
#define GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORBASE_GETNESTEDDESCRIPTORLISTFORFIELD_OFFSET UNITYSDK_OFFSET(0x1D807770)

namespace Google::Protobuf::Reflection {
namespace offsets {
struct DescriptorBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5543u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FullName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_File_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D807740u;
    static constexpr int kSlot_get_Name = 4;
    static constexpr ::std::uintptr_t kRva_get_FullName = 0x1D807750u;
    static constexpr int kSlot_get_FullName = 5;
    static constexpr ::std::uintptr_t kRva_get_File = 0x1D807760u;
    static constexpr int kSlot_get_File = 6;
    static constexpr ::std::uintptr_t kRva_GetNestedDescriptorListForField = 0x1D807770u;
    static constexpr int kSlot_GetNestedDescriptorListForField = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DescriptorBase_TypeDefinitionIndex = 5543u;
#pragma pack(push, 1)
class DescriptorBase : public ::Il2CppObject {
public:
    ::System::String* m_FullName_k_u_BackingField; // 0x10
    ::Google::Protobuf::Reflection::FileDescriptor* m_File_k_u_BackingField; // 0x18
    ::System::Int32 m_Index_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Google::Protobuf::Reflection::FileDescriptor*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D807740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Google::Protobuf::Reflection::FileDescriptor* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::Reflection::FileDescriptor*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORBASE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_FullName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FullName { static constexpr ::std::uintptr_t rva = 0x1D807750u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_FullName"; using Fn = Fn_get_FullName; };
    ::System::String* get_FullName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORBASE_GET_FULLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORBASE_GET_FULLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_FullName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_File = ::Google::Protobuf::Reflection::FileDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_get_File { static constexpr ::std::uintptr_t rva = 0x1D807760u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_File"; using Fn = Fn_get_File; };
    ::Google::Protobuf::Reflection::FileDescriptor* get_File(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORBASE_GET_FILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::FileDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORBASE_GET_FILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::FileDescriptor* CallVirtual_get_File() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::FileDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetNestedDescriptorListForField = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetNestedDescriptorListForField { static constexpr ::std::uintptr_t rva = 0x1D807770u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetNestedDescriptorListForField"; using Fn = Fn_GetNestedDescriptorListForField; };
    ::Il2CppObject* GetNestedDescriptorListForField(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORBASE_GETNESTEDDESCRIPTORLISTFORFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORBASE_GETNESTEDDESCRIPTORLISTFORFIELD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetNestedDescriptorListForField(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DescriptorBase) == 0x28, "DescriptorBase size mismatch");
static_assert(offsetof(DescriptorBase, m_FullName_k_u_BackingField) == 0x10, "DescriptorBase.m_FullName_k_u_BackingField offset mismatch");
static_assert(offsetof(DescriptorBase, m_File_k_u_BackingField) == 0x18, "DescriptorBase.m_File_k_u_BackingField offset mismatch");
static_assert(offsetof(DescriptorBase, m_Index_k_u_BackingField) == 0x20, "DescriptorBase.m_Index_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::Reflection
