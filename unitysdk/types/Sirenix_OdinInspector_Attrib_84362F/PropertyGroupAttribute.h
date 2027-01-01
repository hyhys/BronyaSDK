#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SIRENIX_ODININSPECTOR_PROPERTYGROUPATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x20DE6880)
#define SIRENIX_ODININSPECTOR_PROPERTYGROUPATTRIBUTE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20DE68F0)
#define SIRENIX_ODININSPECTOR_PROPERTYGROUPATTRIBUTE_COMBINEVALUESWITH_OFFSET UNITYSDK_OFFSET(0x20DE6960)

namespace Sirenix::OdinInspector {
namespace offsets {
struct PropertyGroupAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10110u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x10u;
    static constexpr ::std::size_t kField_GroupName = 0x18u;
    static constexpr ::std::size_t kField_HideWhenChildrenAreInvisible = 0x20u;
    static constexpr ::std::size_t kField_AnimateVisibility = 0x21u;
    static constexpr ::std::size_t kField_Order = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DE6880u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20DE68F0u;
    static constexpr ::std::uintptr_t kRva_CombineValuesWith = 0x20DE6960u;
    static constexpr int kSlot_CombineValuesWith = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropertyGroupAttribute_TypeDefinitionIndex = 10110u;
#pragma pack(push, 1)
class PropertyGroupAttribute : public ::System::Attribute {
public:
    ::System::String* GroupID; // 0x10
    ::System::String* GroupName; // 0x18
    ::System::Boolean HideWhenChildrenAreInvisible; // 0x20
    ::System::Boolean AnimateVisibility; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::Single Order; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DE6880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIRENIX_ODININSPECTOR_PROPERTYGROUPATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIRENIX_ODININSPECTOR_PROPERTYGROUPATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20DE68F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIRENIX_ODININSPECTOR_PROPERTYGROUPATTRIBUTE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIRENIX_ODININSPECTOR_PROPERTYGROUPATTRIBUTE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CombineValuesWith = ::System::Void (*)(void*, ::Sirenix::OdinInspector::PropertyGroupAttribute*, const ::MethodInfo*);
    struct Hook_CombineValuesWith { static constexpr ::std::uintptr_t rva = 0x20DE6960u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CombineValuesWith"; using Fn = Fn_CombineValuesWith; };
    ::System::Void CombineValuesWith(::Sirenix::OdinInspector::PropertyGroupAttribute* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIRENIX_ODININSPECTOR_PROPERTYGROUPATTRIBUTE_COMBINEVALUESWITH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sirenix::OdinInspector::PropertyGroupAttribute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIRENIX_ODININSPECTOR_PROPERTYGROUPATTRIBUTE_COMBINEVALUESWITH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CombineValuesWith(::Sirenix::OdinInspector::PropertyGroupAttribute* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropertyGroupAttribute) == 0x28, "PropertyGroupAttribute size mismatch");
static_assert(offsetof(PropertyGroupAttribute, GroupID) == 0x10, "PropertyGroupAttribute.GroupID offset mismatch");
static_assert(offsetof(PropertyGroupAttribute, GroupName) == 0x18, "PropertyGroupAttribute.GroupName offset mismatch");
static_assert(offsetof(PropertyGroupAttribute, HideWhenChildrenAreInvisible) == 0x20, "PropertyGroupAttribute.HideWhenChildrenAreInvisible offset mismatch");
static_assert(offsetof(PropertyGroupAttribute, AnimateVisibility) == 0x21, "PropertyGroupAttribute.AnimateVisibility offset mismatch");
static_assert(offsetof(PropertyGroupAttribute, Order) == 0x24, "PropertyGroupAttribute.Order offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Sirenix::OdinInspector
