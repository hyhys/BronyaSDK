#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_REALPERSONMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD91A70)
#define MIHOYO_SDK_WIN_REALPERSONMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DD91A80)
#define MIHOYO_SDK_WIN_REALPERSONMANAGER_CHECKREALPERSON_OFFSET UNITYSDK_OFFSET(0x1DD90CE0)
#define MIHOYO_SDK_WIN_REALPERSONMANAGER_SHOW_OFFSET UNITYSDK_OFFSET(0x1DD90D40)
#define MIHOYO_SDK_WIN_REALPERSONMANAGER_SHOWREALPERSONPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DD90E50)
#define MIHOYO_SDK_WIN_REALPERSONMANAGER_HIDEREALPERSON_OFFSET UNITYSDK_OFFSET(0x1DD91350)
#define MIHOYO_SDK_WIN_REALPERSONMANAGER_MEETPROBLEM_OFFSET UNITYSDK_OFFSET(0x1DD915E0)
#define MIHOYO_SDK_WIN_REALPERSONMANAGER_MEETRULE_OFFSET UNITYSDK_OFFSET(0x1DD91750)
#define MIHOYO_SDK_WIN_REALPERSONMANAGER_NOTVERIFY_OFFSET UNITYSDK_OFFSET(0x1DD918C0)
#define MIHOYO_SDK_WIN_REALPERSONMANAGER_SHOW_B_4_0_OFFSET UNITYSDK_OFFSET(0x1DD91AC0)
#define MIHOYO_SDK_WIN_REALPERSONMANAGER_SHOW_B_4_1_OFFSET UNITYSDK_OFFSET(0x1DD91B00)
#define MIHOYO_SDK_WIN_REALPERSONMANAGER_SHOWREALPERSONPLUGINUI_B_5_0_OFFSET UNITYSDK_OFFSET(0x1DD91B40)
#define MIHOYO_SDK_WIN_REALPERSONMANAGER_SHOWREALPERSONPLUGINUI_B_5_1_OFFSET UNITYSDK_OFFSET(0x1DD91B80)
#define MIHOYO_SDK_WIN_REALPERSONMANAGER_SHOWREALPERSONPLUGINUI_B_5_2_OFFSET UNITYSDK_OFFSET(0x1DD91B90)
#define MIHOYO_SDK_WIN_REALPERSONMANAGER_SHOWREALPERSONPLUGINUI_B_5_3_OFFSET UNITYSDK_OFFSET(0x1DD91BA0)
#define MIHOYO_SDK_WIN_REALPERSONMANAGER_NOTVERIFY_B_9_0_OFFSET UNITYSDK_OFFSET(0x1DD91C60)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct RealPersonManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9480u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnBack = 0x10u;
    static constexpr ::std::size_t kField_OnSuccess = 0x18u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1A160u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD91A70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DD91A80u;
    static constexpr ::std::uintptr_t kRva_CheckRealPerson = 0x1DD90CE0u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DD90D40u;
    static constexpr ::std::uintptr_t kRva_ShowRealPersonPluginUI = 0x1DD90E50u;
    static constexpr ::std::uintptr_t kRva_HideRealPerson = 0x1DD91350u;
    static constexpr ::std::uintptr_t kRva_MeetProblem = 0x1DD915E0u;
    static constexpr ::std::uintptr_t kRva_MeetRule = 0x1DD91750u;
    static constexpr ::std::uintptr_t kRva_NotVerify = 0x1DD918C0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_4_0 = 0x1DD91AC0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_4_1 = 0x1DD91B00u;
    static constexpr ::std::uintptr_t kRva_m_ShowRealPersonPluginUI_b_u_5_0 = 0x1DD91B40u;
    static constexpr ::std::uintptr_t kRva_m_ShowRealPersonPluginUI_b_u_5_1 = 0x1DD91B80u;
    static constexpr ::std::uintptr_t kRva_m_ShowRealPersonPluginUI_b_u_5_2 = 0x1DD91B90u;
    static constexpr ::std::uintptr_t kRva_m_ShowRealPersonPluginUI_b_u_5_3 = 0x1DD91BA0u;
    static constexpr ::std::uintptr_t kRva_m_NotVerify_b_u_9_0 = 0x1DD91C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealPersonManager_TypeDefinitionIndex = 9480u;
