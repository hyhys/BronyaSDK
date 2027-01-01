#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/cu/CustomTypeDescriptor.h"

#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTIONPROVIDER_EMPTYCUSTOMTYPEDESCRIPTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x211A4800)

namespace System::ComponentModel {
namespace offsets {
struct TypeDescriptionProvider__EmptyCustomTypeDescriptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2635u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211A4800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeDescriptionProvider__EmptyCustomTypeDescriptor_TypeDefinitionIndex = 2635u;
#pragma pack(push, 1)
class TypeDescriptionProvider__EmptyCustomTypeDescriptor : public ::System::ComponentModel::CustomTypeDescriptor {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211A4800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTIONPROVIDER_EMPTYCUSTOMTYPEDESCRIPTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTIONPROVIDER_EMPTYCUSTOMTYPEDESCRIPTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeDescriptionProvider__EmptyCustomTypeDescriptor) == 0x18, "TypeDescriptionProvider__EmptyCustomTypeDescriptor size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
