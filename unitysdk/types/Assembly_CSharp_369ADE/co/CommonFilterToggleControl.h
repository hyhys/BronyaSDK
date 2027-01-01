#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMMONFILTERTOGGLECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDE5C4A0)
#define RPG_CLIENT_COMMONFILTERTOGGLECONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xDE5AB90)
#define RPG_CLIENT_COMMONFILTERTOGGLECONTROL_BINDBTNROOT_OFFSET UNITYSDK_OFFSET(0xDE5AC00)
#define RPG_CLIENT_COMMONFILTERTOGGLECONTROL_BINDTEXTS_OFFSET UNITYSDK_OFFSET(0xDE5B130)
#define RPG_CLIENT_COMMONFILTERTOGGLECONTROL_BINDICON_OFFSET UNITYSDK_OFFSET(0xDE5B6D0)
#define RPG_CLIENT_COMMONFILTERTOGGLECONTROL_BINDMARKS_OFFSET UNITYSDK_OFFSET(0xDE5BFE0)
#define RPG_CLIENT_COMMONFILTERTOGGLECONTROL_BINDICON_G_SELECTBYCOLOR_11_5_OFFSET UNITYSDK_OFFSET(0xDE5C4E0)

namespace RPG::Client {
namespace offsets {
struct CommonFilterToggleControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62541u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnRoot = 0x60u;
    static constexpr ::std::size_t kField_m_TextName = 0x68u;
    static constexpr ::std::size_t kField_m_TextNum = 0x70u;
    static constexpr ::std::size_t kField_m_NodeIcon = 0x78u;
    static constexpr ::std::size_t kField_m_IconNormal = 0x80u;
    static constexpr ::std::size_t kField_m_IconColor = 0x88u;
    static constexpr ::std::size_t kField_m_NodeRecommend = 0x90u;
    static constexpr ::std::size_t kField_m_NodeCheckbox = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE5C4A0u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xDE5AB90u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_BindBtnRoot = 0xDE5AC00u;
    static constexpr ::std::uintptr_t kRva_m_BindTexts = 0xDE5B130u;
    static constexpr ::std::uintptr_t kRva_m_BindIcon = 0xDE5B6D0u;
    static constexpr ::std::uintptr_t kRva_m_BindMarks = 0xDE5BFE0u;
    static constexpr ::std::uintptr_t kRva_u_u_BindIcon_g_u_SelectByColor_11_5 = 0xDE5C4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommonFilterToggleControl_TypeDefinitionIndex = 62541u;
#pragma pack(push, 1)
class CommonFilterToggleControl : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::CommonFilterToggleControl__u_u_O;
    using u_u_c = ::RPG::Client::CommonFilterToggleControl__u_u_c;
    using u_u_c_u_DisplayClass11_0 = ::RPG::Client::CommonFilterToggleControl__u_u_c_u_DisplayClass11_0;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* m_BtnRoot; // 0x60
    ::RPG::Client::LocalizedText* m_TextName; // 0x68
    ::RPG::Client::LocalizedText* m_TextNum; // 0x70
    ::UnityEngine::RectTransform* m_NodeIcon; // 0x78
    ::UnityEngine::UI::Image* m_IconNormal; // 0x80
    ::UnityEngine::UI::Image* m_IconColor; // 0x88
    ::UnityEngine::RectTransform* m_NodeRecommend; // 0x90
    ::UnityEngine::RectTransform* m_NodeCheckbox; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE5C4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONFILTERTOGGLECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONFILTERTOGGLECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xDE5AB90u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONFILTERTOGGLECONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONFILTERTOGGLECONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_BindBtnRoot = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindBtnRoot { static constexpr ::std::uintptr_t rva = 0xDE5AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindBtnRoot"; using Fn = Fn_m_BindBtnRoot; };
    ::System::Void m_BindBtnRoot(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONFILTERTOGGLECONTROL_BINDBTNROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONFILTERTOGGLECONTROL_BINDBTNROOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindTexts = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindTexts { static constexpr ::std::uintptr_t rva = 0xDE5B130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindTexts"; using Fn = Fn_m_BindTexts; };
    ::System::Void m_BindTexts(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONFILTERTOGGLECONTROL_BINDTEXTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONFILTERTOGGLECONTROL_BINDTEXTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindIcon = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindIcon { static constexpr ::std::uintptr_t rva = 0xDE5B6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindIcon"; using Fn = Fn_m_BindIcon; };
    ::System::Void m_BindIcon(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONFILTERTOGGLECONTROL_BINDICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONFILTERTOGGLECONTROL_BINDICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindMarks = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindMarks { static constexpr ::std::uintptr_t rva = 0xDE5BFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindMarks"; using Fn = Fn_m_BindMarks; };
    ::System::Void m_BindMarks(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONFILTERTOGGLECONTROL_BINDMARKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONFILTERTOGGLECONTROL_BINDMARKS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BindIcon_g_u_SelectByColor_11_5 = ::Il2CppObject* (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_BindIcon_g_u_SelectByColor_11_5 { static constexpr ::std::uintptr_t rva = 0xDE5C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindIcon>g__SelectByColor|11_5"; using Fn = Fn_u_u_BindIcon_g_u_SelectByColor_11_5; };
    static ::Il2CppObject* u_u_BindIcon_g_u_SelectByColor_11_5(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONFILTERTOGGLECONTROL_BINDICON_G_SELECTBYCOLOR_11_5_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONFILTERTOGGLECONTROL_BINDICON_G_SELECTBYCOLOR_11_5_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommonFilterToggleControl) == 0xA0, "CommonFilterToggleControl size mismatch");
static_assert(offsetof(CommonFilterToggleControl, m_BtnRoot) == 0x60, "CommonFilterToggleControl.m_BtnRoot offset mismatch");
static_assert(offsetof(CommonFilterToggleControl, m_TextName) == 0x68, "CommonFilterToggleControl.m_TextName offset mismatch");
static_assert(offsetof(CommonFilterToggleControl, m_TextNum) == 0x70, "CommonFilterToggleControl.m_TextNum offset mismatch");
static_assert(offsetof(CommonFilterToggleControl, m_NodeIcon) == 0x78, "CommonFilterToggleControl.m_NodeIcon offset mismatch");
static_assert(offsetof(CommonFilterToggleControl, m_IconNormal) == 0x80, "CommonFilterToggleControl.m_IconNormal offset mismatch");
static_assert(offsetof(CommonFilterToggleControl, m_IconColor) == 0x88, "CommonFilterToggleControl.m_IconColor offset mismatch");
static_assert(offsetof(CommonFilterToggleControl, m_NodeRecommend) == 0x90, "CommonFilterToggleControl.m_NodeRecommend offset mismatch");
static_assert(offsetof(CommonFilterToggleControl, m_NodeCheckbox) == 0x98, "CommonFilterToggleControl.m_NodeCheckbox offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
