#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF627B0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xDF619D0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xDF62510)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL_CONVERTSELECTEDTOSTATE_OFFSET UNITYSDK_OFFSET(0xDF62750)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL_POPULATING_B_8_0_OFFSET UNITYSDK_OFFSET(0xDF62820)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL_POPULATING_B_8_1_OFFSET UNITYSDK_OFFSET(0xDF628C0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonMiracleDetailControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86400u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnRoot = 0x60u;
    static constexpr ::std::size_t kField_m_StateCtrlChecked = 0x68u;
    static constexpr ::std::size_t kField_m_Icon = 0x70u;
    static constexpr ::std::size_t kField_m_TextName = 0x78u;
    static constexpr ::std::size_t kField_m_TextDesc = 0x80u;
    static constexpr ::std::size_t kField_m_StateChecked = 0x88u;
    static constexpr ::std::size_t kField_m_StateNotChecked = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF627B0u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xDF619D0u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xDF62510u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_m_ConvertSelectedToState = 0xDF62750u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_8_0 = 0xDF62820u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_8_1 = 0xDF628C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonMiracleDetailControl_TypeDefinitionIndex = 86400u;
#pragma pack(push, 1)
class DiceyDungeonMiracleDetailControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::DiceyDungeon::DiceyDungeonMiracleDetailControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* m_BtnRoot; // 0x60
    ::RPG::Client::UIStateCtrl* m_StateCtrlChecked; // 0x68
    ::UnityEngine::UI::Image* m_Icon; // 0x70
    ::RPG::Client::LocalizedText* m_TextName; // 0x78
    ::RPG::Client::LocalizedText* m_TextDesc; // 0x80
    ::System::String* m_StateChecked; // 0x88
    ::System::String* m_StateNotChecked; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF627B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xDF619D0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xDF62510u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_m_ConvertSelectedToState = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ConvertSelectedToState { static constexpr ::std::uintptr_t rva = 0xDF62750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertSelectedToState"; using Fn = Fn_m_ConvertSelectedToState; };
    ::System::String* m_ConvertSelectedToState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL_CONVERTSELECTEDTOSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL_CONVERTSELECTEDTOSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_8_0 = ::Il2CppObject* (*)(void*, ::MHCENODONKP*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xDF62820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__8_0"; using Fn = Fn_u_u_Populating_b_u_8_0; };
    ::Il2CppObject* u_u_Populating_b_u_8_0(::MHCENODONKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL_POPULATING_B_8_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::MHCENODONKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL_POPULATING_B_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_8_1 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_8_1 { static constexpr ::std::uintptr_t rva = 0xDF628C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__8_1"; using Fn = Fn_u_u_Populating_b_u_8_1; };
    ::System::Boolean u_u_Populating_b_u_8_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL_POPULATING_B_8_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL_POPULATING_B_8_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonMiracleDetailControl) == 0x98, "DiceyDungeonMiracleDetailControl size mismatch");
static_assert(offsetof(DiceyDungeonMiracleDetailControl, m_BtnRoot) == 0x60, "DiceyDungeonMiracleDetailControl.m_BtnRoot offset mismatch");
static_assert(offsetof(DiceyDungeonMiracleDetailControl, m_StateCtrlChecked) == 0x68, "DiceyDungeonMiracleDetailControl.m_StateCtrlChecked offset mismatch");
static_assert(offsetof(DiceyDungeonMiracleDetailControl, m_Icon) == 0x70, "DiceyDungeonMiracleDetailControl.m_Icon offset mismatch");
static_assert(offsetof(DiceyDungeonMiracleDetailControl, m_TextName) == 0x78, "DiceyDungeonMiracleDetailControl.m_TextName offset mismatch");
static_assert(offsetof(DiceyDungeonMiracleDetailControl, m_TextDesc) == 0x80, "DiceyDungeonMiracleDetailControl.m_TextDesc offset mismatch");
static_assert(offsetof(DiceyDungeonMiracleDetailControl, m_StateChecked) == 0x88, "DiceyDungeonMiracleDetailControl.m_StateChecked offset mismatch");
static_assert(offsetof(DiceyDungeonMiracleDetailControl, m_StateNotChecked) == 0x90, "DiceyDungeonMiracleDetailControl.m_StateNotChecked offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
