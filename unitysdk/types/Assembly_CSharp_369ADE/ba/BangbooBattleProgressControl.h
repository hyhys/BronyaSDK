#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5AC340)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5AB150)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL_BINDPHASE_OFFSET UNITYSDK_OFFSET(0xD5AB1B0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL_BINDNORMALPHASE_OFFSET UNITYSDK_OFFSET(0xD5AB440)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD5ABDA0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL_TOSTATE_OFFSET UNITYSDK_OFFSET(0xD5AC2B0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL_POPULATING_B_15_3_OFFSET UNITYSDK_OFFSET(0xD5AC380)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL_POPULATING_B_15_4_OFFSET UNITYSDK_OFFSET(0xD5AC5C0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL_POPULATING_B_15_5_OFFSET UNITYSDK_OFFSET(0xD5AC820)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooBattleProgressControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88224u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__uiState = 0x60u;
    static constexpr ::std::size_t kField__waveProgressBar = 0x68u;
    static constexpr ::std::size_t kField__wave1 = 0x70u;
    static constexpr ::std::size_t kField__wave2 = 0x78u;
    static constexpr ::std::size_t kField__wave3 = 0x80u;
    static constexpr ::std::size_t kField__bossInfo = 0x88u;
    static constexpr ::std::size_t kField__bossAnimation = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5AC340u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5AB150u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_BindPhase = 0xD5AB1B0u;
    static constexpr ::std::uintptr_t kRva_m_BindNormalPhase = 0xD5AB440u;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD5ABDA0u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_m_ToState = 0xD5AC2B0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_15_3 = 0xD5AC380u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_15_4 = 0xD5AC5C0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_15_5 = 0xD5AC820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooBattleProgressControl_TypeDefinitionIndex = 88224u;
#pragma pack(push, 1)
class BangbooBattleProgressControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooBattleProgressControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::UIStateCtrl* _uiState; // 0x60
    ::UnityEngine::UI::Slider* _waveProgressBar; // 0x68
    ::RPG::Client::ActivityBangboo::View::BangbooBattleWaveItemControl* _wave1; // 0x70
    ::RPG::Client::ActivityBangboo::View::BangbooBattleWaveItemControl* _wave2; // 0x78
    ::RPG::Client::ActivityBangboo::View::BangbooBattleWaveItemControl* _wave3; // 0x80
    ::RPG::Client::ActivityBangboo::View::BangbooBattleBossInfoControl* _bossInfo; // 0x88
    ::UnityEngine::Animation* _bossAnimation; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5AC340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5AB150u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_BindPhase = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindPhase { static constexpr ::std::uintptr_t rva = 0xD5AB1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindPhase"; using Fn = Fn_m_BindPhase; };
    ::System::Void m_BindPhase(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL_BINDPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL_BINDPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindNormalPhase = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindNormalPhase { static constexpr ::std::uintptr_t rva = 0xD5AB440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindNormalPhase"; using Fn = Fn_m_BindNormalPhase; };
    ::System::Void m_BindNormalPhase(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL_BINDNORMALPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL_BINDNORMALPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD5ABDA0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_m_ToState = ::System::String* (*)(::RPG::Client::ActivityBangboo::BangbooWavePhase, const ::MethodInfo*);
    struct Hook_m_ToState { static constexpr ::std::uintptr_t rva = 0xD5AC2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ToState"; using Fn = Fn_m_ToState; };
    static ::System::String* m_ToState(::RPG::Client::ActivityBangboo::BangbooWavePhase a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL_TOSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::ActivityBangboo::BangbooWavePhase, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL_TOSTATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_15_3 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_15_3 { static constexpr ::std::uintptr_t rva = 0xD5AC380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__15_3"; using Fn = Fn_u_u_Populating_b_u_15_3; };
    ::Il2CppObject* u_u_Populating_b_u_15_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL_POPULATING_B_15_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL_POPULATING_B_15_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_15_4 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_15_4 { static constexpr ::std::uintptr_t rva = 0xD5AC5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__15_4"; using Fn = Fn_u_u_Populating_b_u_15_4; };
    ::Il2CppObject* u_u_Populating_b_u_15_4(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL_POPULATING_B_15_4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL_POPULATING_B_15_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_15_5 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_15_5 { static constexpr ::std::uintptr_t rva = 0xD5AC820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__15_5"; using Fn = Fn_u_u_Populating_b_u_15_5; };
    ::Il2CppObject* u_u_Populating_b_u_15_5(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL_POPULATING_B_15_5_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPROGRESSCONTROL_POPULATING_B_15_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooBattleProgressControl) == 0x98, "BangbooBattleProgressControl size mismatch");
static_assert(offsetof(BangbooBattleProgressControl, _uiState) == 0x60, "BangbooBattleProgressControl._uiState offset mismatch");
static_assert(offsetof(BangbooBattleProgressControl, _waveProgressBar) == 0x68, "BangbooBattleProgressControl._waveProgressBar offset mismatch");
static_assert(offsetof(BangbooBattleProgressControl, _wave1) == 0x70, "BangbooBattleProgressControl._wave1 offset mismatch");
static_assert(offsetof(BangbooBattleProgressControl, _wave2) == 0x78, "BangbooBattleProgressControl._wave2 offset mismatch");
static_assert(offsetof(BangbooBattleProgressControl, _wave3) == 0x80, "BangbooBattleProgressControl._wave3 offset mismatch");
static_assert(offsetof(BangbooBattleProgressControl, _bossInfo) == 0x88, "BangbooBattleProgressControl._bossInfo offset mismatch");
static_assert(offsetof(BangbooBattleProgressControl, _bossAnimation) == 0x90, "BangbooBattleProgressControl._bossAnimation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
