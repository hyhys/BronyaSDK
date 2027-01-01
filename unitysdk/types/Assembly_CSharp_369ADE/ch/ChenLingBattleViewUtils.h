#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEVIEWUTILS_CTOR_OFFSET UNITYSDK_OFFSET(0xDCA1290)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEVIEWUTILS_BINDPLAYABLEDIRECTOR_OFFSET UNITYSDK_OFFSET(0xDCA0BE0)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct ChenLingBattleViewUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79975u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCA1290u;
    static constexpr ::std::uintptr_t kRva_BindPlayableDirector = 0xDCA0BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleViewUtils_TypeDefinitionIndex = 79975u;
#pragma pack(push, 1)
class ChenLingBattleViewUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCA1290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEVIEWUTILS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEVIEWUTILS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BindPlayableDirector = ::System::Void (*)(::UnityEngine::Playables::PlayableDirector*, ::Il2CppList<::UnityEngine::Animator*>*, const ::MethodInfo*);
    struct Hook_BindPlayableDirector { static constexpr ::std::uintptr_t rva = 0xDCA0BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindPlayableDirector"; using Fn = Fn_BindPlayableDirector; };
    static ::System::Void BindPlayableDirector(::UnityEngine::Playables::PlayableDirector* a1, ::Il2CppList<::UnityEngine::Animator*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEVIEWUTILS_BINDPLAYABLEDIRECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableDirector*, ::Il2CppList<::UnityEngine::Animator*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEVIEWUTILS_BINDPLAYABLEDIRECTOR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleViewUtils) == 0x10, "ChenLingBattleViewUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
