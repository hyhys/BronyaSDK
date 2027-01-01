#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF4A3C0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xDF49B00)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xDF49F20)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_ONINITIALMODELREADY_OFFSET UNITYSDK_OFFSET(0xDF4A200)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_HOLDENTRANCEATBEGIN_OFFSET UNITYSDK_OFFSET(0xDF49E10)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_HASCLIP_OFFSET UNITYSDK_OFFSET(0xDF4A340)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_BINDING_B_5_1_OFFSET UNITYSDK_OFFSET(0xDF4A400)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_POPULATING_B_6_1_OFFSET UNITYSDK_OFFSET(0xDF4A540)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_POPULATING_B_6_2_OFFSET UNITYSDK_OFFSET(0xDF4A550)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_POPULATING_B_6_3_OFFSET UNITYSDK_OFFSET(0xDF4A5B0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonGenreSelectUI3DControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86456u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ModelRoot = 0x60u;
    static constexpr ::std::size_t kField_m_RootAnimation = 0x68u;
    static constexpr ::std::size_t kField_m_HasPlayedEntrance = 0x70u;
    static constexpr ::std::size_t kField_m_ReplayOnActivate = 0x71u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF4A3C0u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xDF49B00u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xDF49F20u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_m_OnInitialModelReady = 0xDF4A200u;
    static constexpr ::std::uintptr_t kRva_m_HoldEntranceAtBegin = 0xDF49E10u;
    static constexpr ::std::uintptr_t kRva_m_HasClip = 0xDF4A340u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_5_1 = 0xDF4A400u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_6_1 = 0xDF4A540u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_6_2 = 0xDF4A550u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_6_3 = 0xDF4A5B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonGenreSelectUI3DControl_TypeDefinitionIndex = 86456u;
#pragma pack(push, 1)
class DiceyDungeonGenreSelectUI3DControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::DiceyDungeon::DiceyDungeonGenreSelectUI3DControl__u_u_c;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::DiceyDungeon::DiceyDungeonGenreSelectUI3DControl__u_u_c_u_DisplayClass5_0;
    ::std::uint8_t _pad_0x10[0x50];
    ::UnityEngine::Transform* m_ModelRoot; // 0x60
    ::UnityEngine::Animation* m_RootAnimation; // 0x68
    ::System::Boolean m_HasPlayedEntrance; // 0x70
    ::System::Boolean m_ReplayOnActivate; // 0x71
    ::std::uint8_t _tail_pad_0x72[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF4A3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xDF49B00u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xDF49F20u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_m_OnInitialModelReady = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitialModelReady { static constexpr ::std::uintptr_t rva = 0xDF4A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnInitialModelReady"; using Fn = Fn_m_OnInitialModelReady; };
    ::System::Void m_OnInitialModelReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_ONINITIALMODELREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_ONINITIALMODELREADY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HoldEntranceAtBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HoldEntranceAtBegin { static constexpr ::std::uintptr_t rva = 0xDF49E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HoldEntranceAtBegin"; using Fn = Fn_m_HoldEntranceAtBegin; };
    ::System::Void m_HoldEntranceAtBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_HOLDENTRANCEATBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_HOLDENTRANCEATBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasClip = ::System::Boolean (*)(::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_HasClip { static constexpr ::std::uintptr_t rva = 0xDF4A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasClip"; using Fn = Fn_m_HasClip; };
    static ::System::Boolean m_HasClip(::UnityEngine::Animation* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_HASCLIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_HASCLIP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_5_1 = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0xDF4A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__5_1"; using Fn = Fn_u_u_Binding_b_u_5_1; };
    ::System::Void u_u_Binding_b_u_5_1(::UnityEngine::Transform* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_BINDING_B_5_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_BINDING_B_5_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_6_1 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0xDF4A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__6_1"; using Fn = Fn_u_u_Populating_b_u_6_1; };
    ::System::Void u_u_Populating_b_u_6_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_POPULATING_B_6_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_POPULATING_B_6_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_6_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_6_2 { static constexpr ::std::uintptr_t rva = 0xDF4A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__6_2"; using Fn = Fn_u_u_Populating_b_u_6_2; };
    ::System::Boolean u_u_Populating_b_u_6_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_POPULATING_B_6_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_POPULATING_B_6_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_6_3 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_6_3 { static constexpr ::std::uintptr_t rva = 0xDF4A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__6_3"; using Fn = Fn_u_u_Populating_b_u_6_3; };
    ::System::Void u_u_Populating_b_u_6_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_POPULATING_B_6_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_POPULATING_B_6_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonGenreSelectUI3DControl) == 0x78, "DiceyDungeonGenreSelectUI3DControl size mismatch");
static_assert(offsetof(DiceyDungeonGenreSelectUI3DControl, m_ModelRoot) == 0x60, "DiceyDungeonGenreSelectUI3DControl.m_ModelRoot offset mismatch");
static_assert(offsetof(DiceyDungeonGenreSelectUI3DControl, m_RootAnimation) == 0x68, "DiceyDungeonGenreSelectUI3DControl.m_RootAnimation offset mismatch");
static_assert(offsetof(DiceyDungeonGenreSelectUI3DControl, m_HasPlayedEntrance) == 0x70, "DiceyDungeonGenreSelectUI3DControl.m_HasPlayedEntrance offset mismatch");
static_assert(offsetof(DiceyDungeonGenreSelectUI3DControl, m_ReplayOnActivate) == 0x71, "DiceyDungeonGenreSelectUI3DControl.m_ReplayOnActivate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
