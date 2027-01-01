#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_RUNTIME_SERIALIZATION_OPTIONALFIELDATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E301A50)
#define SYSTEM_RUNTIME_SERIALIZATION_OPTIONALFIELDATTRIBUTE_SET_VERSIONADDED_OFFSET UNITYSDK_OFFSET(0x1E301A60)

namespace System::Runtime::Serialization {
namespace offsets {
struct OptionalFieldAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1120u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_versionAdded = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E301A50u;
    static constexpr ::std::uintptr_t kRva_set_VersionAdded = 0x1E301A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OptionalFieldAttribute_TypeDefinitionIndex = 1120u;
#pragma pack(push, 1)
class OptionalFieldAttribute : public ::System::Attribute {
public:
    ::System::Int32 versionAdded; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E301A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OPTIONALFIELDATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OPTIONALFIELDATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VersionAdded = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_VersionAdded { static constexpr ::std::uintptr_t rva = 0x1E301A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VersionAdded"; using Fn = Fn_set_VersionAdded; };
    ::System::Void set_VersionAdded(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OPTIONALFIELDATTRIBUTE_SET_VERSIONADDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OPTIONALFIELDATTRIBUTE_SET_VERSIONADDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OptionalFieldAttribute) == 0x18, "OptionalFieldAttribute size mismatch");
static_assert(offsetof(OptionalFieldAttribute, versionAdded) == 0x10, "OptionalFieldAttribute.versionAdded offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization
