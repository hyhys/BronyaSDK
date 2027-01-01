#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/es/ES_ParticleComponent.h"

#define ENVIROMENTSYSTEMV2SPACE_ES_FOGPARTICLECOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0x170249E0)
#define ENVIROMENTSYSTEMV2SPACE_ES_FOGPARTICLECOMPONENT_INIT_OFFSET UNITYSDK_OFFSET(0x17022FC0)
#define ENVIROMENTSYSTEMV2SPACE_ES_FOGPARTICLECOMPONENT_TICK_OFFSET UNITYSDK_OFFSET(0x17023D80)
#define ENVIROMENTSYSTEMV2SPACE_ES_FOGPARTICLECOMPONENT_GAEIODHPDLE_OFFSET UNITYSDK_OFFSET(0x17023020)
#define ENVIROMENTSYSTEMV2SPACE_ES_FOGPARTICLECOMPONENT_BLIKCEIJELI_OFFSET UNITYSDK_OFFSET(0x17023E70)

namespace EnviromentSystemV2Space {
namespace offsets {
struct ES_FogParticleComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51233u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170249E0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x17022FC0u;
    static constexpr int kSlot_Init = 18;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17023D80u;
    static constexpr int kSlot_Tick = 15;
    static constexpr ::std::uintptr_t kRva_GAEIODHPDLE = 0x17023020u;
    static constexpr ::std::uintptr_t kRva_BLIKCEIJELI = 0x17023E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ES_FogParticleComponent_TypeDefinitionIndex = 51233u;
#pragma pack(push, 1)
class ES_FogParticleComponent : public ::EnviromentSystemV2Space::ES_ParticleComponent {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170249E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ES_FOGPARTICLECOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ES_FOGPARTICLECOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x17022FC0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ES_FOGPARTICLECOMPONENT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ES_FOGPARTICLECOMPONENT_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17023D80u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ES_FOGPARTICLECOMPONENT_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ES_FOGPARTICLECOMPONENT_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_GAEIODHPDLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GAEIODHPDLE { static constexpr ::std::uintptr_t rva = 0x17023020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAEIODHPDLE"; using Fn = Fn_GAEIODHPDLE; };
    ::System::Void GAEIODHPDLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ES_FOGPARTICLECOMPONENT_GAEIODHPDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ES_FOGPARTICLECOMPONENT_GAEIODHPDLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BLIKCEIJELI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BLIKCEIJELI { static constexpr ::std::uintptr_t rva = 0x17023E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLIKCEIJELI"; using Fn = Fn_BLIKCEIJELI; };
    ::System::Void BLIKCEIJELI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ES_FOGPARTICLECOMPONENT_BLIKCEIJELI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ES_FOGPARTICLECOMPONENT_BLIKCEIJELI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ES_FogParticleComponent) == 0x90, "ES_FogParticleComponent size mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
