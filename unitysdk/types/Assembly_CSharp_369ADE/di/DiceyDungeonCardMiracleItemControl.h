#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF3D5E0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xDF3BC50)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xDF3D090)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_CONVERTSELECTEDTOSTATE_OFFSET UNITYSDK_OFFSET(0xDF3D580)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_POPULATING_B_14_0_OFFSET UNITYSDK_OFFSET(0xDF3D650)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_POPULATING_B_14_1_OFFSET UNITYSDK_OFFSET(0xDF3D6F0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_POPULATING_B_14_3_OFFSET UNITYSDK_OFFSET(0xDF3D7D0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_POPULATING_B_14_4_OFFSET UNITYSDK_OFFSET(0xDF3D7F0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_POPULATING_B_14_5_OFFSET UNITYSDK_OFFSET(0xDF3D800)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_POPULATING_B_14_6_OFFSET UNITYSDK_OFFSET(0xDF3D820)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_POPULATING_B_14_7_OFFSET UNITYSDK_OFFSET(0xDF3D830)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_POPULATING_B_14_8_OFFSET UNITYSDK_OFFSET(0xDF3D850)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonCardMiracleItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86398u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Button = 0x60u;
    static constexpr ::std::size_t kField_m_GlossaryButton = 0x68u;
    static constexpr ::std::size_t kField_m_GlossaryShortcutButton = 0x70u;
    static constexpr ::std::size_t kField_m_CardSelectState = 0x78u;
    static constexpr ::std::size_t kField_m_TitleText = 0x80u;
    static constexpr ::std::size_t kField_m_DescriptionText = 0x88u;
    static constexpr ::std::size_t kField_m_IconImage = 0x90u;
    static constexpr ::std::size_t kField_m_StateSelected = 0x98u;
    static constexpr ::std::size_t kField_m_StateNotSelected = 0xA0u;
    static constexpr ::std::size_t kField_m_RootAnimation = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF3D5E0u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xDF3BC50u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xDF3D090u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_m_ConvertSelectedToState = 0xDF3D580u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_14_0 = 0xDF3D650u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_14_1 = 0xDF3D6F0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_14_3 = 0xDF3D7D0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_14_4 = 0xDF3D7F0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_14_5 = 0xDF3D800u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_14_6 = 0xDF3D820u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_14_7 = 0xDF3D830u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_14_8 = 0xDF3D850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonCardMiracleItemControl_TypeDefinitionIndex = 86398u;
