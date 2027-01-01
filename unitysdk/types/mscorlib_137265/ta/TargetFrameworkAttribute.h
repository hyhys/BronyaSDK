#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_RUNTIME_VERSIONING_TARGETFRAMEWORKATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E307230)
#define SYSTEM_RUNTIME_VERSIONING_TARGETFRAMEWORKATTRIBUTE_SET_FRAMEWORKDISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x1E3072A0)

namespace System::Runtime::Versioning {
namespace offsets {
struct TargetFrameworkAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1092u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__frameworkDisplayName = 0x10u;
    static constexpr ::std::size_t kField__frameworkName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E307230u;
    static constexpr ::std::uintptr_t kRva_set_FrameworkDisplayName = 0x1E3072A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TargetFrameworkAttribute_TypeDefinitionIndex = 1092u;
#pragma pack(push, 1)
class TargetFrameworkAttribute : public ::System::Attribute {
public:
    ::System::String* _frameworkDisplayName; // 0x10
    ::System::String* _frameworkName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E307230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_VERSIONING_TARGETFRAMEWORKATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_VERSIONING_TARGETFRAMEWORKATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_FrameworkDisplayName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_FrameworkDisplayName { static constexpr ::std::uintptr_t rva = 0x1E3072A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FrameworkDisplayName"; using Fn = Fn_set_FrameworkDisplayName; };
    ::System::Void set_FrameworkDisplayName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_VERSIONING_TARGETFRAMEWORKATTRIBUTE_SET_FRAMEWORKDISPLAYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_VERSIONING_TARGETFRAMEWORKATTRIBUTE_SET_FRAMEWORKDISPLAYNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TargetFrameworkAttribute) == 0x20, "TargetFrameworkAttribute size mismatch");
static_assert(offsetof(TargetFrameworkAttribute, _frameworkDisplayName) == 0x10, "TargetFrameworkAttribute._frameworkDisplayName offset mismatch");
static_assert(offsetof(TargetFrameworkAttribute, _frameworkName) == 0x18, "TargetFrameworkAttribute._frameworkName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Versioning
