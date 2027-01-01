#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_DIAGNOSTICS_SWITCHLEVELATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x211BB5E0)
#define SYSTEM_DIAGNOSTICS_SWITCHLEVELATTRIBUTE_SET_SWITCHLEVELTYPE_OFFSET UNITYSDK_OFFSET(0x211BB650)

namespace System::Diagnostics {
namespace offsets {
struct SwitchLevelAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2535u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211BB5E0u;
    static constexpr ::std::uintptr_t kRva_set_SwitchLevelType = 0x211BB650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchLevelAttribute_TypeDefinitionIndex = 2535u;
#pragma pack(push, 1)
class SwitchLevelAttribute : public ::System::Attribute {
public:
    ::System::Type* type; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211BB5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_SWITCHLEVELATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_SWITCHLEVELATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_SwitchLevelType = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_set_SwitchLevelType { static constexpr ::std::uintptr_t rva = 0x211BB650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SwitchLevelType"; using Fn = Fn_set_SwitchLevelType; };
    ::System::Void set_SwitchLevelType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_SWITCHLEVELATTRIBUTE_SET_SWITCHLEVELTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_SWITCHLEVELATTRIBUTE_SET_SWITCHLEVELTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchLevelAttribute) == 0x18, "SwitchLevelAttribute size mismatch");
static_assert(offsetof(SwitchLevelAttribute, type) == 0x10, "SwitchLevelAttribute.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics
