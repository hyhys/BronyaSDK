#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ag/AGNDOBLEOLK.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF600E0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xDF5E940)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xDF5F6E0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_BINDPROGRESS_OFFSET UNITYSDK_OFFSET(0xDF5F440)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_CONVERTSTATETOSTATENAME_OFFSET UNITYSDK_OFFSET(0xDF5FFE0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_BINDING_B_16_2_OFFSET UNITYSDK_OFFSET(0xDF601F0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_BINDING_B_16_5_OFFSET UNITYSDK_OFFSET(0xDF60320)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_POPULATING_B_17_0_OFFSET UNITYSDK_OFFSET(0xDF60340)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_POPULATING_B_17_1_OFFSET UNITYSDK_OFFSET(0xDF603E0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_POPULATING_B_17_4_OFFSET UNITYSDK_OFFSET(0xDF604C0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_POPULATING_B_17_6_OFFSET UNITYSDK_OFFSET(0xDF60520)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_POPULATING_B_17_7_OFFSET UNITYSDK_OFFSET(0xDF60570)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_POPULATING_B_17_9_OFFSET UNITYSDK_OFFSET(0xDF606A0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_POPULATING_B_17_11_OFFSET UNITYSDK_OFFSET(0xDF60700)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_POPULATING_B_17_12_OFFSET UNITYSDK_OFFSET(0xDF60750)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_BINDPROGRESS_B_20_0_OFFSET UNITYSDK_OFFSET(0xDF60880)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_BINDPROGRESS_B_20_2_OFFSET UNITYSDK_OFFSET(0xDF60960)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonLevelSelectStoryLevelControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86473u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnRoot = 0x60u;
    static constexpr ::std::size_t kField_m_NavigationButton = 0x68u;
    static constexpr ::std::size_t kField_m_StateCtrl = 0x70u;
    static constexpr ::std::size_t kField_m_StateLocked = 0x78u;
    static constexpr ::std::size_t kField_m_StateIdle = 0x80u;
    static constexpr ::std::size_t kField_m_StateOngoing = 0x88u;
    static constexpr ::std::size_t kField_m_StateFinished = 0x90u;
    static constexpr ::std::size_t kField_m_AvatarIcon = 0x98u;
    static constexpr ::std::size_t kField_m_TextName = 0xA0u;
    static constexpr ::std::size_t kField_m_TextIDLocked = 0xA8u;
    static constexpr ::std::size_t kField_m_TextProgress = 0xB8u;
    static constexpr ::std::size_t kField_m_TextIDProgress = 0xC0u;
    static constexpr ::std::size_t kField_m_RedDotRoot = 0xD0u;
    static constexpr ::std::size_t kField_m_Animation = 0xD8u;
    static constexpr ::std::size_t kField_m_UnlockClip = 0xE0u;
    static constexpr ::std::size_t kField_m_EnemyBgUnlockClip = 0xE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF600E0u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xDF5E940u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xDF5F6E0u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_m_BindProgress = 0xDF5F440u;
    static constexpr ::std::uintptr_t kRva_m_ConvertStateToStateName = 0xDF5FFE0u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_16_2 = 0xDF601F0u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_16_5 = 0xDF60320u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_17_0 = 0xDF60340u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_17_1 = 0xDF603E0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_17_4 = 0xDF604C0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_17_6 = 0xDF60520u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_17_7 = 0xDF60570u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_17_9 = 0xDF606A0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_17_11 = 0xDF60700u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_17_12 = 0xDF60750u;
    static constexpr ::std::uintptr_t kRva_u_u_BindProgress_b_u_20_0 = 0xDF60880u;
    static constexpr ::std::uintptr_t kRva_u_u_BindProgress_b_u_20_2 = 0xDF60960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonLevelSelectStoryLevelControl_TypeDefinitionIndex = 86473u;
