#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSTATUSBRIEFCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF77C30)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSTATUSBRIEFCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xDF76350)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSTATUSBRIEFCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xDF779B0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonStatusBriefControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86494u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnClose = 0x60u;
    static constexpr ::std::size_t kField_m_BtnBgClose = 0x68u;
    static constexpr ::std::size_t kField_m_BtnDetail = 0x70u;
    static constexpr ::std::size_t kField_m_TextMaxHp = 0x78u;
    static constexpr ::std::size_t kField_m_TextCurrHp = 0x80u;
    static constexpr ::std::size_t kField_m_SliderHp = 0x88u;
    static constexpr ::std::size_t kField_m_ListSkills = 0x90u;
    static constexpr ::std::size_t kField_m_HintAnyMiracle = 0x98u;
    static constexpr ::std::size_t kField_m_ListMiracles = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF77C30u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xDF76350u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xDF779B0u;
    static constexpr int kSlot_m_Populating = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonStatusBriefControl_TypeDefinitionIndex = 86494u;
#pragma pack(push, 1)
class DiceyDungeonStatusBriefControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::DiceyDungeon::DiceyDungeonStatusBriefControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* m_BtnClose; // 0x60
    ::RPG::Client::AnimatorButton* m_BtnBgClose; // 0x68
    ::RPG::Client::AnimatorButton* m_BtnDetail; // 0x70
    ::RPG::Client::LocalizedText* m_TextMaxHp; // 0x78
    ::RPG::Client::LocalizedText* m_TextCurrHp; // 0x80
    ::UnityEngine::UI::Slider* m_SliderHp; // 0x88
    ::RPG::Client::ListView* m_ListSkills; // 0x90
    ::UnityEngine::RectTransform* m_HintAnyMiracle; // 0x98
    ::RPG::Client::ListView* m_ListMiracles; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF77C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSTATUSBRIEFCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSTATUSBRIEFCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xDF76350u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSTATUSBRIEFCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSTATUSBRIEFCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xDF779B0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSTATUSBRIEFCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSTATUSBRIEFCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonStatusBriefControl) == 0xA8, "DiceyDungeonStatusBriefControl size mismatch");
static_assert(offsetof(DiceyDungeonStatusBriefControl, m_BtnClose) == 0x60, "DiceyDungeonStatusBriefControl.m_BtnClose offset mismatch");
static_assert(offsetof(DiceyDungeonStatusBriefControl, m_BtnBgClose) == 0x68, "DiceyDungeonStatusBriefControl.m_BtnBgClose offset mismatch");
static_assert(offsetof(DiceyDungeonStatusBriefControl, m_BtnDetail) == 0x70, "DiceyDungeonStatusBriefControl.m_BtnDetail offset mismatch");
static_assert(offsetof(DiceyDungeonStatusBriefControl, m_TextMaxHp) == 0x78, "DiceyDungeonStatusBriefControl.m_TextMaxHp offset mismatch");
static_assert(offsetof(DiceyDungeonStatusBriefControl, m_TextCurrHp) == 0x80, "DiceyDungeonStatusBriefControl.m_TextCurrHp offset mismatch");
static_assert(offsetof(DiceyDungeonStatusBriefControl, m_SliderHp) == 0x88, "DiceyDungeonStatusBriefControl.m_SliderHp offset mismatch");
static_assert(offsetof(DiceyDungeonStatusBriefControl, m_ListSkills) == 0x90, "DiceyDungeonStatusBriefControl.m_ListSkills offset mismatch");
static_assert(offsetof(DiceyDungeonStatusBriefControl, m_HintAnyMiracle) == 0x98, "DiceyDungeonStatusBriefControl.m_HintAnyMiracle offset mismatch");
static_assert(offsetof(DiceyDungeonStatusBriefControl, m_ListMiracles) == 0xA0, "DiceyDungeonStatusBriefControl.m_ListMiracles offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
