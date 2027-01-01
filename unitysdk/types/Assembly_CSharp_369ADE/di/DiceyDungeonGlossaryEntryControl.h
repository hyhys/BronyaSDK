#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYENTRYCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF4C100)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYENTRYCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xDF4B510)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonGlossaryEntryControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86427u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TitleText = 0x60u;
    static constexpr ::std::size_t kField_m_DescriptionText = 0x68u;
    static constexpr ::std::size_t kField_m_Icon = 0x70u;
    static constexpr ::std::size_t kField_m_CurrentTag = 0x78u;
    static constexpr ::std::size_t kField_m_Divider = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF4C100u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xDF4B510u;
    static constexpr int kSlot_m_Binding = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonGlossaryEntryControl_TypeDefinitionIndex = 86427u;
#pragma pack(push, 1)
class DiceyDungeonGlossaryEntryControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::DiceyDungeon::DiceyDungeonGlossaryEntryControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::LocalizedText* m_TitleText; // 0x60
    ::RPG::Client::LocalizedText* m_DescriptionText; // 0x68
    ::UnityEngine::UI::Image* m_Icon; // 0x70
    ::UnityEngine::RectTransform* m_CurrentTag; // 0x78
    ::UnityEngine::RectTransform* m_Divider; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF4C100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYENTRYCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYENTRYCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xDF4B510u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYENTRYCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYENTRYCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonGlossaryEntryControl) == 0x88, "DiceyDungeonGlossaryEntryControl size mismatch");
static_assert(offsetof(DiceyDungeonGlossaryEntryControl, m_TitleText) == 0x60, "DiceyDungeonGlossaryEntryControl.m_TitleText offset mismatch");
static_assert(offsetof(DiceyDungeonGlossaryEntryControl, m_DescriptionText) == 0x68, "DiceyDungeonGlossaryEntryControl.m_DescriptionText offset mismatch");
static_assert(offsetof(DiceyDungeonGlossaryEntryControl, m_Icon) == 0x70, "DiceyDungeonGlossaryEntryControl.m_Icon offset mismatch");
static_assert(offsetof(DiceyDungeonGlossaryEntryControl, m_CurrentTag) == 0x78, "DiceyDungeonGlossaryEntryControl.m_CurrentTag offset mismatch");
static_assert(offsetof(DiceyDungeonGlossaryEntryControl, m_Divider) == 0x80, "DiceyDungeonGlossaryEntryControl.m_Divider offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
