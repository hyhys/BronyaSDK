#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ag/AGNDOBLEOLK.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILSTORYMODECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF56D30)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILSTORYMODECONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xDF569D0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILSTORYMODECONTROL_BINDING_B_3_0_OFFSET UNITYSDK_OFFSET(0xDF56DC0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILSTORYMODECONTROL_BINDING_B_3_2_OFFSET UNITYSDK_OFFSET(0xDF56EE0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonLevelDetailStoryModeControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86448u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TextTarget = 0x60u;
    static constexpr ::std::size_t kField_m_TextIDTarget = 0x68u;
    static constexpr ::std::size_t kField_m_SkillList = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF56D30u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xDF569D0u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_3_0 = 0xDF56DC0u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_3_2 = 0xDF56EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonLevelDetailStoryModeControl_TypeDefinitionIndex = 86448u;
#pragma pack(push, 1)
class DiceyDungeonLevelDetailStoryModeControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::DiceyDungeon::DiceyDungeonLevelDetailStoryModeControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::LocalizedText* m_TextTarget; // 0x60
    ::RPG::Client::TextID m_TextIDTarget; // 0x68
    ::RPG::Client::ListView* m_SkillList; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF56D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILSTORYMODECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILSTORYMODECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xDF569D0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILSTORYMODECONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILSTORYMODECONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_u_u_Binding_b_u_3_0 = ::Il2CppObject* (*)(void*, ::GGAOGPAAKMN*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xDF56DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__3_0"; using Fn = Fn_u_u_Binding_b_u_3_0; };
    ::Il2CppObject* u_u_Binding_b_u_3_0(::GGAOGPAAKMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILSTORYMODECONTROL_BINDING_B_3_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::GGAOGPAAKMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILSTORYMODECONTROL_BINDING_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_3_2 = ::AGNDOBLEOLK (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_3_2 { static constexpr ::std::uintptr_t rva = 0xDF56EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__3_2"; using Fn = Fn_u_u_Binding_b_u_3_2; };
    ::AGNDOBLEOLK u_u_Binding_b_u_3_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILSTORYMODECONTROL_BINDING_B_3_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AGNDOBLEOLK (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILSTORYMODECONTROL_BINDING_B_3_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonLevelDetailStoryModeControl) == 0x80, "DiceyDungeonLevelDetailStoryModeControl size mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailStoryModeControl, m_TextTarget) == 0x60, "DiceyDungeonLevelDetailStoryModeControl.m_TextTarget offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailStoryModeControl, m_TextIDTarget) == 0x68, "DiceyDungeonLevelDetailStoryModeControl.m_TextIDTarget offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailStoryModeControl, m_SkillList) == 0x78, "DiceyDungeonLevelDetailStoryModeControl.m_SkillList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