#pragma pack(push, 1)
class RealPersonManager : public ::Il2CppObject {
public:
    ::System::Action* OnBack; // 0x10
    ::System::Action* OnSuccess; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::RealPersonManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::RealPersonManager**>(::Il2CppClass::GetStaticFieldFromIndex(RealPersonManager_TypeDefinitionIndex, 0x1A160u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD91A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALPERSONMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALPERSONMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DD91A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALPERSONMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALPERSONMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CheckRealPerson = ::System::Boolean (*)(::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_CheckRealPerson { static constexpr ::std::uintptr_t rva = 0x1DD90CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckRealPerson"; using Fn = Fn_CheckRealPerson; };
    static ::System::Boolean CheckRealPerson(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALPERSONMANAGER_CHECKREALPERSON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALPERSONMANAGER_CHECKREALPERSON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DD90D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALPERSONMANAGER_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALPERSONMANAGER_SHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowRealPersonPluginUI = ::System::Boolean (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_ShowRealPersonPluginUI { static constexpr ::std::uintptr_t rva = 0x1DD90E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowRealPersonPluginUI"; using Fn = Fn_ShowRealPersonPluginUI; };
    ::System::Boolean ShowRealPersonPluginUI(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALPERSONMANAGER_SHOWREALPERSONPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALPERSONMANAGER_SHOWREALPERSONPLUGINUI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HideRealPerson = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideRealPerson { static constexpr ::std::uintptr_t rva = 0x1DD91350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideRealPerson"; using Fn = Fn_HideRealPerson; };
    ::System::Void HideRealPerson(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALPERSONMANAGER_HIDEREALPERSON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALPERSONMANAGER_HIDEREALPERSON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MeetProblem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MeetProblem { static constexpr ::std::uintptr_t rva = 0x1DD915E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MeetProblem"; using Fn = Fn_MeetProblem; };
    ::System::Void MeetProblem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALPERSONMANAGER_MEETPROBLEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALPERSONMANAGER_MEETPROBLEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MeetRule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MeetRule { static constexpr ::std::uintptr_t rva = 0x1DD91750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MeetRule"; using Fn = Fn_MeetRule; };
    ::System::Void MeetRule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALPERSONMANAGER_MEETRULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALPERSONMANAGER_MEETRULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NotVerify = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotVerify { static constexpr ::std::uintptr_t rva = 0x1DD918C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotVerify"; using Fn = Fn_NotVerify; };
    ::System::Void NotVerify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALPERSONMANAGER_NOTVERIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALPERSONMANAGER_NOTVERIFY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_4_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0x1DD91AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__4_0"; using Fn = Fn_m_Show_b_u_4_0; };
    ::System::Void m_Show_b_u_4_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALPERSONMANAGER_SHOW_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALPERSONMANAGER_SHOW_B_4_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_4_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0x1DD91B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__4_1"; using Fn = Fn_m_Show_b_u_4_1; };
    ::System::Void m_Show_b_u_4_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALPERSONMANAGER_SHOW_B_4_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALPERSONMANAGER_SHOW_B_4_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowRealPersonPluginUI_b_u_5_0 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowRealPersonPluginUI_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0x1DD91B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowRealPersonPluginUI>b__5_0"; using Fn = Fn_m_ShowRealPersonPluginUI_b_u_5_0; };
    ::System::Void m_ShowRealPersonPluginUI_b_u_5_0(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALPERSONMANAGER_SHOWREALPERSONPLUGINUI_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALPERSONMANAGER_SHOWREALPERSONPLUGINUI_B_5_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowRealPersonPluginUI_b_u_5_1 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowRealPersonPluginUI_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0x1DD91B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowRealPersonPluginUI>b__5_1"; using Fn = Fn_m_ShowRealPersonPluginUI_b_u_5_1; };
    ::System::Void m_ShowRealPersonPluginUI_b_u_5_1(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALPERSONMANAGER_SHOWREALPERSONPLUGINUI_B_5_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALPERSONMANAGER_SHOWREALPERSONPLUGINUI_B_5_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowRealPersonPluginUI_b_u_5_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowRealPersonPluginUI_b_u_5_2 { static constexpr ::std::uintptr_t rva = 0x1DD91B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowRealPersonPluginUI>b__5_2"; using Fn = Fn_m_ShowRealPersonPluginUI_b_u_5_2; };
    ::System::Void m_ShowRealPersonPluginUI_b_u_5_2(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALPERSONMANAGER_SHOWREALPERSONPLUGINUI_B_5_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALPERSONMANAGER_SHOWREALPERSONPLUGINUI_B_5_2_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowRealPersonPluginUI_b_u_5_3 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowRealPersonPluginUI_b_u_5_3 { static constexpr ::std::uintptr_t rva = 0x1DD91BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowRealPersonPluginUI>b__5_3"; using Fn = Fn_m_ShowRealPersonPluginUI_b_u_5_3; };
    ::System::Void m_ShowRealPersonPluginUI_b_u_5_3(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALPERSONMANAGER_SHOWREALPERSONPLUGINUI_B_5_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALPERSONMANAGER_SHOWREALPERSONPLUGINUI_B_5_3_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_NotVerify_b_u_9_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Confirm__ConfirmResult, const ::MethodInfo*);
    struct Hook_m_NotVerify_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0x1DD91C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<NotVerify>b__9_0"; using Fn = Fn_m_NotVerify_b_u_9_0; };
    ::System::Void m_NotVerify_b_u_9_0(::MiHoYo::SDK::Confirm__ConfirmResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALPERSONMANAGER_NOTVERIFY_B_9_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Confirm__ConfirmResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALPERSONMANAGER_NOTVERIFY_B_9_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealPersonManager) == 0x20, "RealPersonManager size mismatch");
static_assert(offsetof(RealPersonManager, OnBack) == 0x10, "RealPersonManager.OnBack offset mismatch");
static_assert(offsetof(RealPersonManager, OnSuccess) == 0x18, "RealPersonManager.OnSuccess offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
