#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_LAZYCATTRDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E25F150)

namespace System::Reflection {
namespace offsets {
struct CustomAttributeData__LazyCAttrData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 600u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_assembly = 0x10u;
    static constexpr ::std::size_t kField_data_length = 0x18u;
    static constexpr ::std::size_t kField_data = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E25F150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomAttributeData__LazyCAttrData_TypeDefinitionIndex = 600u;
#pragma pack(push, 1)
class CustomAttributeData__LazyCAttrData : public ::Il2CppObject {
public:
    ::System::Reflection::Assembly* assembly; // 0x10
    ::System::UInt32 data_length; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::IntPtr data; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E25F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_LAZYCATTRDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_LAZYCATTRDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomAttributeData__LazyCAttrData) == 0x28, "CustomAttributeData__LazyCAttrData size mismatch");
static_assert(offsetof(CustomAttributeData__LazyCAttrData, assembly) == 0x10, "CustomAttributeData__LazyCAttrData.assembly offset mismatch");
static_assert(offsetof(CustomAttributeData__LazyCAttrData, data_length) == 0x18, "CustomAttributeData__LazyCAttrData.data_length offset mismatch");
static_assert(offsetof(CustomAttributeData__LazyCAttrData, data) == 0x20, "CustomAttributeData__LazyCAttrData.data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
