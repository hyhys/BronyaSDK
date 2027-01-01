#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMTALKTOASTDIALOGCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5C5A10)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMTALKTOASTDIALOGCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5C5100)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMTALKTOASTDIALOGCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD5C55C0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMTALKTOASTDIALOGCONTROL_POPULATING_B_11_2_OFFSET UNITYSDK_OFFSET(0xD5C5A50)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMTALKTOASTDIALOGCONTROL_POPULATING_B_11_3_OFFSET UNITYSDK_OFFSET(0xD5C5C80)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMTALKTOASTDIALOGCONTROL_POPULATING_B_11_4_OFFSET UNITYSDK_OFFSET(0xD5C5EE0)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooComTalkToastDialogControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88263u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Talk = 0x60u;
    static constexpr ::std::size_t kField_m_BgRoot = 0x68u;
    static constexpr ::std::size_t kField__talkAnimation = 0x70u;
    static constexpr ::std::size_t kField__talkAnimationTrigger = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5C5A10u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5C5100u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD5C55C0u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_11_2 = 0xD5C5A50u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_11_3 = 0xD5C5C80u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_11_4 = 0xD5C5EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooComTalkToastDialogControl_TypeDefinitionIndex = 88263u;
#pragma pack(push, 1)
class BangbooComTalkToastDialogControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooComTalkToastDialogControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::ActivityBangboo::View::BangbooBattleTalkControl* m_Talk; // 0x60
    ::UnityEngine::Transform* m_BgRoot; // 0x68
    ::UnityEngine::Animation* _talkAnimation; // 0x70
    ::RPG::Client::MonoAnimationTrigger* _talkAnimationTrigger; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5C5A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMTALKTOASTDIALOGCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMTALKTOASTDIALOGCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5C5100u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMTALKTOASTDIALOGCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMTALKTOASTDIALOGCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD5C55C0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMTALKTOASTDIALOGCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMTALKTOASTDIALOGCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_u_u_Populating_b_u_11_2 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_11_2 { static constexpr ::std::uintptr_t rva = 0xD5C5A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__11_2"; using Fn = Fn_u_u_Populating_b_u_11_2; };
    ::Il2CppObject* u_u_Populating_b_u_11_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMTALKTOASTDIALOGCONTROL_POPULATING_B_11_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMTALKTOASTDIALOGCONTROL_POPULATING_B_11_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_11_3 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_11_3 { static constexpr ::std::uintptr_t rva = 0xD5C5C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__11_3"; using Fn = Fn_u_u_Populating_b_u_11_3; };
    ::Il2CppObject* u_u_Populating_b_u_11_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMTALKTOASTDIALOGCONTROL_POPULATING_B_11_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMTALKTOASTDIALOGCONTROL_POPULATING_B_11_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_11_4 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_11_4 { static constexpr ::std::uintptr_t rva = 0xD5C5EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__11_4"; using Fn = Fn_u_u_Populating_b_u_11_4; };
    ::Il2CppObject* u_u_Populating_b_u_11_4(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMTALKTOASTDIALOGCONTROL_POPULATING_B_11_4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMTALKTOASTDIALOGCONTROL_POPULATING_B_11_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooComTalkToastDialogControl) == 0x80, "BangbooComTalkToastDialogControl size mismatch");
static_assert(offsetof(BangbooComTalkToastDialogControl, m_Talk) == 0x60, "BangbooComTalkToastDialogControl.m_Talk offset mismatch");
static_assert(offsetof(BangbooComTalkToastDialogControl, m_BgRoot) == 0x68, "BangbooComTalkToastDialogControl.m_BgRoot offset mismatch");
static_assert(offsetof(BangbooComTalkToastDialogControl, _talkAnimation) == 0x70, "BangbooComTalkToastDialogControl._talkAnimation offset mismatch");
static_assert(offsetof(BangbooComTalkToastDialogControl, _talkAnimationTrigger) == 0x78, "BangbooComTalkToastDialogControl._talkAnimationTrigger offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
