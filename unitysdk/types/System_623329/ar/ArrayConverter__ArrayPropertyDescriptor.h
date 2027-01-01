#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ty/TypeConverter__SimplePropertyDescriptor.h"

#define SYSTEM_COMPONENTMODEL_ARRAYCONVERTER_ARRAYPROPERTYDESCRIPTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x2118B5C0)

namespace System::ComponentModel {
namespace offsets {
struct ArrayConverter__ArrayPropertyDescriptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2560u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_index = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2118B5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ArrayConverter__ArrayPropertyDescriptor_TypeDefinitionIndex = 2560u;
#pragma pack(push, 1)
class ArrayConverter__ArrayPropertyDescriptor : public ::System::ComponentModel::TypeConverter__SimplePropertyDescriptor {
public:
    ::System::Int32 index; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, ::System::Type*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2118B5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, ::System::Type* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_ARRAYCONVERTER_ARRAYPROPERTYDESCRIPTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::Type*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_ARRAYCONVERTER_ARRAYPROPERTYDESCRIPTOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ArrayConverter__ArrayPropertyDescriptor) == 0x98, "ArrayConverter__ArrayPropertyDescriptor size mismatch");
static_assert(offsetof(ArrayConverter__ArrayPropertyDescriptor, index) == 0x90, "ArrayConverter__ArrayPropertyDescriptor.index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
