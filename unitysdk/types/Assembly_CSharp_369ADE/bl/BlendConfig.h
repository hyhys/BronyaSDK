#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineBlendDefinition__Style.h"

#define RPG_CLIENT_BLENDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDB20A20)

namespace RPG::Client {
namespace offsets {
struct BlendConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72869u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_Style = 0x18u;
    static constexpr ::std::size_t kField_Time = 0x1Cu;
    static constexpr ::std::size_t kField_Curve = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB20A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlendConfig_TypeDefinitionIndex = 72869u;
#pragma pack(push, 1)
class BlendConfig : public ::Il2CppObject {
public:
    ::System::String* Name; // 0x10
    ::Cinemachine::CinemachineBlendDefinition__Style Style; // 0x18
    ::System::Single Time; // 0x1C
    ::UnityEngine::AnimationCurve* Curve; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB20A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLENDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLENDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlendConfig) == 0x28, "BlendConfig size mismatch");
static_assert(offsetof(BlendConfig, Name) == 0x10, "BlendConfig.Name offset mismatch");
static_assert(offsetof(BlendConfig, Style) == 0x18, "BlendConfig.Style offset mismatch");
static_assert(offsetof(BlendConfig, Time) == 0x1C, "BlendConfig.Time offset mismatch");
static_assert(offsetof(BlendConfig, Curve) == 0x20, "BlendConfig.Curve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
