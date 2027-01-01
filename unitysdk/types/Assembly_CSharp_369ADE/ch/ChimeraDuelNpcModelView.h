#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_CHIMERADUELNPCMODELVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xF0C2600)
#define RPG_CLIENT_PROP_CHIMERADUELNPCMODELVIEW_GET_ANIMATOR_OFFSET UNITYSDK_OFFSET(0xF0C2670)
#define RPG_CLIENT_PROP_CHIMERADUELNPCMODELVIEW_EEFBKDNCPBD_OFFSET UNITYSDK_OFFSET(0xF0C2680)
#define RPG_CLIENT_PROP_CHIMERADUELNPCMODELVIEW_KLBLNHJIBHM_OFFSET UNITYSDK_OFFSET(0xF0C26E0)
#define RPG_CLIENT_PROP_CHIMERADUELNPCMODELVIEW_PJNFGPPINAI_OFFSET UNITYSDK_OFFSET(0xF0C2810)
#define RPG_CLIENT_PROP_CHIMERADUELNPCMODELVIEW_BGEBEKMJIPD_OFFSET UNITYSDK_OFFSET(0xF0C2990)
#define RPG_CLIENT_PROP_CHIMERADUELNPCMODELVIEW_IIOIBAAMBHL_OFFSET UNITYSDK_OFFSET(0xF0B7430)
#define RPG_CLIENT_PROP_CHIMERADUELNPCMODELVIEW_DITHEROUT_B_10_0_OFFSET UNITYSDK_OFFSET(0xF0C2AE0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelNpcModelView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82976u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Animator = 0x18u;
    static constexpr ::std::size_t kField_m_DitherCtrl = 0x20u;
    static constexpr ::std::size_t kField_m_VfxPlayer = 0x28u;
    static constexpr ::std::size_t kField_TalkAnchor = 0x30u;
    static constexpr ::std::size_t kField_LookAtTarget = 0x38u;
    static constexpr ::std::size_t kField_TurnClip = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0C2600u;
    static constexpr ::std::uintptr_t kRva_get_Animator = 0xF0C2670u;
    static constexpr ::std::uintptr_t kRva_EEFBKDNCPBD = 0xF0C2680u;
    static constexpr ::std::uintptr_t kRva_KLBLNHJIBHM = 0xF0C26E0u;
    static constexpr ::std::uintptr_t kRva_PJNFGPPINAI = 0xF0C2810u;
    static constexpr ::std::uintptr_t kRva_BGEBEKMJIPD = 0xF0C2990u;
    static constexpr ::std::uintptr_t kRva_IIOIBAAMBHL = 0xF0B7430u;
    static constexpr ::std::uintptr_t kRva_m_DitherOut_b_u_10_0 = 0xF0C2AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelNpcModelView_TypeDefinitionIndex = 82976u;
#pragma pack(push, 1)
class ChimeraDuelNpcModelView : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Animator* m_Animator; // 0x18
    ::RPG::Client::BaseShaderPropertyTransition* m_DitherCtrl; // 0x20
    ::RPG::Client::Prop::ChimeraDuelModelVfxPlayer* m_VfxPlayer; // 0x28
    ::UnityEngine::Transform* TalkAnchor; // 0x30
    ::UnityEngine::Transform* LookAtTarget; // 0x38
    ::UnityEngine::AnimationClip* TurnClip; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0C2600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELNPCMODELVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELNPCMODELVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Animator = ::UnityEngine::Animator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Animator { static constexpr ::std::uintptr_t rva = 0xF0C2670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Animator"; using Fn = Fn_get_Animator; };
    ::UnityEngine::Animator* get_Animator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELNPCMODELVIEW_GET_ANIMATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELNPCMODELVIEW_GET_ANIMATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EEFBKDNCPBD = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EEFBKDNCPBD { static constexpr ::std::uintptr_t rva = 0xF0C2680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEFBKDNCPBD"; using Fn = Fn_EEFBKDNCPBD; };
    ::System::Void EEFBKDNCPBD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELNPCMODELVIEW_EEFBKDNCPBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELNPCMODELVIEW_EEFBKDNCPBD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KLBLNHJIBHM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KLBLNHJIBHM { static constexpr ::std::uintptr_t rva = 0xF0C26E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLBLNHJIBHM"; using Fn = Fn_KLBLNHJIBHM; };
    ::System::Void KLBLNHJIBHM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELNPCMODELVIEW_KLBLNHJIBHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELNPCMODELVIEW_KLBLNHJIBHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJNFGPPINAI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PJNFGPPINAI { static constexpr ::std::uintptr_t rva = 0xF0C2810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJNFGPPINAI"; using Fn = Fn_PJNFGPPINAI; };
    ::System::Void PJNFGPPINAI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELNPCMODELVIEW_PJNFGPPINAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELNPCMODELVIEW_PJNFGPPINAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGEBEKMJIPD = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BGEBEKMJIPD { static constexpr ::std::uintptr_t rva = 0xF0C2990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGEBEKMJIPD"; using Fn = Fn_BGEBEKMJIPD; };
    ::System::Void BGEBEKMJIPD(::System::String* a1, ::System::String* a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELNPCMODELVIEW_BGEBEKMJIPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELNPCMODELVIEW_BGEBEKMJIPD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IIOIBAAMBHL = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_IIOIBAAMBHL { static constexpr ::std::uintptr_t rva = 0xF0B7430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIOIBAAMBHL"; using Fn = Fn_IIOIBAAMBHL; };
    ::System::Void IIOIBAAMBHL(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELNPCMODELVIEW_IIOIBAAMBHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELNPCMODELVIEW_IIOIBAAMBHL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DitherOut_b_u_10_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DitherOut_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xF0C2AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DitherOut>b__10_0"; using Fn = Fn_m_DitherOut_b_u_10_0; };
    ::System::Void m_DitherOut_b_u_10_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELNPCMODELVIEW_DITHEROUT_B_10_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELNPCMODELVIEW_DITHEROUT_B_10_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelNpcModelView) == 0x48, "ChimeraDuelNpcModelView size mismatch");
static_assert(offsetof(ChimeraDuelNpcModelView, m_Animator) == 0x18, "ChimeraDuelNpcModelView.m_Animator offset mismatch");
static_assert(offsetof(ChimeraDuelNpcModelView, m_DitherCtrl) == 0x20, "ChimeraDuelNpcModelView.m_DitherCtrl offset mismatch");
static_assert(offsetof(ChimeraDuelNpcModelView, m_VfxPlayer) == 0x28, "ChimeraDuelNpcModelView.m_VfxPlayer offset mismatch");
static_assert(offsetof(ChimeraDuelNpcModelView, TalkAnchor) == 0x30, "ChimeraDuelNpcModelView.TalkAnchor offset mismatch");
static_assert(offsetof(ChimeraDuelNpcModelView, LookAtTarget) == 0x38, "ChimeraDuelNpcModelView.LookAtTarget offset mismatch");
static_assert(offsetof(ChimeraDuelNpcModelView, TurnClip) == 0x40, "ChimeraDuelNpcModelView.TurnClip offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
