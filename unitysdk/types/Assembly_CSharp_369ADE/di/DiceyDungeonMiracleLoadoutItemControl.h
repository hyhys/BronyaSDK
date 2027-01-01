#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLELOADOUTITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF639C0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLELOADOUTITEMCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xDF630D0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLELOADOUTITEMCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xDF63720)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLELOADOUTITEMCONTROL_CONVERTEQUIPPEDTOSTATE_OFFSET UNITYSDK_OFFSET(0xDF63960)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLELOADOUTITEMCONTROL_POPULATING_B_6_0_OFFSET UNITYSDK_OFFSET(0xDF63A10)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLELOADOUTITEMCONTROL_POPULATING_B_6_1_OFFSET UNITYSDK_OFFSET(0xDF63AB0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonMiracleLoadoutItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86404u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnRoot = 0x60u;
    static constexpr ::std::size_t kField_m_MiracleEntry = 0x68u;
    static constexpr ::std::size_t kField_m_StateCtrl = 0x70u;
    static constexpr ::std::size_t kField_m_StateEmpty = 0x78u;
    static constexpr ::std::size_t kField_m_StateEquipped = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF639C0u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xDF630D0u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xDF63720u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_m_ConvertEquippedToState = 0xDF63960u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_6_0 = 0xDF63A10u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_6_1 = 0xDF63AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonMiracleLoadoutItemControl_TypeDefinitionIndex = 86404u;
#pragma pack(push, 1)
class DiceyDungeonMiracleLoadoutItemControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::DiceyDungeon::DiceyDungeonMiracleLoadoutItemControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* m_BtnRoot; // 0x60
    ::RPG::Client::DiceyDungeon::DiceyDungeonMiracleEntryControl* m_MiracleEntry; // 0x68
    ::RPG::Client::UIStateCtrl* m_StateCtrl; // 0x70
    ::System::String* m_StateEmpty; // 0x78
    ::System::String* m_StateEquipped; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF639C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLELOADOUTITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLELOADOUTITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xDF630D0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLELOADOUTITEMCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLELOADOUTITEMCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xDF63720u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLELOADOUTITEMCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLELOADOUTITEMCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_m_ConvertEquippedToState = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ConvertEquippedToState { static constexpr ::std::uintptr_t rva = 0xDF63960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertEquippedToState"; using Fn = Fn_m_ConvertEquippedToState; };
    ::System::String* m_ConvertEquippedToState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLELOADOUTITEMCONTROL_CONVERTEQUIPPEDTOSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLELOADOUTITEMCONTROL_CONVERTEQUIPPEDTOSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_6_0 = ::Il2CppObject* (*)(void*, ::HDANEPDLANH*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xDF63A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__6_0"; using Fn = Fn_u_u_Populating_b_u_6_0; };
    ::Il2CppObject* u_u_Populating_b_u_6_0(::HDANEPDLANH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLELOADOUTITEMCONTROL_POPULATING_B_6_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::HDANEPDLANH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLELOADOUTITEMCONTROL_POPULATING_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_6_1 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0xDF63AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__6_1"; using Fn = Fn_u_u_Populating_b_u_6_1; };
    ::System::Boolean u_u_Populating_b_u_6_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLELOADOUTITEMCONTROL_POPULATING_B_6_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLELOADOUTITEMCONTROL_POPULATING_B_6_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonMiracleLoadoutItemControl) == 0x88, "DiceyDungeonMiracleLoadoutItemControl size mismatch");
static_assert(offsetof(DiceyDungeonMiracleLoadoutItemControl, m_BtnRoot) == 0x60, "DiceyDungeonMiracleLoadoutItemControl.m_BtnRoot offset mismatch");
static_assert(offsetof(DiceyDungeonMiracleLoadoutItemControl, m_MiracleEntry) == 0x68, "DiceyDungeonMiracleLoadoutItemControl.m_MiracleEntry offset mismatch");
static_assert(offsetof(DiceyDungeonMiracleLoadoutItemControl, m_StateCtrl) == 0x70, "DiceyDungeonMiracleLoadoutItemControl.m_StateCtrl offset mismatch");
static_assert(offsetof(DiceyDungeonMiracleLoadoutItemControl, m_StateEmpty) == 0x78, "DiceyDungeonMiracleLoadoutItemControl.m_StateEmpty offset mismatch");
static_assert(offsetof(DiceyDungeonMiracleLoadoutItemControl, m_StateEquipped) == 0x80, "DiceyDungeonMiracleLoadoutItemControl.m_StateEquipped offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
