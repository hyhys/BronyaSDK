#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RESOURCES_RESOURCEMANAGER_CULTURENAMERESOURCESETPAIR_CTOR_OFFSET UNITYSDK_OFFSET(0x1E27E4C0)

namespace System::Resources {
namespace offsets {
struct ResourceManager__CultureNameResourceSetPair_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 527u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lastResourceSet = 0x10u;
    static constexpr ::std::size_t kField_lastCultureName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E27E4C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResourceManager__CultureNameResourceSetPair_TypeDefinitionIndex = 527u;
#pragma pack(push, 1)
class ResourceManager__CultureNameResourceSetPair : public ::Il2CppObject {
public:
    ::System::Resources::ResourceSet* lastResourceSet; // 0x10
    ::System::String* lastCultureName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E27E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_CULTURENAMERESOURCESETPAIR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_CULTURENAMERESOURCESETPAIR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResourceManager__CultureNameResourceSetPair) == 0x20, "ResourceManager__CultureNameResourceSetPair size mismatch");
static_assert(offsetof(ResourceManager__CultureNameResourceSetPair, lastResourceSet) == 0x10, "ResourceManager__CultureNameResourceSetPair.lastResourceSet offset mismatch");
static_assert(offsetof(ResourceManager__CultureNameResourceSetPair, lastCultureName) == 0x18, "ResourceManager__CultureNameResourceSetPair.lastCultureName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Resources
