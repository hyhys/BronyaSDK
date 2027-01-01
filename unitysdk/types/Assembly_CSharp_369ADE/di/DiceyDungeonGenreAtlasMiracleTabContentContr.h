#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASMIRACLETABCONTENTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF47420)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASMIRACLETABCONTENTCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xDF46FA0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASMIRACLETABCONTENTCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xDF47230)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASMIRACLETABCONTENTCONTROL_POPULATING_B_2_0_OFFSET UNITYSDK_OFFSET(0xDF47460)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonGenreAtlasMiracleTabContentControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86139u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ListMiracles = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF47420u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xDF46FA0u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xDF47230u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_2_0 = 0xDF47460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonGenreAtlasMiracleTabContentControl_TypeDefinitionIndex = 86139u;
#pragma pack(push, 1)
class DiceyDungeonGenreAtlasMiracleTabContentControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::DiceyDungeon::DiceyDungeonGenreAtlasMiracleTabContentControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::ListView* m_ListMiracles; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF47420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASMIRACLETABCONTENTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASMIRACLETABCONTENTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xDF46FA0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASMIRACLETABCONTENTCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASMIRACLETABCONTENTCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xDF47230u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASMIRACLETABCONTENTCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASMIRACLETABCONTENTCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_u_u_Populating_b_u_2_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xDF47460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__2_0"; using Fn = Fn_u_u_Populating_b_u_2_0; };
    ::System::Void u_u_Populating_b_u_2_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASMIRACLETABCONTENTCONTROL_POPULATING_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASMIRACLETABCONTENTCONTROL_POPULATING_B_2_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonGenreAtlasMiracleTabContentControl) == 0x68, "DiceyDungeonGenreAtlasMiracleTabContentControl size mismatch");
static_assert(offsetof(DiceyDungeonGenreAtlasMiracleTabContentControl, m_ListMiracles) == 0x60, "DiceyDungeonGenreAtlasMiracleTabContentControl.m_ListMiracles offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
