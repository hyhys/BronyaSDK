#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_RUNTIME_SERIALIZATION_DATACONTRACTATTRIBUTE_GET_ISREFERENCE_OFFSET UNITYSDK_OFFSET(0x2102BD20)

namespace System::Runtime::Serialization {
namespace offsets {
struct DataContractAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3706u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isReference = 0x10u;
    static constexpr ::std::uintptr_t kRva_get_IsReference = 0x2102BD20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DataContractAttribute_TypeDefinitionIndex = 3706u;
#pragma pack(push, 1)
class DataContractAttribute : public ::System::Attribute {
public:
    ::System::Boolean isReference; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_IsReference = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReference { static constexpr ::std::uintptr_t rva = 0x2102BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReference"; using Fn = Fn_get_IsReference; };
    ::System::Boolean get_IsReference(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_DATACONTRACTATTRIBUTE_GET_ISREFERENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_DATACONTRACTATTRIBUTE_GET_ISREFERENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DataContractAttribute) == 0x18, "DataContractAttribute size mismatch");
static_assert(offsetof(DataContractAttribute, isReference) == 0x10, "DataContractAttribute.isReference offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization
