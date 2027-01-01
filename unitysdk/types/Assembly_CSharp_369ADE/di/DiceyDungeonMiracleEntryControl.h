#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEENTRYCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF63000)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEENTRYCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xDF62AD0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonMiracleEntryControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86402u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnRoot = 0x60u;
    static constexpr ::std::size_t kField_m_Icon = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF63000u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xDF62AD0u;
    static constexpr int kSlot_m_Binding = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonMiracleEntryControl_TypeDefinitionIndex = 86402u;
#pragma pack(push, 1)
class DiceyDungeonMiracleEntryControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::DiceyDungeon::DiceyDungeonMiracleEntryControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* m_BtnRoot; // 0x60
    ::UnityEngine::UI::Image* m_Icon; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF63000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEENTRYCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEENTRYCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xDF62AD0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEENTRYCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEENTRYCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonMiracleEntryControl) == 0x70, "DiceyDungeonMiracleEntryControl size mismatch");
static_assert(offsetof(DiceyDungeonMiracleEntryControl, m_BtnRoot) == 0x60, "DiceyDungeonMiracleEntryControl.m_BtnRoot offset mismatch");
static_assert(offsetof(DiceyDungeonMiracleEntryControl, m_Icon) == 0x68, "DiceyDungeonMiracleEntryControl.m_Icon offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
