#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_COMPONENTMODEL_EXTENDERPROVIDEDPROPERTYATTRIBUTE_GET_PROVIDER_OFFSET UNITYSDK_OFFSET(0x21197690)

namespace System::ComponentModel {
namespace offsets {
struct ExtenderProvidedPropertyAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2597u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_provider = 0x10u;
    static constexpr ::std::uintptr_t kRva_get_Provider = 0x21197690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExtenderProvidedPropertyAttribute_TypeDefinitionIndex = 2597u;
#pragma pack(push, 1)
class ExtenderProvidedPropertyAttribute : public ::System::Attribute {
public:
    ::System::ComponentModel::IExtenderProvider* provider; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Provider = ::System::ComponentModel::IExtenderProvider* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Provider { static constexpr ::std::uintptr_t rva = 0x21197690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Provider"; using Fn = Fn_get_Provider; };
    ::System::ComponentModel::IExtenderProvider* get_Provider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_EXTENDERPROVIDEDPROPERTYATTRIBUTE_GET_PROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::IExtenderProvider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_EXTENDERPROVIDEDPROPERTYATTRIBUTE_GET_PROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExtenderProvidedPropertyAttribute) == 0x18, "ExtenderProvidedPropertyAttribute size mismatch");
static_assert(offsetof(ExtenderProvidedPropertyAttribute, provider) == 0x10, "ExtenderProvidedPropertyAttribute.provider offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
