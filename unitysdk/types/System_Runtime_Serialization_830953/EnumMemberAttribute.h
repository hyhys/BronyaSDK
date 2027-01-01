#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_RUNTIME_SERIALIZATION_ENUMMEMBERATTRIBUTE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x2102BD70)
#define SYSTEM_RUNTIME_SERIALIZATION_ENUMMEMBERATTRIBUTE_GET_ISVALUESETEXPLICITLY_OFFSET UNITYSDK_OFFSET(0x2102BD80)

namespace System::Runtime::Serialization {
namespace offsets {
struct EnumMemberAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3708u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_value = 0x10u;
    static constexpr ::std::size_t kField_isValueSetExplicitly = 0x18u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x2102BD70u;
    static constexpr ::std::uintptr_t kRva_get_IsValueSetExplicitly = 0x2102BD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnumMemberAttribute_TypeDefinitionIndex = 3708u;
#pragma pack(push, 1)
class EnumMemberAttribute : public ::System::Attribute {
public:
    ::System::String* value; // 0x10
    ::System::Boolean isValueSetExplicitly; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Value = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x2102BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::String* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_ENUMMEMBERATTRIBUTE_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_ENUMMEMBERATTRIBUTE_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValueSetExplicitly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValueSetExplicitly { static constexpr ::std::uintptr_t rva = 0x2102BD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValueSetExplicitly"; using Fn = Fn_get_IsValueSetExplicitly; };
    ::System::Boolean get_IsValueSetExplicitly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_ENUMMEMBERATTRIBUTE_GET_ISVALUESETEXPLICITLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_ENUMMEMBERATTRIBUTE_GET_ISVALUESETEXPLICITLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnumMemberAttribute) == 0x20, "EnumMemberAttribute size mismatch");
static_assert(offsetof(EnumMemberAttribute, value) == 0x10, "EnumMemberAttribute.value offset mismatch");
static_assert(offsetof(EnumMemberAttribute, isValueSetExplicitly) == 0x18, "EnumMemberAttribute.isValueSetExplicitly offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization
