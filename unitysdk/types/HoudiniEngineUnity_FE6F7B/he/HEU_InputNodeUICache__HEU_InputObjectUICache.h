#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_INPUTNODEUICACHE_HEU_INPUTOBJECTUICACHE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8E87D0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_InputNodeUICache__HEU_InputObjectUICache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42043u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8E87D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_InputNodeUICache__HEU_InputObjectUICache_TypeDefinitionIndex = 42043u;
#pragma pack(push, 1)
class HEU_InputNodeUICache__HEU_InputObjectUICache : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8E87D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTNODEUICACHE_HEU_INPUTOBJECTUICACHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTNODEUICACHE_HEU_INPUTOBJECTUICACHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_InputNodeUICache__HEU_InputObjectUICache) == 0x10, "HEU_InputNodeUICache__HEU_InputObjectUICache size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
