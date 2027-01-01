#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGPREPAREMODELVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xDCA28B0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGPREPAREMODELVIEW_SETDITHERALPHA_OFFSET UNITYSDK_OFFSET(0xDCA2430)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGPREPAREMODELVIEW_OPENSHADOW_OFFSET UNITYSDK_OFFSET(0xDCA2520)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGPREPAREMODELVIEW_CLOSESHADOW_OFFSET UNITYSDK_OFFSET(0xDCA2580)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGPREPAREMODELVIEW_SHOWPOSM_OFFSET UNITYSDK_OFFSET(0xDCA25E0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGPREPAREMODELVIEW_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xDCA2810)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGPREPAREMODELVIEW_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDCA2860)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct ChenLingPrepareModelView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79977u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DitherAlpha = 0x18u;
    static constexpr ::std::size_t kField_m_Transition = 0x20u;
    static constexpr ::std::size_t kField_m_MeshRenderer = 0x28u;
    static constexpr ::std::size_t kField_m_EnabledPOSM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCA28B0u;
    static constexpr ::std::uintptr_t kRva_SetDitherAlpha = 0xDCA2430u;
    static constexpr ::std::uintptr_t kRva_OpenShadow = 0xDCA2520u;
    static constexpr ::std::uintptr_t kRva_CloseShadow = 0xDCA2580u;
    static constexpr ::std::uintptr_t kRva_ShowPOSM = 0xDCA25E0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xDCA2810u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xDCA2860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingPrepareModelView_TypeDefinitionIndex = 79977u;
#pragma pack(push, 1)
class ChenLingPrepareModelView : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single m_DitherAlpha; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::BaseShaderPropertyTransition* m_Transition; // 0x20
    ::UnityEngine::MeshRenderer* m_MeshRenderer; // 0x28
    ::System::Boolean m_EnabledPOSM; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCA28B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGPREPAREMODELVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGPREPAREMODELVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDitherAlpha = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDitherAlpha { static constexpr ::std::uintptr_t rva = 0xDCA2430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDitherAlpha"; using Fn = Fn_SetDitherAlpha; };
    ::System::Void SetDitherAlpha(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGPREPAREMODELVIEW_SETDITHERALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGPREPAREMODELVIEW_SETDITHERALPHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OpenShadow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenShadow { static constexpr ::std::uintptr_t rva = 0xDCA2520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenShadow"; using Fn = Fn_OpenShadow; };
    ::System::Void OpenShadow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGPREPAREMODELVIEW_OPENSHADOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGPREPAREMODELVIEW_OPENSHADOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CloseShadow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloseShadow { static constexpr ::std::uintptr_t rva = 0xDCA2580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseShadow"; using Fn = Fn_CloseShadow; };
    ::System::Void CloseShadow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGPREPAREMODELVIEW_CLOSESHADOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGPREPAREMODELVIEW_CLOSESHADOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowPOSM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowPOSM { static constexpr ::std::uintptr_t rva = 0xDCA25E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPOSM"; using Fn = Fn_ShowPOSM; };
    ::System::Void ShowPOSM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGPREPAREMODELVIEW_SHOWPOSM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGPREPAREMODELVIEW_SHOWPOSM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xDCA2810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGPREPAREMODELVIEW_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGPREPAREMODELVIEW_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDCA2860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGPREPAREMODELVIEW_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGPREPAREMODELVIEW_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingPrepareModelView) == 0x38, "ChenLingPrepareModelView size mismatch");
static_assert(offsetof(ChenLingPrepareModelView, m_DitherAlpha) == 0x18, "ChenLingPrepareModelView.m_DitherAlpha offset mismatch");
static_assert(offsetof(ChenLingPrepareModelView, m_Transition) == 0x20, "ChenLingPrepareModelView.m_Transition offset mismatch");
static_assert(offsetof(ChenLingPrepareModelView, m_MeshRenderer) == 0x28, "ChenLingPrepareModelView.m_MeshRenderer offset mismatch");
static_assert(offsetof(ChenLingPrepareModelView, m_EnabledPOSM) == 0x30, "ChenLingPrepareModelView.m_EnabledPOSM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
