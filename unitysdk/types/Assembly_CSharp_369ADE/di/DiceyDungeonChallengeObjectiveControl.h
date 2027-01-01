#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF3DD60)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xDF3DA70)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xDF3DAC0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL_CONVERTACHIEVEDTOSTATE_OFFSET UNITYSDK_OFFSET(0xDF3DD00)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL_POPULATING_B_4_0_OFFSET UNITYSDK_OFFSET(0xDF3DDC0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL_POPULATING_B_4_1_OFFSET UNITYSDK_OFFSET(0xDF3DE60)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonChallengeObjectiveControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86436u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StateCtrl = 0x60u;
    static constexpr ::std::size_t kField_m_StateAchieved = 0x68u;
    static constexpr ::std::size_t kField_m_StateUnachieved = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF3DD60u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xDF3DA70u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xDF3DAC0u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_m_ConvertAchievedToState = 0xDF3DD00u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_4_0 = 0xDF3DDC0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_4_1 = 0xDF3DE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonChallengeObjectiveControl_TypeDefinitionIndex = 86436u;
#pragma pack(push, 1)
class DiceyDungeonChallengeObjectiveControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::DiceyDungeon::DiceyDungeonChallengeObjectiveControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::UIStateCtrl* m_StateCtrl; // 0x60
    ::System::String* m_StateAchieved; // 0x68
    ::System::String* m_StateUnachieved; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF3DD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xDF3DA70u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xDF3DAC0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_m_ConvertAchievedToState = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ConvertAchievedToState { static constexpr ::std::uintptr_t rva = 0xDF3DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertAchievedToState"; using Fn = Fn_m_ConvertAchievedToState; };
    ::System::String* m_ConvertAchievedToState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL_CONVERTACHIEVEDTOSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL_CONVERTACHIEVEDTOSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_4_0 = ::Il2CppObject* (*)(void*, ::AIAHICENKPF*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xDF3DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__4_0"; using Fn = Fn_u_u_Populating_b_u_4_0; };
    ::Il2CppObject* u_u_Populating_b_u_4_0(::AIAHICENKPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL_POPULATING_B_4_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::AIAHICENKPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL_POPULATING_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_4_1 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0xDF3DE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__4_1"; using Fn = Fn_u_u_Populating_b_u_4_1; };
    ::System::Boolean u_u_Populating_b_u_4_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL_POPULATING_B_4_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL_POPULATING_B_4_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonChallengeObjectiveControl) == 0x78, "DiceyDungeonChallengeObjectiveControl size mismatch");
static_assert(offsetof(DiceyDungeonChallengeObjectiveControl, m_StateCtrl) == 0x60, "DiceyDungeonChallengeObjectiveControl.m_StateCtrl offset mismatch");
static_assert(offsetof(DiceyDungeonChallengeObjectiveControl, m_StateAchieved) == 0x68, "DiceyDungeonChallengeObjectiveControl.m_StateAchieved offset mismatch");
static_assert(offsetof(DiceyDungeonChallengeObjectiveControl, m_StateUnachieved) == 0x70, "DiceyDungeonChallengeObjectiveControl.m_StateUnachieved offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