#pragma pack(push, 1)
class DiceyDungeonCardMiracleItemControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::DiceyDungeon::DiceyDungeonCardMiracleItemControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* m_Button; // 0x60
    ::RPG::Client::AnimatorButton* m_GlossaryButton; // 0x68
    ::RPG::Client::AnimatorButton* m_GlossaryShortcutButton; // 0x70
    ::RPG::Client::UIStateCtrl* m_CardSelectState; // 0x78
    ::RPG::Client::LocalizedText* m_TitleText; // 0x80
    ::RPG::Client::LocalizedText* m_DescriptionText; // 0x88
    ::UnityEngine::UI::Image* m_IconImage; // 0x90
    ::System::String* m_StateSelected; // 0x98
    ::System::String* m_StateNotSelected; // 0xA0
    ::UnityEngine::Animation* m_RootAnimation; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF3D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xDF3BC50u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xDF3D090u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_m_ConvertSelectedToState = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ConvertSelectedToState { static constexpr ::std::uintptr_t rva = 0xDF3D580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertSelectedToState"; using Fn = Fn_m_ConvertSelectedToState; };
    ::System::String* m_ConvertSelectedToState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_CONVERTSELECTEDTOSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_CONVERTSELECTEDTOSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_14_0 = ::Il2CppObject* (*)(void*, ::NKHOKACMDHI*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xDF3D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__14_0"; using Fn = Fn_u_u_Populating_b_u_14_0; };
    ::Il2CppObject* u_u_Populating_b_u_14_0(::NKHOKACMDHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_POPULATING_B_14_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::NKHOKACMDHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_POPULATING_B_14_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_14_1 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_14_1 { static constexpr ::std::uintptr_t rva = 0xDF3D6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__14_1"; using Fn = Fn_u_u_Populating_b_u_14_1; };
    ::System::Boolean u_u_Populating_b_u_14_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_POPULATING_B_14_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_POPULATING_B_14_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_14_3 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_14_3 { static constexpr ::std::uintptr_t rva = 0xDF3D7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__14_3"; using Fn = Fn_u_u_Populating_b_u_14_3; };
    ::System::Boolean u_u_Populating_b_u_14_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_POPULATING_B_14_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_POPULATING_B_14_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_14_4 = ::UnityEngine::Animation* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_14_4 { static constexpr ::std::uintptr_t rva = 0xDF3D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__14_4"; using Fn = Fn_u_u_Populating_b_u_14_4; };
    ::UnityEngine::Animation* u_u_Populating_b_u_14_4(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_POPULATING_B_14_4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animation* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_POPULATING_B_14_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_14_5 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_14_5 { static constexpr ::std::uintptr_t rva = 0xDF3D800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__14_5"; using Fn = Fn_u_u_Populating_b_u_14_5; };
    ::System::Boolean u_u_Populating_b_u_14_5(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_POPULATING_B_14_5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_POPULATING_B_14_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_14_6 = ::UnityEngine::Animation* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_14_6 { static constexpr ::std::uintptr_t rva = 0xDF3D820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__14_6"; using Fn = Fn_u_u_Populating_b_u_14_6; };
    ::UnityEngine::Animation* u_u_Populating_b_u_14_6(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_POPULATING_B_14_6_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animation* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_POPULATING_B_14_6_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_14_7 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_14_7 { static constexpr ::std::uintptr_t rva = 0xDF3D830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__14_7"; using Fn = Fn_u_u_Populating_b_u_14_7; };
    ::System::Boolean u_u_Populating_b_u_14_7(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_POPULATING_B_14_7_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_POPULATING_B_14_7_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_14_8 = ::UnityEngine::Animation* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_14_8 { static constexpr ::std::uintptr_t rva = 0xDF3D850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__14_8"; using Fn = Fn_u_u_Populating_b_u_14_8; };
    ::UnityEngine::Animation* u_u_Populating_b_u_14_8(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_POPULATING_B_14_8_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animation* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_POPULATING_B_14_8_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonCardMiracleItemControl) == 0xB0, "DiceyDungeonCardMiracleItemControl size mismatch");
static_assert(offsetof(DiceyDungeonCardMiracleItemControl, m_Button) == 0x60, "DiceyDungeonCardMiracleItemControl.m_Button offset mismatch");
static_assert(offsetof(DiceyDungeonCardMiracleItemControl, m_GlossaryButton) == 0x68, "DiceyDungeonCardMiracleItemControl.m_GlossaryButton offset mismatch");
static_assert(offsetof(DiceyDungeonCardMiracleItemControl, m_GlossaryShortcutButton) == 0x70, "DiceyDungeonCardMiracleItemControl.m_GlossaryShortcutButton offset mismatch");
static_assert(offsetof(DiceyDungeonCardMiracleItemControl, m_CardSelectState) == 0x78, "DiceyDungeonCardMiracleItemControl.m_CardSelectState offset mismatch");
static_assert(offsetof(DiceyDungeonCardMiracleItemControl, m_TitleText) == 0x80, "DiceyDungeonCardMiracleItemControl.m_TitleText offset mismatch");
static_assert(offsetof(DiceyDungeonCardMiracleItemControl, m_DescriptionText) == 0x88, "DiceyDungeonCardMiracleItemControl.m_DescriptionText offset mismatch");
static_assert(offsetof(DiceyDungeonCardMiracleItemControl, m_IconImage) == 0x90, "DiceyDungeonCardMiracleItemControl.m_IconImage offset mismatch");
static_assert(offsetof(DiceyDungeonCardMiracleItemControl, m_StateSelected) == 0x98, "DiceyDungeonCardMiracleItemControl.m_StateSelected offset mismatch");
static_assert(offsetof(DiceyDungeonCardMiracleItemControl, m_StateNotSelected) == 0xA0, "DiceyDungeonCardMiracleItemControl.m_StateNotSelected offset mismatch");
static_assert(offsetof(DiceyDungeonCardMiracleItemControl, m_RootAnimation) == 0xA8, "DiceyDungeonCardMiracleItemControl.m_RootAnimation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
