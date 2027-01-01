#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGUI3DENTRANCEVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xDCA39E0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGUI3DENTRANCEVIEW_SETSTAGE_OFFSET UNITYSDK_OFFSET(0xDCA28C0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGUI3DENTRANCEVIEW_REPLAYTIMELINE_OFFSET UNITYSDK_OFFSET(0xDCA3040)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGUI3DENTRANCEVIEW_GETDECKID_OFFSET UNITYSDK_OFFSET(0xDCA2CB0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGUI3DENTRANCEVIEW_GETRANDOMDECK_OFFSET UNITYSDK_OFFSET(0xDCA32D0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGUI3DENTRANCEVIEW_GETSOLDIERMODELPATH_OFFSET UNITYSDK_OFFSET(0xDCA2F00)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGUI3DENTRANCEVIEW_SHOWTIMELINE_OFFSET UNITYSDK_OFFSET(0xDCA3740)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct ChenLingUI3DEntranceView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79792u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Anchors = 0x18u;
    static constexpr ::std::size_t kField_m_TimeLines = 0x20u;
    static constexpr ::std::size_t kField_m_Models = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCA39E0u;
    static constexpr ::std::uintptr_t kRva_SetStage = 0xDCA28C0u;
    static constexpr ::std::uintptr_t kRva_ReplayTimeLine = 0xDCA3040u;
    static constexpr ::std::uintptr_t kRva_m_GetDeckID = 0xDCA2CB0u;
    static constexpr ::std::uintptr_t kRva_m_GetRandomDeck = 0xDCA32D0u;
    static constexpr ::std::uintptr_t kRva_m_GetSoldierModelPath = 0xDCA2F00u;
    static constexpr ::std::uintptr_t kRva_m_ShowTimeLine = 0xDCA3740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingUI3DEntranceView_TypeDefinitionIndex = 79792u;
#pragma pack(push, 1)
class ChenLingUI3DEntranceView : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass0_0 = ::RPG::Client::ChenLingBattle::ChenLingUI3DEntranceView__u_u_c_u_DisplayClass0_0;
    ::Il2CppArray<::UnityEngine::Transform*>* Anchors; // 0x18
    ::Il2CppList<::UnityEngine::Playables::PlayableDirector*>* m_TimeLines; // 0x20
    ::Il2CppList<::UnityEngine::GameObject*>* m_Models; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCA39E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGUI3DENTRANCEVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGUI3DENTRANCEVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetStage = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::UIPrefabLoader*, const ::MethodInfo*);
    struct Hook_SetStage { static constexpr ::std::uintptr_t rva = 0xDCA28C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStage"; using Fn = Fn_SetStage; };
    ::System::Void SetStage(::System::UInt32 a1, ::RPG::Client::UIPrefabLoader* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGUI3DENTRANCEVIEW_SETSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::UIPrefabLoader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGUI3DENTRANCEVIEW_SETSTAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReplayTimeLine = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReplayTimeLine { static constexpr ::std::uintptr_t rva = 0xDCA3040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplayTimeLine"; using Fn = Fn_ReplayTimeLine; };
    ::System::Void ReplayTimeLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGUI3DENTRANCEVIEW_REPLAYTIMELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGUI3DENTRANCEVIEW_REPLAYTIMELINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDeckID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetDeckID { static constexpr ::std::uintptr_t rva = 0xDCA2CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDeckID"; using Fn = Fn_m_GetDeckID; };
    ::System::UInt32 m_GetDeckID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGUI3DENTRANCEVIEW_GETDECKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGUI3DENTRANCEVIEW_GETDECKID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRandomDeck = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetRandomDeck { static constexpr ::std::uintptr_t rva = 0xDCA32D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRandomDeck"; using Fn = Fn_m_GetRandomDeck; };
    ::System::UInt32 m_GetRandomDeck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGUI3DENTRANCEVIEW_GETRANDOMDECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGUI3DENTRANCEVIEW_GETRANDOMDECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSoldierModelPath = ::System::String* (*)(void*, ::RPG::Client::ChenLingBattle::CardConfig*, const ::MethodInfo*);
    struct Hook_m_GetSoldierModelPath { static constexpr ::std::uintptr_t rva = 0xDCA2F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSoldierModelPath"; using Fn = Fn_m_GetSoldierModelPath; };
    ::System::String* m_GetSoldierModelPath(::RPG::Client::ChenLingBattle::CardConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGUI3DENTRANCEVIEW_GETSOLDIERMODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::ChenLingBattle::CardConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGUI3DENTRANCEVIEW_GETSOLDIERMODELPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowTimeLine = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_m_ShowTimeLine { static constexpr ::std::uintptr_t rva = 0xDCA3740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowTimeLine"; using Fn = Fn_m_ShowTimeLine; };
    ::System::Void m_ShowTimeLine(::UnityEngine::Transform* a1, ::UnityEngine::Animator* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGUI3DENTRANCEVIEW_SHOWTIMELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGUI3DENTRANCEVIEW_SHOWTIMELINE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingUI3DEntranceView) == 0x30, "ChenLingUI3DEntranceView size mismatch");
static_assert(offsetof(ChenLingUI3DEntranceView, Anchors) == 0x18, "ChenLingUI3DEntranceView.Anchors offset mismatch");
static_assert(offsetof(ChenLingUI3DEntranceView, m_TimeLines) == 0x20, "ChenLingUI3DEntranceView.m_TimeLines offset mismatch");
static_assert(offsetof(ChenLingUI3DEntranceView, m_Models) == 0x28, "ChenLingUI3DEntranceView.m_Models offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
