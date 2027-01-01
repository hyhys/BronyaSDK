#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITENTRANCECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDF754E0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITENTRANCECONFIG_HOKENEHPKKJ_OFFSET UNITYSDK_OFFSET(0xDF74FB0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITENTRANCECONFIG_AMDCLNJMDHO_OFFSET UNITYSDK_OFFSET(0xDF75020)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITENTRANCECONFIG_DNGBFNNLMIA_OFFSET UNITYSDK_OFFSET(0xDF751B0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonSkillHitEntranceConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86340u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Duration = 0x18u;
    static constexpr ::std::size_t kField_m_StartProgressCurve = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF754E0u;
    static constexpr ::std::uintptr_t kRva_HOKENEHPKKJ = 0xDF74FB0u;
    static constexpr ::std::uintptr_t kRva_AMDCLNJMDHO = 0xDF75020u;
    static constexpr ::std::uintptr_t kRva_DNGBFNNLMIA = 0xDF751B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonSkillHitEntranceConfig_TypeDefinitionIndex = 86340u;
#pragma pack(push, 1)
class DiceyDungeonSkillHitEntranceConfig : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single m_Duration; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::AnimationCurve* m_StartProgressCurve; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF754E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITENTRANCECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITENTRANCECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HOKENEHPKKJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HOKENEHPKKJ { static constexpr ::std::uintptr_t rva = 0xDF74FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOKENEHPKKJ"; using Fn = Fn_HOKENEHPKKJ; };
    ::System::Single HOKENEHPKKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITENTRANCECONFIG_HOKENEHPKKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITENTRANCECONFIG_HOKENEHPKKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AMDCLNJMDHO = ::System::Void (*)(::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitEntranceConfig*, ::System::Single, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_AMDCLNJMDHO { static constexpr ::std::uintptr_t rva = 0xDF75020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMDCLNJMDHO"; using Fn = Fn_AMDCLNJMDHO; };
    static ::System::Void AMDCLNJMDHO(::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitEntranceConfig* a1, ::System::Single a2, ::Il2CppArray<::System::Single>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITENTRANCECONFIG_AMDCLNJMDHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitEntranceConfig*, ::System::Single, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITENTRANCECONFIG_AMDCLNJMDHO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DNGBFNNLMIA = ::System::Void (*)(::UnityEngine::AnimationCurve*, ::System::Single, ::Il2CppArray<::System::Single>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DNGBFNNLMIA { static constexpr ::std::uintptr_t rva = 0xDF751B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNGBFNNLMIA"; using Fn = Fn_DNGBFNNLMIA; };
    static ::System::Void DNGBFNNLMIA(::UnityEngine::AnimationCurve* a1, ::System::Single a2, ::Il2CppArray<::System::Single>* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITENTRANCECONFIG_DNGBFNNLMIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::AnimationCurve*, ::System::Single, ::Il2CppArray<::System::Single>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITENTRANCECONFIG_DNGBFNNLMIA_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonSkillHitEntranceConfig) == 0x28, "DiceyDungeonSkillHitEntranceConfig size mismatch");
static_assert(offsetof(DiceyDungeonSkillHitEntranceConfig, m_Duration) == 0x18, "DiceyDungeonSkillHitEntranceConfig.m_Duration offset mismatch");
static_assert(offsetof(DiceyDungeonSkillHitEntranceConfig, m_StartProgressCurve) == 0x20, "DiceyDungeonSkillHitEntranceConfig.m_StartProgressCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
