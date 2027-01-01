#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_NATIVECONTAINERSUPPORTSDEALLOCATEONJOBCOMPLETIONATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x21574360)

namespace Unity::Collections::LowLevel::Unsafe {
namespace offsets {
struct NativeContainerSupportsDeallocateOnJobCompletionAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3996u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21574360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeContainerSupportsDeallocateOnJobCompletionAttribute_TypeDefinitionIndex = 3996u;
#pragma pack(push, 1)
class NativeContainerSupportsDeallocateOnJobCompletionAttribute : public ::System::Attribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21574360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_NATIVECONTAINERSUPPORTSDEALLOCATEONJOBCOMPLETIONATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_NATIVECONTAINERSUPPORTSDEALLOCATEONJOBCOMPLETIONATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeContainerSupportsDeallocateOnJobCompletionAttribute) == 0x10, "NativeContainerSupportsDeallocateOnJobCompletionAttribute size mismatch");
UNITYSDK_DIAG_POP
} // namespace Unity::Collections::LowLevel::Unsafe
