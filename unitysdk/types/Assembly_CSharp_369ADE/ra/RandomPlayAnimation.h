#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_RANDOMPLAYANIMATION_CTOR_OFFSET UNITYSDK_OFFSET(0xF26F4B0)
#define RPG_CLIENT_RANDOMPLAYANIMATION_START_OFFSET UNITYSDK_OFFSET(0xF26F270)
#define RPG_CLIENT_RANDOMPLAYANIMATION_CBHOJFMADLO_OFFSET UNITYSDK_OFFSET(0xF26F420)

namespace RPG::Client {
namespace offsets {
struct RandomPlayAnimation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71966u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDFCDMAPBFJ = 0x18u;
    static constexpr ::std::size_t kField_LFIEIDOKAJD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF26F4B0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF26F270u;
    static constexpr ::std::uintptr_t kRva_CBHOJFMADLO = 0xF26F420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RandomPlayAnimation_TypeDefinitionIndex = 71966u;
#pragma pack(push, 1)
class RandomPlayAnimation : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_PlayRandomly_d_u_1 = ::RPG::Client::RandomPlayAnimation__u_u_PlayRandomly_d_u_1;
    ::UnityEngine::Animator* JDFCDMAPBFJ; // 0x18
    ::Il2CppArray<::UnityEngine::AnimationClip*>* LFIEIDOKAJD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF26F4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMPLAYANIMATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMPLAYANIMATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF26F270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMPLAYANIMATION_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMPLAYANIMATION_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CBHOJFMADLO = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_CBHOJFMADLO { static constexpr ::std::uintptr_t rva = 0xF26F420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBHOJFMADLO"; using Fn = Fn_CBHOJFMADLO; };
    ::System::Collections::IEnumerator* CBHOJFMADLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMPLAYANIMATION_CBHOJFMADLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMPLAYANIMATION_CBHOJFMADLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RandomPlayAnimation) == 0x28, "RandomPlayAnimation size mismatch");
static_assert(offsetof(RandomPlayAnimation, JDFCDMAPBFJ) == 0x18, "RandomPlayAnimation.JDFCDMAPBFJ offset mismatch");
static_assert(offsetof(RandomPlayAnimation, LFIEIDOKAJD) == 0x20, "RandomPlayAnimation.LFIEIDOKAJD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
