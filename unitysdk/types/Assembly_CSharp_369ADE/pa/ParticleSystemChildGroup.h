#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PARTICLESYSTEMCHILDGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xEE9BEF0)
#define RPG_CLIENT_PARTICLESYSTEMCHILDGROUP_ONPARENTGROUPALPHACHANGE_OFFSET UNITYSDK_OFFSET(0xEE9B290)
#define RPG_CLIENT_PARTICLESYSTEMCHILDGROUP_START_OFFSET UNITYSDK_OFFSET(0xEE9B680)
#define RPG_CLIENT_PARTICLESYSTEMCHILDGROUP_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEE9BC20)
#define RPG_CLIENT_PARTICLESYSTEMCHILDGROUP_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xEE9B710)
#define RPG_CLIENT_PARTICLESYSTEMCHILDGROUP_NBECJPONNCD_OFFSET UNITYSDK_OFFSET(0xEE9BBB0)

namespace RPG::Client {
namespace offsets {
struct ParticleSystemChildGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72167u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MAOLIHGPIBE = 0x18u;
    static constexpr ::std::size_t kField_JKPMONKOGMC = 0x20u;
    static constexpr ::std::size_t kField_NGHFFBMAABI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE9BEF0u;
    static constexpr ::std::uintptr_t kRva_OnParentGroupAlphaChange = 0xEE9B290u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEE9B680u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEE9BC20u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xEE9B710u;
    static constexpr ::std::uintptr_t kRva_NBECJPONNCD = 0xEE9BBB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystemChildGroup_TypeDefinitionIndex = 72167u;
#pragma pack(push, 1)
class ParticleSystemChildGroup : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::RPG::Client::ParticleSystemGroup*>* MAOLIHGPIBE; // 0x18
    ::Il2CppList<::UnityEngine::ParticleSystemRenderer*>* JKPMONKOGMC; // 0x20
    ::RPG::Client::ParticleSystemGroup* NGHFFBMAABI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE9BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTICLESYSTEMCHILDGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTICLESYSTEMCHILDGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnParentGroupAlphaChange = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnParentGroupAlphaChange { static constexpr ::std::uintptr_t rva = 0xEE9B290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnParentGroupAlphaChange"; using Fn = Fn_OnParentGroupAlphaChange; };
    ::System::Void OnParentGroupAlphaChange(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTICLESYSTEMCHILDGROUP_ONPARENTGROUPALPHACHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTICLESYSTEMCHILDGROUP_ONPARENTGROUPALPHACHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEE9B680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTICLESYSTEMCHILDGROUP_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTICLESYSTEMCHILDGROUP_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEE9BC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTICLESYSTEMCHILDGROUP_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTICLESYSTEMCHILDGROUP_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xEE9B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTICLESYSTEMCHILDGROUP_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTICLESYSTEMCHILDGROUP_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NBECJPONNCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NBECJPONNCD { static constexpr ::std::uintptr_t rva = 0xEE9BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBECJPONNCD"; using Fn = Fn_NBECJPONNCD; };
    ::System::Void NBECJPONNCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTICLESYSTEMCHILDGROUP_NBECJPONNCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTICLESYSTEMCHILDGROUP_NBECJPONNCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystemChildGroup) == 0x30, "ParticleSystemChildGroup size mismatch");
static_assert(offsetof(ParticleSystemChildGroup, MAOLIHGPIBE) == 0x18, "ParticleSystemChildGroup.MAOLIHGPIBE offset mismatch");
static_assert(offsetof(ParticleSystemChildGroup, JKPMONKOGMC) == 0x20, "ParticleSystemChildGroup.JKPMONKOGMC offset mismatch");
static_assert(offsetof(ParticleSystemChildGroup, NGHFFBMAABI) == 0x28, "ParticleSystemChildGroup.NGHFFBMAABI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
