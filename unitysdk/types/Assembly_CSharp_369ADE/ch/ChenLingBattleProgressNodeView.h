#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEPROGRESSNODEVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xDCA0BD0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEPROGRESSNODEVIEW_CLEAR_OFFSET UNITYSDK_OFFSET(0xDCA0840)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEPROGRESSNODEVIEW_SETDOINGSTATE_OFFSET UNITYSDK_OFFSET(0xDCA08B0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEPROGRESSNODEVIEW_SETDONESTATE_OFFSET UNITYSDK_OFFSET(0xDCA0960)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEPROGRESSNODEVIEW_SAFESETACTIVE_OFFSET UNITYSDK_OFFSET(0xDCA0A00)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEPROGRESSNODEVIEW_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xDCA0A60)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct ChenLingBattleProgressNodeView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79974u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NodeTransform = 0x18u;
    static constexpr ::std::size_t kField_m_CompleteBg = 0x20u;
    static constexpr ::std::size_t kField_m_Light = 0x28u;
    static constexpr ::std::size_t kField_m_Tag = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCA0BD0u;
    static constexpr ::std::uintptr_t kRva_m_Clear = 0xDCA0840u;
    static constexpr ::std::uintptr_t kRva_m_SetDoingState = 0xDCA08B0u;
    static constexpr ::std::uintptr_t kRva_m_SetDoneState = 0xDCA0960u;
    static constexpr ::std::uintptr_t kRva_SafeSetActive = 0xDCA0A00u;
    static constexpr ::std::uintptr_t kRva_SetUpView = 0xDCA0A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleProgressNodeView_TypeDefinitionIndex = 79974u;
#pragma pack(push, 1)
class ChenLingBattleProgressNodeView : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* m_NodeTransform; // 0x18
    ::UnityEngine::Transform* m_CompleteBg; // 0x20
    ::UnityEngine::Transform* m_Light; // 0x28
    ::UnityEngine::Transform* m_Tag; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCA0BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEPROGRESSNODEVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEPROGRESSNODEVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Clear { static constexpr ::std::uintptr_t rva = 0xDCA0840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Clear"; using Fn = Fn_m_Clear; };
    ::System::Void m_Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEPROGRESSNODEVIEW_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEPROGRESSNODEVIEW_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetDoingState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetDoingState { static constexpr ::std::uintptr_t rva = 0xDCA08B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetDoingState"; using Fn = Fn_m_SetDoingState; };
    ::System::Void m_SetDoingState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEPROGRESSNODEVIEW_SETDOINGSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEPROGRESSNODEVIEW_SETDOINGSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetDoneState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetDoneState { static constexpr ::std::uintptr_t rva = 0xDCA0960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetDoneState"; using Fn = Fn_m_SetDoneState; };
    ::System::Void m_SetDoneState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEPROGRESSNODEVIEW_SETDONESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEPROGRESSNODEVIEW_SETDONESTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SafeSetActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SafeSetActive { static constexpr ::std::uintptr_t rva = 0xDCA0A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeSetActive"; using Fn = Fn_SafeSetActive; };
    ::System::Void SafeSetActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEPROGRESSNODEVIEW_SAFESETACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEPROGRESSNODEVIEW_SAFESETACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetUpView = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::ChenLingBattle::ChenLingBattleProgressNodeState, const ::MethodInfo*);
    struct Hook_SetUpView { static constexpr ::std::uintptr_t rva = 0xDCA0A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUpView"; using Fn = Fn_SetUpView; };
    ::System::Void SetUpView(::System::Boolean a1, ::RPG::Client::ChenLingBattle::ChenLingBattleProgressNodeState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEPROGRESSNODEVIEW_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::ChenLingBattle::ChenLingBattleProgressNodeState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEPROGRESSNODEVIEW_SETUPVIEW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleProgressNodeView) == 0x38, "ChenLingBattleProgressNodeView size mismatch");
static_assert(offsetof(ChenLingBattleProgressNodeView, m_NodeTransform) == 0x18, "ChenLingBattleProgressNodeView.m_NodeTransform offset mismatch");
static_assert(offsetof(ChenLingBattleProgressNodeView, m_CompleteBg) == 0x20, "ChenLingBattleProgressNodeView.m_CompleteBg offset mismatch");
static_assert(offsetof(ChenLingBattleProgressNodeView, m_Light) == 0x28, "ChenLingBattleProgressNodeView.m_Light offset mismatch");
static_assert(offsetof(ChenLingBattleProgressNodeView, m_Tag) == 0x30, "ChenLingBattleProgressNodeView.m_Tag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
