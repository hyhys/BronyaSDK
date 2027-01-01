#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_FIELDCOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8327E0)
#define GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_FIELDCOLLECTION_INDECLARATIONORDER_OFFSET UNITYSDK_OFFSET(0x1D8327F0)
#define GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_FIELDCOLLECTION_INFIELDNUMBERORDER_OFFSET UNITYSDK_OFFSET(0x1D832810)
#define GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_FIELDCOLLECTION_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x1D832830)

namespace Google::Protobuf::Reflection {
namespace offsets {
struct MessageDescriptor__FieldCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5568u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_messageDescriptor = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8327E0u;
    static constexpr ::std::uintptr_t kRva_InDeclarationOrder = 0x1D8327F0u;
    static constexpr ::std::uintptr_t kRva_InFieldNumberOrder = 0x1D832810u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x1D832830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageDescriptor__FieldCollection_TypeDefinitionIndex = 5568u;
#pragma pack(push, 1)
class MessageDescriptor__FieldCollection : public ::Il2CppObject {
public:
    ::Google::Protobuf::Reflection::MessageDescriptor* messageDescriptor; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Google::Protobuf::Reflection::MessageDescriptor*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8327E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Google::Protobuf::Reflection::MessageDescriptor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_FIELDCOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::Reflection::MessageDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_FIELDCOLLECTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InDeclarationOrder = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_InDeclarationOrder { static constexpr ::std::uintptr_t rva = 0x1D8327F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InDeclarationOrder"; using Fn = Fn_InDeclarationOrder; };
    ::Il2CppObject* InDeclarationOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_FIELDCOLLECTION_INDECLARATIONORDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_FIELDCOLLECTION_INDECLARATIONORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InFieldNumberOrder = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_InFieldNumberOrder { static constexpr ::std::uintptr_t rva = 0x1D832810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InFieldNumberOrder"; using Fn = Fn_InFieldNumberOrder; };
    ::Il2CppObject* InFieldNumberOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_FIELDCOLLECTION_INFIELDNUMBERORDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_FIELDCOLLECTION_INFIELDNUMBERORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Item = ::Google::Protobuf::Reflection::FieldDescriptor* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x1D832830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::Google::Protobuf::Reflection::FieldDescriptor* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_FIELDCOLLECTION_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::FieldDescriptor* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_FIELDCOLLECTION_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageDescriptor__FieldCollection) == 0x18, "MessageDescriptor__FieldCollection size mismatch");
static_assert(offsetof(MessageDescriptor__FieldCollection, messageDescriptor) == 0x10, "MessageDescriptor__FieldCollection.messageDescriptor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::Reflection
