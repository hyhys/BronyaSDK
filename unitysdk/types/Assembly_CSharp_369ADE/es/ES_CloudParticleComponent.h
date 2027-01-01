#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/es/ES_ParticleComponent.h"

#define ENVIROMENTSYSTEMV2SPACE_ES_CLOUDPARTICLECOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0x17022EC0)
#define ENVIROMENTSYSTEMV2SPACE_ES_CLOUDPARTICLECOMPONENT_INIT_OFFSET UNITYSDK_OFFSET(0x17021F60)
#define ENVIROMENTSYSTEMV2SPACE_ES_CLOUDPARTICLECOMPONENT_AEOAIJGAGJH_OFFSET UNITYSDK_OFFSET(0x17022240)
#define ENVIROMENTSYSTEMV2SPACE_ES_CLOUDPARTICLECOMPONENT_NIGFADGHBBD_OFFSET UNITYSDK_OFFSET(0x17022AC0)

namespace EnviromentSystemV2Space {
namespace offsets {
struct ES_CloudParticleComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51232u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17022EC0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x17021F60u;
    static constexpr int kSlot_Init = 18;
    static constexpr ::std::uintptr_t kRva_AEOAIJGAGJH = 0x17022240u;
    static constexpr ::std::uintptr_t kRva_NIGFADGHBBD = 0x17022AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ES_CloudParticleComponent_TypeDefinitionIndex = 51232u;
#pragma pack(push, 1)
class ES_CloudParticleComponent : public ::EnviromentSystemV2Space::ES_ParticleComponent {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17022EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ES_CLOUDPARTICLECOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ES_CLOUDPARTICLECOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x17021F60u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ES_CLOUDPARTICLECOMPONENT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ES_CLOUDPARTICLECOMPONENT_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_AEOAIJGAGJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AEOAIJGAGJH { static constexpr ::std::uintptr_t rva = 0x17022240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEOAIJGAGJH"; using Fn = Fn_AEOAIJGAGJH; };
    ::System::Void AEOAIJGAGJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ES_CLOUDPARTICLECOMPONENT_AEOAIJGAGJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ES_CLOUDPARTICLECOMPONENT_AEOAIJGAGJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NIGFADGHBBD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NIGFADGHBBD { static constexpr ::std::uintptr_t rva = 0x17022AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIGFADGHBBD"; using Fn = Fn_NIGFADGHBBD; };
    ::System::Void NIGFADGHBBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ES_CLOUDPARTICLECOMPONENT_NIGFADGHBBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ES_CLOUDPARTICLECOMPONENT_NIGFADGHBBD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ES_CloudParticleComponent) == 0x90, "ES_CloudParticleComponent size mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
