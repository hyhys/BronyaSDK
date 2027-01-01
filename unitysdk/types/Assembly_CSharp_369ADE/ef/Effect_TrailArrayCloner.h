#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TAMonoBase.h"

#define RPG_CLIENT_EFFECT_TRAILARRAYCLONER_CTOR_OFFSET UNITYSDK_OFFSET(0xE0CAAC0)

namespace RPG::Client {
namespace offsets {
struct Effect_TrailArrayCloner_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73751u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SourceSMR = 0x18u;
    static constexpr ::std::size_t kField_TargetBones = 0x20u;
    static constexpr ::std::size_t kField_GeneratedSMRs = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0CAAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_TrailArrayCloner_TypeDefinitionIndex = 73751u;
#pragma pack(push, 1)
class Effect_TrailArrayCloner : public ::RPG::Client::TAMonoBase {
public:
    ::UnityEngine::SkinnedMeshRenderer* SourceSMR; // 0x18
    ::Il2CppList<::UnityEngine::Transform*>* TargetBones; // 0x20
    ::Il2CppList<::UnityEngine::SkinnedMeshRenderer*>* GeneratedSMRs; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0CAAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAILARRAYCLONER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAILARRAYCLONER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_TrailArrayCloner) == 0x30, "Effect_TrailArrayCloner size mismatch");
static_assert(offsetof(Effect_TrailArrayCloner, SourceSMR) == 0x18, "Effect_TrailArrayCloner.SourceSMR offset mismatch");
static_assert(offsetof(Effect_TrailArrayCloner, TargetBones) == 0x20, "Effect_TrailArrayCloner.TargetBones offset mismatch");
static_assert(offsetof(Effect_TrailArrayCloner, GeneratedSMRs) == 0x28, "Effect_TrailArrayCloner.GeneratedSMRs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
