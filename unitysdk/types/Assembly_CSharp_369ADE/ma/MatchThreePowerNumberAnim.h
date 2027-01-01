#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MATCHTHREEPOWERNUMBERANIM_CTOR_OFFSET UNITYSDK_OFFSET(0xE9BE5B0)
#define RPG_CLIENT_MATCHTHREEPOWERNUMBERANIM_PLAYANIM_OFFSET UNITYSDK_OFFSET(0xE9BE430)
#define RPG_CLIENT_MATCHTHREEPOWERNUMBERANIM_STOPANIM_OFFSET UNITYSDK_OFFSET(0xE9BE4E0)
#define RPG_CLIENT_MATCHTHREEPOWERNUMBERANIM_UPDATE_OFFSET UNITYSDK_OFFSET(0xE9BE520)

namespace RPG::Client {
namespace offsets {
struct MatchThreePowerNumberAnim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69086u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fillAmount = 0x18u;
    static constexpr ::std::size_t kField_m_Start = 0x1Cu;
    static constexpr ::std::size_t kField_m_End = 0x20u;
    static constexpr ::std::size_t kField_m_Playing = 0x24u;
    static constexpr ::std::size_t kField_m_Text = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9BE5B0u;
    static constexpr ::std::uintptr_t kRva_PlayAnim = 0xE9BE430u;
    static constexpr ::std::uintptr_t kRva_StopAnim = 0xE9BE4E0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE9BE520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreePowerNumberAnim_TypeDefinitionIndex = 69086u;
#pragma pack(push, 1)
class MatchThreePowerNumberAnim : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single fillAmount; // 0x18
    ::System::Int32 m_Start; // 0x1C
    ::System::Int32 m_End; // 0x20
    ::System::Boolean m_Playing; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::RPG::Client::LocalizedText* m_Text; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9BE5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPOWERNUMBERANIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPOWERNUMBERANIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayAnim = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PlayAnim { static constexpr ::std::uintptr_t rva = 0xE9BE430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAnim"; using Fn = Fn_PlayAnim; };
    ::System::Void PlayAnim(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPOWERNUMBERANIM_PLAYANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPOWERNUMBERANIM_PLAYANIM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StopAnim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopAnim { static constexpr ::std::uintptr_t rva = 0xE9BE4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopAnim"; using Fn = Fn_StopAnim; };
    ::System::Void StopAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPOWERNUMBERANIM_STOPANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPOWERNUMBERANIM_STOPANIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE9BE520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPOWERNUMBERANIM_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPOWERNUMBERANIM_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreePowerNumberAnim) == 0x30, "MatchThreePowerNumberAnim size mismatch");
static_assert(offsetof(MatchThreePowerNumberAnim, fillAmount) == 0x18, "MatchThreePowerNumberAnim.fillAmount offset mismatch");
static_assert(offsetof(MatchThreePowerNumberAnim, m_Start) == 0x1C, "MatchThreePowerNumberAnim.m_Start offset mismatch");
static_assert(offsetof(MatchThreePowerNumberAnim, m_End) == 0x20, "MatchThreePowerNumberAnim.m_End offset mismatch");
static_assert(offsetof(MatchThreePowerNumberAnim, m_Playing) == 0x24, "MatchThreePowerNumberAnim.m_Playing offset mismatch");
static_assert(offsetof(MatchThreePowerNumberAnim, m_Text) == 0x28, "MatchThreePowerNumberAnim.m_Text offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
