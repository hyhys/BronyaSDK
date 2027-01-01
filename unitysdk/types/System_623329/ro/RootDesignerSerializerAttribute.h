#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_COMPONENTMODEL_DESIGN_SERIALIZATION_ROOTDESIGNERSERIALIZERATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x21191FF0)
#define SYSTEM_COMPONENTMODEL_DESIGN_SERIALIZATION_ROOTDESIGNERSERIALIZERATTRIBUTE_GET_TYPEID_OFFSET UNITYSDK_OFFSET(0x21192000)

namespace System::ComponentModel::Design::Serialization {
namespace offsets {
struct RootDesignerSerializerAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2662u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_serializerBaseTypeName = 0x10u;
    static constexpr ::std::size_t kField_serializerTypeName = 0x18u;
    static constexpr ::std::size_t kField_typeId = 0x20u;
    static constexpr ::std::size_t kField_reloadable = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21191FF0u;
    static constexpr ::std::uintptr_t kRva_get_TypeId = 0x21192000u;
    static constexpr int kSlot_get_TypeId = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RootDesignerSerializerAttribute_TypeDefinitionIndex = 2662u;
#pragma pack(push, 1)
class RootDesignerSerializerAttribute : public ::System::Attribute {
public:
    ::System::String* serializerBaseTypeName; // 0x10
    ::System::String* serializerTypeName; // 0x18
    ::System::String* typeId; // 0x20
    ::System::Boolean reloadable; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21191FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_DESIGN_SERIALIZATION_ROOTDESIGNERSERIALIZERATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_DESIGN_SERIALIZATION_ROOTDESIGNERSERIALIZERATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_TypeId = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeId { static constexpr ::std::uintptr_t rva = 0x21192000u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_TypeId"; using Fn = Fn_get_TypeId; };
    ::Il2CppObject* get_TypeId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_DESIGN_SERIALIZATION_ROOTDESIGNERSERIALIZERATTRIBUTE_GET_TYPEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_DESIGN_SERIALIZATION_ROOTDESIGNERSERIALIZERATTRIBUTE_GET_TYPEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_TypeId() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RootDesignerSerializerAttribute) == 0x30, "RootDesignerSerializerAttribute size mismatch");
static_assert(offsetof(RootDesignerSerializerAttribute, serializerBaseTypeName) == 0x10, "RootDesignerSerializerAttribute.serializerBaseTypeName offset mismatch");
static_assert(offsetof(RootDesignerSerializerAttribute, serializerTypeName) == 0x18, "RootDesignerSerializerAttribute.serializerTypeName offset mismatch");
static_assert(offsetof(RootDesignerSerializerAttribute, typeId) == 0x20, "RootDesignerSerializerAttribute.typeId offset mismatch");
static_assert(offsetof(RootDesignerSerializerAttribute, reloadable) == 0x28, "RootDesignerSerializerAttribute.reloadable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel::Design::Serialization
