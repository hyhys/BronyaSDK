#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_HPFNMMMLOAG_CTOR_OFFSET UNITYSDK_OFFSET(0xF97E0)

namespace RPG::Client::FullBody {
namespace offsets {
struct GrounderQuadruped__HPFNMMMLOAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77627u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GOIKIMDAHDA = 0x0u;
    static constexpr ::std::size_t kField_EEHPALPMDPG = 0x8u;
    static constexpr ::std::size_t kField_NIDAPHBEMDE = 0x10u;
    static constexpr ::std::size_t kField_JGMJNJPDNHG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF97E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GrounderQuadruped__HPFNMMMLOAG_TypeDefinitionIndex = 77627u;
#pragma pack(push, 1)
struct GrounderQuadruped__HPFNMMMLOAG {
    ::RPG::Client::FullBody::IKSolver* GOIKIMDAHDA; // 0x0
    ::UnityEngine::Transform* EEHPALPMDPG; // 0x8
    ::UnityEngine::Quaternion NIDAPHBEMDE; // 0x10
    ::RPG::Client::FullBody::Grounding__ODHIKODJAHF* JGMJNJPDNHG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolver*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF97E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::FullBody::IKSolver* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_HPFNMMMLOAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolver*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_HPFNMMMLOAG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GrounderQuadruped__HPFNMMMLOAG) == 0x28, "GrounderQuadruped__HPFNMMMLOAG size mismatch");
static_assert(offsetof(GrounderQuadruped__HPFNMMMLOAG, GOIKIMDAHDA) == 0x0, "GrounderQuadruped__HPFNMMMLOAG.GOIKIMDAHDA offset mismatch");
static_assert(offsetof(GrounderQuadruped__HPFNMMMLOAG, EEHPALPMDPG) == 0x8, "GrounderQuadruped__HPFNMMMLOAG.EEHPALPMDPG offset mismatch");
static_assert(offsetof(GrounderQuadruped__HPFNMMMLOAG, NIDAPHBEMDE) == 0x10, "GrounderQuadruped__HPFNMMMLOAG.NIDAPHBEMDE offset mismatch");
static_assert(offsetof(GrounderQuadruped__HPFNMMMLOAG, JGMJNJPDNHG) == 0x20, "GrounderQuadruped__HPFNMMMLOAG.JGMJNJPDNHG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FullBody
