#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEEFFECTHINTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD58D340)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEEFFECTHINTCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD58C070)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEEFFECTHINTCONTROL_BINDPOSITION_OFFSET UNITYSDK_OFFSET(0xD58C0D0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEEFFECTHINTCONTROL_BINDTEXT_OFFSET UNITYSDK_OFFSET(0xD58C5A0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEEFFECTHINTCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD58CA60)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooBattleEffectHintControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88196u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Follow = 0x60u;
    static constexpr ::std::size_t kField_m_Mode = 0x68u;
    static constexpr ::std::size_t kField_m_Color = 0x70u;
    static constexpr ::std::size_t kField_m_NormalText = 0x78u;
    static constexpr ::std::size_t kField_m_SkillText = 0x80u;
    static constexpr ::std::size_t kField_m_Animation = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD58D340u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD58C070u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_BindPosition = 0xD58C0D0u;
    static constexpr ::std::uintptr_t kRva_m_BindText = 0xD58C5A0u;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD58CA60u;
    static constexpr int kSlot_m_Populating = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooBattleEffectHintControl_TypeDefinitionIndex = 88196u;
#pragma pack(push, 1)
class BangbooBattleEffectHintControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooBattleEffectHintControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::UIFollowWorldPosition* m_Follow; // 0x60
    ::RPG::Client::UIStateCtrl* m_Mode; // 0x68
    ::RPG::Client::UIStateCtrl* m_Color; // 0x70
    ::RPG::Client::LocalizedText* m_NormalText; // 0x78
    ::RPG::Client::LocalizedText* m_SkillText; // 0x80
    ::UnityEngine::Animation* m_Animation; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD58D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEEFFECTHINTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEEFFECTHINTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD58C070u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEEFFECTHINTCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEEFFECTHINTCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_BindPosition = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindPosition { static constexpr ::std::uintptr_t rva = 0xD58C0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindPosition"; using Fn = Fn_m_BindPosition; };
    ::System::Void m_BindPosition(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEEFFECTHINTCONTROL_BINDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEEFFECTHINTCONTROL_BINDPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindText = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindText { static constexpr ::std::uintptr_t rva = 0xD58C5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindText"; using Fn = Fn_m_BindText; };
    ::System::Void m_BindText(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEEFFECTHINTCONTROL_BINDTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEEFFECTHINTCONTROL_BINDTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD58CA60u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEEFFECTHINTCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEEFFECTHINTCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooBattleEffectHintControl) == 0x90, "BangbooBattleEffectHintControl size mismatch");
static_assert(offsetof(BangbooBattleEffectHintControl, m_Follow) == 0x60, "BangbooBattleEffectHintControl.m_Follow offset mismatch");
static_assert(offsetof(BangbooBattleEffectHintControl, m_Mode) == 0x68, "BangbooBattleEffectHintControl.m_Mode offset mismatch");
static_assert(offsetof(BangbooBattleEffectHintControl, m_Color) == 0x70, "BangbooBattleEffectHintControl.m_Color offset mismatch");
static_assert(offsetof(BangbooBattleEffectHintControl, m_NormalText) == 0x78, "BangbooBattleEffectHintControl.m_NormalText offset mismatch");
static_assert(offsetof(BangbooBattleEffectHintControl, m_SkillText) == 0x80, "BangbooBattleEffectHintControl.m_SkillText offset mismatch");
static_assert(offsetof(BangbooBattleEffectHintControl, m_Animation) == 0x88, "BangbooBattleEffectHintControl.m_Animation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