#pragma pack(push, 1)
class DiceyDungeonLevelSelectStoryLevelControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::DiceyDungeon::DiceyDungeonLevelSelectStoryLevelControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* m_BtnRoot; // 0x60
    ::RPG::UINavigation::UINavigationButton* m_NavigationButton; // 0x68
    ::RPG::Client::UIStateCtrl* m_StateCtrl; // 0x70
    ::System::String* m_StateLocked; // 0x78
    ::System::String* m_StateIdle; // 0x80
    ::System::String* m_StateOngoing; // 0x88
    ::System::String* m_StateFinished; // 0x90
    ::UnityEngine::UI::Image* m_AvatarIcon; // 0x98
    ::RPG::Client::LocalizedText* m_TextName; // 0xA0
    ::RPG::Client::TextID m_TextIDLocked; // 0xA8
    ::RPG::Client::LocalizedText* m_TextProgress; // 0xB8
    ::RPG::Client::TextID m_TextIDProgress; // 0xC0
    ::UnityEngine::Transform* m_RedDotRoot; // 0xD0
    ::UnityEngine::Animation* m_Animation; // 0xD8
    ::System::String* m_UnlockClip; // 0xE0
    ::System::String* m_EnemyBgUnlockClip; // 0xE8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF600E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xDF5E940u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xDF5F6E0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_m_BindProgress = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindProgress { static constexpr ::std::uintptr_t rva = 0xDF5F440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindProgress"; using Fn = Fn_m_BindProgress; };
    ::System::Void m_BindProgress(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_BINDPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_BINDPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ConvertStateToStateName = ::System::String* (*)(void*, ::PJNLFMNBGCI__StateType, const ::MethodInfo*);
    struct Hook_m_ConvertStateToStateName { static constexpr ::std::uintptr_t rva = 0xDF5FFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertStateToStateName"; using Fn = Fn_m_ConvertStateToStateName; };
    ::System::String* m_ConvertStateToStateName(::PJNLFMNBGCI__StateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_CONVERTSTATETOSTATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::PJNLFMNBGCI__StateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_CONVERTSTATETOSTATENAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_16_2 = ::Il2CppObject* (*)(void*, ::PJNLFMNBGCI*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_16_2 { static constexpr ::std::uintptr_t rva = 0xDF601F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__16_2"; using Fn = Fn_u_u_Binding_b_u_16_2; };
    ::Il2CppObject* u_u_Binding_b_u_16_2(::PJNLFMNBGCI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_BINDING_B_16_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::PJNLFMNBGCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_BINDING_B_16_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_16_5 = ::RPG::Client::TextID (*)(void*, ::PJNLFMNBGCI__StateType, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_16_5 { static constexpr ::std::uintptr_t rva = 0xDF60320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__16_5"; using Fn = Fn_u_u_Binding_b_u_16_5; };
    ::RPG::Client::TextID u_u_Binding_b_u_16_5(::PJNLFMNBGCI__StateType a1, ::RPG::Client::TextID a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_BINDING_B_16_5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::PJNLFMNBGCI__StateType, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_BINDING_B_16_5_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_17_0 = ::Il2CppObject* (*)(void*, ::PJNLFMNBGCI*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0xDF60340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__17_0"; using Fn = Fn_u_u_Populating_b_u_17_0; };
    ::Il2CppObject* u_u_Populating_b_u_17_0(::PJNLFMNBGCI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_POPULATING_B_17_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::PJNLFMNBGCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_POPULATING_B_17_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_17_1 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_17_1 { static constexpr ::std::uintptr_t rva = 0xDF603E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__17_1"; using Fn = Fn_u_u_Populating_b_u_17_1; };
    ::System::Boolean u_u_Populating_b_u_17_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_POPULATING_B_17_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_POPULATING_B_17_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_17_4 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_17_4 { static constexpr ::std::uintptr_t rva = 0xDF604C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__17_4"; using Fn = Fn_u_u_Populating_b_u_17_4; };
    ::System::Boolean u_u_Populating_b_u_17_4(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_POPULATING_B_17_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_POPULATING_B_17_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_17_6 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_17_6 { static constexpr ::std::uintptr_t rva = 0xDF60520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__17_6"; using Fn = Fn_u_u_Populating_b_u_17_6; };
    ::Il2CppObject* u_u_Populating_b_u_17_6(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_POPULATING_B_17_6_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_POPULATING_B_17_6_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_17_7 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_17_7 { static constexpr ::std::uintptr_t rva = 0xDF60570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__17_7"; using Fn = Fn_u_u_Populating_b_u_17_7; };
    ::Il2CppObject* u_u_Populating_b_u_17_7(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_POPULATING_B_17_7_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_POPULATING_B_17_7_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_17_9 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_17_9 { static constexpr ::std::uintptr_t rva = 0xDF606A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__17_9"; using Fn = Fn_u_u_Populating_b_u_17_9; };
    ::System::Boolean u_u_Populating_b_u_17_9(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_POPULATING_B_17_9_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_POPULATING_B_17_9_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_17_11 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_17_11 { static constexpr ::std::uintptr_t rva = 0xDF60700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__17_11"; using Fn = Fn_u_u_Populating_b_u_17_11; };
    ::Il2CppObject* u_u_Populating_b_u_17_11(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_POPULATING_B_17_11_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_POPULATING_B_17_11_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_17_12 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_17_12 { static constexpr ::std::uintptr_t rva = 0xDF60750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__17_12"; using Fn = Fn_u_u_Populating_b_u_17_12; };
    ::Il2CppObject* u_u_Populating_b_u_17_12(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_POPULATING_B_17_12_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_POPULATING_B_17_12_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BindProgress_b_u_20_0 = ::Il2CppObject* (*)(void*, ::PJNLFMNBGCI*, const ::MethodInfo*);
    struct Hook_u_u_BindProgress_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0xDF60880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindProgress>b__20_0"; using Fn = Fn_u_u_BindProgress_b_u_20_0; };
    ::Il2CppObject* u_u_BindProgress_b_u_20_0(::PJNLFMNBGCI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_BINDPROGRESS_B_20_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::PJNLFMNBGCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_BINDPROGRESS_B_20_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BindProgress_b_u_20_2 = ::AGNDOBLEOLK (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_BindProgress_b_u_20_2 { static constexpr ::std::uintptr_t rva = 0xDF60960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindProgress>b__20_2"; using Fn = Fn_u_u_BindProgress_b_u_20_2; };
    ::AGNDOBLEOLK u_u_BindProgress_b_u_20_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_BINDPROGRESS_B_20_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AGNDOBLEOLK (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYLEVELCONTROL_BINDPROGRESS_B_20_2_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonLevelSelectStoryLevelControl) == 0xF0, "DiceyDungeonLevelSelectStoryLevelControl size mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectStoryLevelControl, m_BtnRoot) == 0x60, "DiceyDungeonLevelSelectStoryLevelControl.m_BtnRoot offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectStoryLevelControl, m_NavigationButton) == 0x68, "DiceyDungeonLevelSelectStoryLevelControl.m_NavigationButton offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectStoryLevelControl, m_StateCtrl) == 0x70, "DiceyDungeonLevelSelectStoryLevelControl.m_StateCtrl offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectStoryLevelControl, m_StateLocked) == 0x78, "DiceyDungeonLevelSelectStoryLevelControl.m_StateLocked offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectStoryLevelControl, m_StateIdle) == 0x80, "DiceyDungeonLevelSelectStoryLevelControl.m_StateIdle offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectStoryLevelControl, m_StateOngoing) == 0x88, "DiceyDungeonLevelSelectStoryLevelControl.m_StateOngoing offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectStoryLevelControl, m_StateFinished) == 0x90, "DiceyDungeonLevelSelectStoryLevelControl.m_StateFinished offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectStoryLevelControl, m_AvatarIcon) == 0x98, "DiceyDungeonLevelSelectStoryLevelControl.m_AvatarIcon offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectStoryLevelControl, m_TextName) == 0xA0, "DiceyDungeonLevelSelectStoryLevelControl.m_TextName offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectStoryLevelControl, m_TextIDLocked) == 0xA8, "DiceyDungeonLevelSelectStoryLevelControl.m_TextIDLocked offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectStoryLevelControl, m_TextProgress) == 0xB8, "DiceyDungeonLevelSelectStoryLevelControl.m_TextProgress offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectStoryLevelControl, m_TextIDProgress) == 0xC0, "DiceyDungeonLevelSelectStoryLevelControl.m_TextIDProgress offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectStoryLevelControl, m_RedDotRoot) == 0xD0, "DiceyDungeonLevelSelectStoryLevelControl.m_RedDotRoot offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectStoryLevelControl, m_Animation) == 0xD8, "DiceyDungeonLevelSelectStoryLevelControl.m_Animation offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectStoryLevelControl, m_UnlockClip) == 0xE0, "DiceyDungeonLevelSelectStoryLevelControl.m_UnlockClip offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectStoryLevelControl, m_EnemyBgUnlockClip) == 0xE8, "DiceyDungeonLevelSelectStoryLevelControl.m_EnemyBgUnlockClip offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
