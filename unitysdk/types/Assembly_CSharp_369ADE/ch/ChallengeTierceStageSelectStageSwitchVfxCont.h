#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTAGESWITCHVFXCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBFA2E0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTAGESWITCHVFXCONTROL_GET_SELECTEDSTAGEINDEX_OFFSET UNITYSDK_OFFSET(0xDBFA1B0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTAGESWITCHVFXCONTROL_SET_SELECTEDSTAGEINDEX_OFFSET UNITYSDK_OFFSET(0xDBFA1F0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTAGESWITCHVFXCONTROL_HJIJNEFPEEN_OFFSET UNITYSDK_OFFSET(0xDBFA270)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceStageSelectStageSwitchVfxControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87006u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FDABGHPCMKC = 0x18u;
    static constexpr ::std::size_t kField_m_Animation = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBFA2E0u;
    static constexpr ::std::uintptr_t kRva_get_SelectedStageIndex = 0xDBFA1B0u;
    static constexpr ::std::uintptr_t kRva_set_SelectedStageIndex = 0xDBFA1F0u;
    static constexpr ::std::uintptr_t kRva_HJIJNEFPEEN = 0xDBFA270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceStageSelectStageSwitchVfxControl_TypeDefinitionIndex = 87006u;
#pragma pack(push, 1)
class ChallengeTierceStageSelectStageSwitchVfxControl : public ::UnityEngine::MonoBehaviour {
public:
    ::std::uint8_t FDABGHPCMKC[0x8]; // 0x18 (opaque: System.Nullable<System.Int32>)
    ::UnityEngine::Animation* m_Animation; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBFA2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTAGESWITCHVFXCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTAGESWITCHVFXCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectedStageIndex = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedStageIndex { static constexpr ::std::uintptr_t rva = 0xDBFA1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedStageIndex"; using Fn = Fn_get_SelectedStageIndex; };
    ::Il2CppObject* get_SelectedStageIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTAGESWITCHVFXCONTROL_GET_SELECTEDSTAGEINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTAGESWITCHVFXCONTROL_GET_SELECTEDSTAGEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectedStageIndex = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_SelectedStageIndex { static constexpr ::std::uintptr_t rva = 0xDBFA1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectedStageIndex"; using Fn = Fn_set_SelectedStageIndex; };
    ::System::Void set_SelectedStageIndex(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTAGESWITCHVFXCONTROL_SET_SELECTEDSTAGEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTAGESWITCHVFXCONTROL_SET_SELECTEDSTAGEINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HJIJNEFPEEN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HJIJNEFPEEN { static constexpr ::std::uintptr_t rva = 0xDBFA270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJIJNEFPEEN"; using Fn = Fn_HJIJNEFPEEN; };
    ::System::Void HJIJNEFPEEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTAGESWITCHVFXCONTROL_HJIJNEFPEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTAGESWITCHVFXCONTROL_HJIJNEFPEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceStageSelectStageSwitchVfxControl) == 0x28, "ChallengeTierceStageSelectStageSwitchVfxControl size mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStageSwitchVfxControl, FDABGHPCMKC) == 0x18, "ChallengeTierceStageSelectStageSwitchVfxControl.FDABGHPCMKC offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStageSwitchVfxControl, m_Animation) == 0x20, "ChallengeTierceStageSelectStageSwitchVfxControl.m_Animation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
