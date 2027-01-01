#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROFILING_MEMORY_EXPERIMENTAL_METADATA_CTOR_OFFSET UNITYSDK_OFFSET(0x215B7A30)

namespace UnityEngine::Profiling::Memory::Experimental {
namespace offsets {
struct MetaData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4521u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_content = 0x10u;
    static constexpr ::std::size_t kField_platform = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215B7A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MetaData_TypeDefinitionIndex = 4521u;
#pragma pack(push, 1)
class MetaData : public ::Il2CppObject {
public:
    ::System::String* content; // 0x10
    ::System::String* platform; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215B7A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_MEMORY_EXPERIMENTAL_METADATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_MEMORY_EXPERIMENTAL_METADATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MetaData) == 0x20, "MetaData size mismatch");
static_assert(offsetof(MetaData, content) == 0x10, "MetaData.content offset mismatch");
static_assert(offsetof(MetaData, platform) == 0x18, "MetaData.platform offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Profiling::Memory::Experimental
