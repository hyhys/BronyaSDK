#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_RUNTIME_SERIALIZATION_DATAMEMBERATTRIBUTE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x2102BD30)
#define SYSTEM_RUNTIME_SERIALIZATION_DATAMEMBERATTRIBUTE_GET_ORDER_OFFSET UNITYSDK_OFFSET(0x2102BD40)
#define SYSTEM_RUNTIME_SERIALIZATION_DATAMEMBERATTRIBUTE_GET_ISREQUIRED_OFFSET UNITYSDK_OFFSET(0x2102BD50)
#define SYSTEM_RUNTIME_SERIALIZATION_DATAMEMBERATTRIBUTE_GET_EMITDEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x2102BD60)

namespace System::Runtime::Serialization {
namespace offsets {
struct DataMemberAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3707u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_isRequired = 0x18u;
    static constexpr ::std::size_t kField_emitDefaultValue = 0x19u;
    static constexpr ::std::size_t kField_order = 0x1Cu;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x2102BD30u;
    static constexpr ::std::uintptr_t kRva_get_Order = 0x2102BD40u;
    static constexpr ::std::uintptr_t kRva_get_IsRequired = 0x2102BD50u;
    static constexpr ::std::uintptr_t kRva_get_EmitDefaultValue = 0x2102BD60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DataMemberAttribute_TypeDefinitionIndex = 3707u;
#pragma pack(push, 1)
class DataMemberAttribute : public ::System::Attribute {
public:
    ::System::String* name; // 0x10
    ::System::Boolean isRequired; // 0x18
    ::System::Boolean emitDefaultValue; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::Int32 order; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x2102BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_DATAMEMBERATTRIBUTE_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_DATAMEMBERATTRIBUTE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Order = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Order { static constexpr ::std::uintptr_t rva = 0x2102BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Order"; using Fn = Fn_get_Order; };
    ::System::Int32 get_Order(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_DATAMEMBERATTRIBUTE_GET_ORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_DATAMEMBERATTRIBUTE_GET_ORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRequired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRequired { static constexpr ::std::uintptr_t rva = 0x2102BD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRequired"; using Fn = Fn_get_IsRequired; };
    ::System::Boolean get_IsRequired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_DATAMEMBERATTRIBUTE_GET_ISREQUIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_DATAMEMBERATTRIBUTE_GET_ISREQUIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EmitDefaultValue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmitDefaultValue { static constexpr ::std::uintptr_t rva = 0x2102BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmitDefaultValue"; using Fn = Fn_get_EmitDefaultValue; };
    ::System::Boolean get_EmitDefaultValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_DATAMEMBERATTRIBUTE_GET_EMITDEFAULTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_DATAMEMBERATTRIBUTE_GET_EMITDEFAULTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DataMemberAttribute) == 0x20, "DataMemberAttribute size mismatch");
static_assert(offsetof(DataMemberAttribute, name) == 0x10, "DataMemberAttribute.name offset mismatch");
static_assert(offsetof(DataMemberAttribute, isRequired) == 0x18, "DataMemberAttribute.isRequired offset mismatch");
static_assert(offsetof(DataMemberAttribute, emitDefaultValue) == 0x19, "DataMemberAttribute.emitDefaultValue offset mismatch");
static_assert(offsetof(DataMemberAttribute, order) == 0x1C, "DataMemberAttribute.order offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization
