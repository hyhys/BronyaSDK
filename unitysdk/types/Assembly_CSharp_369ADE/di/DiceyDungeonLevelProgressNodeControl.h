#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF597B0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xDF58C50)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xDF59110)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL_CONVERTMONSTERTYPETOSTATE_OFFSET UNITYSDK_OFFSET(0xDF596D0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL_CONVERTNODESTATETOSTATE_OFFSET UNITYSDK_OFFSET(0xDF59740)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL_POPULATING_B_12_0_OFFSET UNITYSDK_OFFSET(0xDF59850)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL_POPULATING_B_12_1_OFFSET UNITYSDK_OFFSET(0xDF598F0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL_POPULATING_B_12_3_OFFSET UNITYSDK_OFFSET(0xDF599D0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL_POPULATING_B_12_4_OFFSET UNITYSDK_OFFSET(0xDF59A70)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonLevelProgressNodeControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86462u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TypeState = 0x60u;
    static constexpr ::std::size_t kField_m_ProgressState = 0x68u;
    static constexpr ::std::size_t kField_m_StateTypeNormal = 0x70u;
    static constexpr ::std::size_t kField_m_StateTypeElite = 0x78u;
    static constexpr ::std::size_t kField_m_StateTypeBoss = 0x80u;
    static constexpr ::std::size_t kField_m_StateProgressCurrent = 0x88u;
    static constexpr ::std::size_t kField_m_StateProgressFinish = 0x90u;
    static constexpr ::std::size_t kField_m_StateProgressUnfinish = 0x98u;
    static constexpr ::std::size_t kField_m_PassedProgress = 0xA0u;
    static constexpr ::std::size_t kField_m_LineBlank = 0xA8u;
    static constexpr ::std::size_t kField_m_Animation = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF597B0u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xDF58C50u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xDF59110u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_m_ConvertMonsterTypeToState = 0xDF596D0u;
    static constexpr ::std::uintptr_t kRva_m_ConvertNodeStateToState = 0xDF59740u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_12_0 = 0xDF59850u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_12_1 = 0xDF598F0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_12_3 = 0xDF599D0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_12_4 = 0xDF59A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonLevelProgressNodeControl_TypeDefinitionIndex = 86462u;
#pragma pack(push, 1)
class DiceyDungeonLevelProgressNodeControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressNodeControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::UIStateCtrl* m_TypeState; // 0x60
    ::RPG::Client::UIStateCtrl* m_ProgressState; // 0x68
    ::System::String* m_StateTypeNormal; // 0x70
    ::System::String* m_StateTypeElite; // 0x78
    ::System::String* m_StateTypeBoss; // 0x80
    ::System::String* m_StateProgressCurrent; // 0x88
    ::System::String* m_StateProgressFinish; // 0x90
    ::System::String* m_StateProgressUnfinish; // 0x98
    ::UnityEngine::UI::Slider* m_PassedProgress; // 0xA0
    ::UnityEngine::RectTransform* m_LineBlank; // 0xA8
    ::UnityEngine::Animation* m_Animation; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF597B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xDF58C50u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xDF59110u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_m_ConvertMonsterTypeToState = ::System::String* (*)(void*, ::JGMPIKFHIPE, const ::MethodInfo*);
    struct Hook_m_ConvertMonsterTypeToState { static constexpr ::std::uintptr_t rva = 0xDF596D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertMonsterTypeToState"; using Fn = Fn_m_ConvertMonsterTypeToState; };
    ::System::String* m_ConvertMonsterTypeToState(::JGMPIKFHIPE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL_CONVERTMONSTERTYPETOSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::JGMPIKFHIPE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL_CONVERTMONSTERTYPETOSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ConvertNodeStateToState = ::System::String* (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressNodeState, const ::MethodInfo*);
    struct Hook_m_ConvertNodeStateToState { static constexpr ::std::uintptr_t rva = 0xDF59740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertNodeStateToState"; using Fn = Fn_m_ConvertNodeStateToState; };
    ::System::String* m_ConvertNodeStateToState(::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressNodeState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL_CONVERTNODESTATETOSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressNodeState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL_CONVERTNODESTATETOSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_12_0 = ::Il2CppObject* (*)(void*, ::ALDDCADPNFN*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xDF59850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__12_0"; using Fn = Fn_u_u_Populating_b_u_12_0; };
    ::Il2CppObject* u_u_Populating_b_u_12_0(::ALDDCADPNFN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL_POPULATING_B_12_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ALDDCADPNFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL_POPULATING_B_12_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_12_1 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_12_1 { static constexpr ::std::uintptr_t rva = 0xDF598F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__12_1"; using Fn = Fn_u_u_Populating_b_u_12_1; };
    ::System::Boolean u_u_Populating_b_u_12_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL_POPULATING_B_12_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL_POPULATING_B_12_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_12_3 = ::Il2CppObject* (*)(void*, ::ALDDCADPNFN*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_12_3 { static constexpr ::std::uintptr_t rva = 0xDF599D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__12_3"; using Fn = Fn_u_u_Populating_b_u_12_3; };
    ::Il2CppObject* u_u_Populating_b_u_12_3(::ALDDCADPNFN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL_POPULATING_B_12_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ALDDCADPNFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL_POPULATING_B_12_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_12_4 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_12_4 { static constexpr ::std::uintptr_t rva = 0xDF59A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__12_4"; using Fn = Fn_u_u_Populating_b_u_12_4; };
    ::System::Boolean u_u_Populating_b_u_12_4(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL_POPULATING_B_12_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSNODECONTROL_POPULATING_B_12_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonLevelProgressNodeControl) == 0xB8, "DiceyDungeonLevelProgressNodeControl size mismatch");
static_assert(offsetof(DiceyDungeonLevelProgressNodeControl, m_TypeState) == 0x60, "DiceyDungeonLevelProgressNodeControl.m_TypeState offset mismatch");
static_assert(offsetof(DiceyDungeonLevelProgressNodeControl, m_ProgressState) == 0x68, "DiceyDungeonLevelProgressNodeControl.m_ProgressState offset mismatch");
static_assert(offsetof(DiceyDungeonLevelProgressNodeControl, m_StateTypeNormal) == 0x70, "DiceyDungeonLevelProgressNodeControl.m_StateTypeNormal offset mismatch");
static_assert(offsetof(DiceyDungeonLevelProgressNodeControl, m_StateTypeElite) == 0x78, "DiceyDungeonLevelProgressNodeControl.m_StateTypeElite offset mismatch");
static_assert(offsetof(DiceyDungeonLevelProgressNodeControl, m_StateTypeBoss) == 0x80, "DiceyDungeonLevelProgressNodeControl.m_StateTypeBoss offset mismatch");
static_assert(offsetof(DiceyDungeonLevelProgressNodeControl, m_StateProgressCurrent) == 0x88, "DiceyDungeonLevelProgressNodeControl.m_StateProgressCurrent offset mismatch");
static_assert(offsetof(DiceyDungeonLevelProgressNodeControl, m_StateProgressFinish) == 0x90, "DiceyDungeonLevelProgressNodeControl.m_StateProgressFinish offset mismatch");
static_assert(offsetof(DiceyDungeonLevelProgressNodeControl, m_StateProgressUnfinish) == 0x98, "DiceyDungeonLevelProgressNodeControl.m_StateProgressUnfinish offset mismatch");
static_assert(offsetof(DiceyDungeonLevelProgressNodeControl, m_PassedProgress) == 0xA0, "DiceyDungeonLevelProgressNodeControl.m_PassedProgress offset mismatch");
static_assert(offsetof(DiceyDungeonLevelProgressNodeControl, m_LineBlank) == 0xA8, "DiceyDungeonLevelProgressNodeControl.m_LineBlank offset mismatch");
static_assert(offsetof(DiceyDungeonLevelProgressNodeControl, m_Animation) == 0xB0, "DiceyDungeonLevelProgressNodeControl.m_Animation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
