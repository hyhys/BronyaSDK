#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITYENGINE_RENDERING_VOLUMECOMPONENTDEPRECATED_CTOR_OFFSET UNITYSDK_OFFSET(0x21487C90)

namespace UnityEngine::Rendering {
namespace offsets {
struct VolumeComponentDeprecated_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37302u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21487C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumeComponentDeprecated_TypeDefinitionIndex = 37302u;
#pragma pack(push, 1)
class VolumeComponentDeprecated : public ::System::Attribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21487C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMECOMPONENTDEPRECATED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMECOMPONENTDEPRECATED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumeComponentDeprecated) == 0x10, "VolumeComponentDeprecated size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
