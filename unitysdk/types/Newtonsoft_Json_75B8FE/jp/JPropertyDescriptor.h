#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/pr/PropertyDescriptor.h"

#define NEWTONSOFT_JSON_LINQ_JPROPERTYDESCRIPTOR_GET_PROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0x1E386B20)

namespace Newtonsoft::Json::Linq {
namespace offsets {
struct JPropertyDescriptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9889u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_PropertyType = 0x1E386B20u;
    static constexpr int kSlot_get_PropertyType = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPropertyDescriptor_TypeDefinitionIndex = 9889u;
#pragma pack(push, 1)
class JPropertyDescriptor : public ::System::ComponentModel::PropertyDescriptor {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_PropertyType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyType { static constexpr ::std::uintptr_t rva = 0x1E386B20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_PropertyType"; using Fn = Fn_get_PropertyType; };
    ::System::Type* get_PropertyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTYDESCRIPTOR_GET_PROPERTYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTYDESCRIPTOR_GET_PROPERTYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_PropertyType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPropertyDescriptor) == 0x80, "JPropertyDescriptor size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Linq
