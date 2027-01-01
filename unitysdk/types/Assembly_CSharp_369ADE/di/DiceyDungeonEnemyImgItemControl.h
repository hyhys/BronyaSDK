#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF44C00)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xDF44340)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xDF44640)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_CONVERTSTATETOSTATENAME_OFFSET UNITYSDK_OFFSET(0xDF44B20)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_BINDING_B_8_1_OFFSET UNITYSDK_OFFSET(0xDF44C60)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_POPULATING_B_9_0_OFFSET UNITYSDK_OFFSET(0xDF44CA0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_POPULATING_B_9_1_OFFSET UNITYSDK_OFFSET(0xDF44D40)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonEnemyImgItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86465u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StateCtrl = 0x60u;
    static constexpr ::std::size_t kField_m_StateDefault = 0x68u;
    static constexpr ::std::size_t kField_m_StateLocked = 0x70u;
    static constexpr ::std::size_t kField_m_StateFinish = 0x78u;
    static constexpr ::std::size_t kField_m_Animation = 0x80u;
    static constexpr ::std::size_t kField_m_Canvas = 0x88u;
    static constexpr ::std::size_t kField_m_SortingOrderDefault = 0x90u;
    static constexpr ::std::size_t kField_m_SortingOrderForeground = 0x94u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF44C00u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xDF44340u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xDF44640u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_m_ConvertStateToStateName = 0xDF44B20u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_8_1 = 0xDF44C60u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_9_0 = 0xDF44CA0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_9_1 = 0xDF44D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonEnemyImgItemControl_TypeDefinitionIndex = 86465u;
#pragma pack(push, 1)
class DiceyDungeonEnemyImgItemControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::DiceyDungeon::DiceyDungeonEnemyImgItemControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::UIStateCtrl* m_StateCtrl; // 0x60
    ::System::String* m_StateDefault; // 0x68
    ::System::String* m_StateLocked; // 0x70
    ::System::String* m_StateFinish; // 0x78
    ::UnityEngine::Animation* m_Animation; // 0x80
    ::UnityEngine::Canvas* m_Canvas; // 0x88
    ::System::Int32 m_SortingOrderDefault; // 0x90
    ::System::Int32 m_SortingOrderForeground; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF44C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xDF44340u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xDF44640u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_m_ConvertStateToStateName = ::System::String* (*)(void*, ::KMLEEEFFDAB__StateType, const ::MethodInfo*);
    struct Hook_m_ConvertStateToStateName { static constexpr ::std::uintptr_t rva = 0xDF44B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertStateToStateName"; using Fn = Fn_m_ConvertStateToStateName; };
    ::System::String* m_ConvertStateToStateName(::KMLEEEFFDAB__StateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_CONVERTSTATETOSTATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::KMLEEEFFDAB__StateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_CONVERTSTATETOSTATENAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_8_1 = ::System::Void (*)(void*, ::UnityEngine::Canvas*, ::KMLEEEFFDAB__StateType, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_8_1 { static constexpr ::std::uintptr_t rva = 0xDF44C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__8_1"; using Fn = Fn_u_u_Binding_b_u_8_1; };
    ::System::Void u_u_Binding_b_u_8_1(::UnityEngine::Canvas* a1, ::KMLEEEFFDAB__StateType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_BINDING_B_8_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Canvas*, ::KMLEEEFFDAB__StateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_BINDING_B_8_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_9_0 = ::Il2CppObject* (*)(void*, ::KMLEEEFFDAB*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xDF44CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__9_0"; using Fn = Fn_u_u_Populating_b_u_9_0; };
    ::Il2CppObject* u_u_Populating_b_u_9_0(::KMLEEEFFDAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_POPULATING_B_9_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::KMLEEEFFDAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_POPULATING_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_9_1 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_9_1 { static constexpr ::std::uintptr_t rva = 0xDF44D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__9_1"; using Fn = Fn_u_u_Populating_b_u_9_1; };
    ::System::Boolean u_u_Populating_b_u_9_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_POPULATING_B_9_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_POPULATING_B_9_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonEnemyImgItemControl) == 0x98, "DiceyDungeonEnemyImgItemControl size mismatch");
static_assert(offsetof(DiceyDungeonEnemyImgItemControl, m_StateCtrl) == 0x60, "DiceyDungeonEnemyImgItemControl.m_StateCtrl offset mismatch");
static_assert(offsetof(DiceyDungeonEnemyImgItemControl, m_StateDefault) == 0x68, "DiceyDungeonEnemyImgItemControl.m_StateDefault offset mismatch");
static_assert(offsetof(DiceyDungeonEnemyImgItemControl, m_StateLocked) == 0x70, "DiceyDungeonEnemyImgItemControl.m_StateLocked offset mismatch");
static_assert(offsetof(DiceyDungeonEnemyImgItemControl, m_StateFinish) == 0x78, "DiceyDungeonEnemyImgItemControl.m_StateFinish offset mismatch");
static_assert(offsetof(DiceyDungeonEnemyImgItemControl, m_Animation) == 0x80, "DiceyDungeonEnemyImgItemControl.m_Animation offset mismatch");
static_assert(offsetof(DiceyDungeonEnemyImgItemControl, m_Canvas) == 0x88, "DiceyDungeonEnemyImgItemControl.m_Canvas offset mismatch");
static_assert(offsetof(DiceyDungeonEnemyImgItemControl, m_SortingOrderDefault) == 0x90, "DiceyDungeonEnemyImgItemControl.m_SortingOrderDefault offset mismatch");
static_assert(offsetof(DiceyDungeonEnemyImgItemControl, m_SortingOrderForeground) == 0x94, "DiceyDungeonEnemyImgItemControl.m_SortingOrderForeground offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
