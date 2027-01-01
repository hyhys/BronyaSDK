#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYTABCONTENTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF615F0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYTABCONTENTCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xDF61050)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYTABCONTENTCONTROL_BINDLEVELS_OFFSET UNITYSDK_OFFSET(0xDF610B0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYTABCONTENTCONTROL_BINDENEMYBGS_OFFSET UNITYSDK_OFFSET(0xDF61340)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonLevelSelectStoryTabContentControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86478u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Levels = 0x60u;
    static constexpr ::std::size_t kField_m_EnemyBgs = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF615F0u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xDF61050u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_BindLevels = 0xDF610B0u;
    static constexpr ::std::uintptr_t kRva_m_BindEnemyBgs = 0xDF61340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonLevelSelectStoryTabContentControl_TypeDefinitionIndex = 86478u;
#pragma pack(push, 1)
class DiceyDungeonLevelSelectStoryTabContentControl : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::DiceyDungeon::DiceyDungeonLevelSelectStoryTabContentControl__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::DiceyDungeon::DiceyDungeonLevelSelectStoryTabContentControl__u_u_c_u_DisplayClass4_0;
    ::std::uint8_t _pad_0x10[0x50];
    ::Il2CppList<::RPG::Client::DiceyDungeon::DiceyDungeonLevelSelectStoryLevelControl*>* m_Levels; // 0x60
    ::Il2CppList<::RPG::Client::DiceyDungeon::DiceyDungeonEnemyImgItemControl*>* m_EnemyBgs; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF615F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYTABCONTENTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYTABCONTENTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xDF61050u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYTABCONTENTCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYTABCONTENTCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_BindLevels = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindLevels { static constexpr ::std::uintptr_t rva = 0xDF610B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindLevels"; using Fn = Fn_m_BindLevels; };
    ::System::Void m_BindLevels(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYTABCONTENTCONTROL_BINDLEVELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYTABCONTENTCONTROL_BINDLEVELS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindEnemyBgs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindEnemyBgs { static constexpr ::std::uintptr_t rva = 0xDF61340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindEnemyBgs"; using Fn = Fn_m_BindEnemyBgs; };
    ::System::Void m_BindEnemyBgs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYTABCONTENTCONTROL_BINDENEMYBGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYTABCONTENTCONTROL_BINDENEMYBGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonLevelSelectStoryTabContentControl) == 0x70, "DiceyDungeonLevelSelectStoryTabContentControl size mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectStoryTabContentControl, m_Levels) == 0x60, "DiceyDungeonLevelSelectStoryTabContentControl.m_Levels offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectStoryTabContentControl, m_EnemyBgs) == 0x68, "DiceyDungeonLevelSelectStoryTabContentControl.m_EnemyBgs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
