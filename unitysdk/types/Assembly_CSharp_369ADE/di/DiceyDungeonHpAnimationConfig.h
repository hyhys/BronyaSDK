#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONHPANIMATIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDF4C390)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONHPANIMATIONCONFIG_EVALUATEPROGRESS_OFFSET UNITYSDK_OFFSET(0xDF4C230)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONHPANIMATIONCONFIG_GET_DURATION_OFFSET UNITYSDK_OFFSET(0xDF4C340)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonHpAnimationConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86235u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Duration = 0x18u;
    static constexpr ::std::size_t kField_m_AnimationCurve = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF4C390u;
    static constexpr ::std::uintptr_t kRva_EvaluateProgress = 0xDF4C230u;
    static constexpr ::std::uintptr_t kRva_get_Duration = 0xDF4C340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonHpAnimationConfig_TypeDefinitionIndex = 86235u;
#pragma pack(push, 1)
class DiceyDungeonHpAnimationConfig : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single m_Duration; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::AnimationCurve* m_AnimationCurve; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF4C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONHPANIMATIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONHPANIMATIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EvaluateProgress = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EvaluateProgress { static constexpr ::std::uintptr_t rva = 0xDF4C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateProgress"; using Fn = Fn_EvaluateProgress; };
    ::System::Single EvaluateProgress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONHPANIMATIONCONFIG_EVALUATEPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONHPANIMATIONCONFIG_EVALUATEPROGRESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Duration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Duration { static constexpr ::std::uintptr_t rva = 0xDF4C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Duration"; using Fn = Fn_get_Duration; };
    ::System::Single get_Duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONHPANIMATIONCONFIG_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONHPANIMATIONCONFIG_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonHpAnimationConfig) == 0x28, "DiceyDungeonHpAnimationConfig size mismatch");
static_assert(offsetof(DiceyDungeonHpAnimationConfig, m_Duration) == 0x18, "DiceyDungeonHpAnimationConfig.m_Duration offset mismatch");
static_assert(offsetof(DiceyDungeonHpAnimationConfig, m_AnimationCurve) == 0x20, "DiceyDungeonHpAnimationConfig.m_AnimationCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
