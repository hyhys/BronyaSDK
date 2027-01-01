#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHENLINGPREPARECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDD2B0D0)

namespace RPG::Client {
namespace offsets {
struct ChenLingPrepareConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75757u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DragDistance = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD2B0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingPrepareConfig_TypeDefinitionIndex = 75757u;
#pragma pack(push, 1)
class ChenLingPrepareConfig : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single DragDistance; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD2B0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPREPARECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPREPARECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingPrepareConfig) == 0x20, "ChenLingPrepareConfig size mismatch");
static_assert(offsetof(ChenLingPrepareConfig, DragDistance) == 0x18, "ChenLingPrepareConfig.DragDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
