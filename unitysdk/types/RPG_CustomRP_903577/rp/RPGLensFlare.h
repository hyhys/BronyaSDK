#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/cu/CustomVolumeComponent.h"

#define RPG_CUSTOMRP_RPGLENSFLARE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC66CB0)

namespace RPG::CustomRP {
namespace offsets {
struct RPGLensFlare_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39409u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC66CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGLensFlare_TypeDefinitionIndex = 39409u;
#pragma pack(push, 1)
class RPGLensFlare : public ::RPG::CustomRP::CustomVolumeComponent {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC66CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGLENSFLARE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGLENSFLARE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGLensFlare) == 0x38, "RPGLensFlare size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
