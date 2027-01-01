#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYHINTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD58E560)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYHINTCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD58DA30)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYHINTCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD58DDC0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYHINTCONTROL_ALIGNVERTICALCENTER_OFFSET UNITYSDK_OFFSET(0xD58E420)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYHINTCONTROL_POPULATING_B_6_2_OFFSET UNITYSDK_OFFSET(0xD58E5B0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYHINTCONTROL_POPULATING_B_6_4_OFFSET UNITYSDK_OFFSET(0xD58E650)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYHINTCONTROL_POPULATING_B_6_6_OFFSET UNITYSDK_OFFSET(0xD58E720)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYHINTCONTROL_POPULATING_B_6_12_OFFSET UNITYSDK_OFFSET(0xD58E8D0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYHINTCONTROL_POPULATING_B_6_7_OFFSET UNITYSDK_OFFSET(0xD58E900)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYHINTCONTROL_POPULATING_B_6_14_OFFSET UNITYSDK_OFFSET(0xD58EAA0)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooBattleEnemyHintControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88198u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__state = 0x60u;
    static constexpr ::std::size_t kField_m_Animation = 0x68u;
    static constexpr ::std::size_t kField_m_EntranceAnimEnded = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD58E560u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD58DA30u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD58DDC0u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_m_AlignVerticalCenter = 0xD58E420u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_6_2 = 0xD58E5B0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_6_4 = 0xD58E650u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_6_6 = 0xD58E720u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_6_12 = 0xD58E8D0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_6_7 = 0xD58E900u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_6_14 = 0xD58EAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooBattleEnemyHintControl_TypeDefinitionIndex = 88198u;
#pragma pack(push, 1)
class BangbooBattleEnemyHintControl : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::ActivityBangboo::View::BangbooBattleEnemyHintControl__u_u_O;
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooBattleEnemyHintControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::UIStateCtrl* _state; // 0x60
    ::UnityEngine::Animation* m_Animation; // 0x68
    ::Il2CppObject* m_EntranceAnimEnded; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD58E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYHINTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYHINTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD58DA30u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYHINTCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYHINTCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD58DDC0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYHINTCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYHINTCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_m_AlignVerticalCenter = ::UnityEngine::Vector3 (*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_AlignVerticalCenter { static constexpr ::std::uintptr_t rva = 0xD58E420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AlignVerticalCenter"; using Fn = Fn_m_AlignVerticalCenter; };
    static ::UnityEngine::Vector3 m_AlignVerticalCenter(::UnityEngine::RectTransform* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYHINTCONTROL_ALIGNVERTICALCENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYHINTCONTROL_ALIGNVERTICALCENTER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_6_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_6_2 { static constexpr ::std::uintptr_t rva = 0xD58E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__6_2"; using Fn = Fn_u_u_Populating_b_u_6_2; };
    ::System::Void u_u_Populating_b_u_6_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYHINTCONTROL_POPULATING_B_6_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYHINTCONTROL_POPULATING_B_6_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_6_4 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_6_4 { static constexpr ::std::uintptr_t rva = 0xD58E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__6_4"; using Fn = Fn_u_u_Populating_b_u_6_4; };
    ::System::Void u_u_Populating_b_u_6_4(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYHINTCONTROL_POPULATING_B_6_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYHINTCONTROL_POPULATING_B_6_4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_6_6 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_6_6 { static constexpr ::std::uintptr_t rva = 0xD58E720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__6_6"; using Fn = Fn_u_u_Populating_b_u_6_6; };
    ::Il2CppObject* u_u_Populating_b_u_6_6(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYHINTCONTROL_POPULATING_B_6_6_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYHINTCONTROL_POPULATING_B_6_6_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_6_12 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_6_12 { static constexpr ::std::uintptr_t rva = 0xD58E8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__6_12"; using Fn = Fn_u_u_Populating_b_u_6_12; };
    ::System::Void u_u_Populating_b_u_6_12(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYHINTCONTROL_POPULATING_B_6_12_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYHINTCONTROL_POPULATING_B_6_12_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_6_7 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_6_7 { static constexpr ::std::uintptr_t rva = 0xD58E900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__6_7"; using Fn = Fn_u_u_Populating_b_u_6_7; };
    ::Il2CppObject* u_u_Populating_b_u_6_7(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYHINTCONTROL_POPULATING_B_6_7_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYHINTCONTROL_POPULATING_B_6_7_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_6_14 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_6_14 { static constexpr ::std::uintptr_t rva = 0xD58EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__6_14"; using Fn = Fn_u_u_Populating_b_u_6_14; };
    ::System::Void u_u_Populating_b_u_6_14(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYHINTCONTROL_POPULATING_B_6_14_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYHINTCONTROL_POPULATING_B_6_14_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooBattleEnemyHintControl) == 0x78, "BangbooBattleEnemyHintControl size mismatch");
static_assert(offsetof(BangbooBattleEnemyHintControl, _state) == 0x60, "BangbooBattleEnemyHintControl._state offset mismatch");
static_assert(offsetof(BangbooBattleEnemyHintControl, m_Animation) == 0x68, "BangbooBattleEnemyHintControl.m_Animation offset mismatch");
static_assert(offsetof(BangbooBattleEnemyHintControl, m_EntranceAnimEnded) == 0x70, "BangbooBattleEnemyHintControl.m_EntranceAnimEnded offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
