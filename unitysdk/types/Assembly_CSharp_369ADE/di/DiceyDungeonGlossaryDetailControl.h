#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF4B300)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xDF4A8C0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xDF4B080)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonGlossaryDetailControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86424u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnClose = 0x60u;
    static constexpr ::std::size_t kField_m_BtnEmptyClose = 0x68u;
    static constexpr ::std::size_t kField_m_ListGlossary = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF4B300u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xDF4A8C0u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xDF4B080u;
    static constexpr int kSlot_m_Populating = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonGlossaryDetailControl_TypeDefinitionIndex = 86424u;
#pragma pack(push, 1)
class DiceyDungeonGlossaryDetailControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::DiceyDungeon::DiceyDungeonGlossaryDetailControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* m_BtnClose; // 0x60
    ::RPG::Client::AnimatorButton* m_BtnEmptyClose; // 0x68
    ::RPG::Client::ListView* m_ListGlossary; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF4B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xDF4A8C0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xDF4B080u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonGlossaryDetailControl) == 0x78, "DiceyDungeonGlossaryDetailControl size mismatch");
static_assert(offsetof(DiceyDungeonGlossaryDetailControl, m_BtnClose) == 0x60, "DiceyDungeonGlossaryDetailControl.m_BtnClose offset mismatch");
static_assert(offsetof(DiceyDungeonGlossaryDetailControl, m_BtnEmptyClose) == 0x68, "DiceyDungeonGlossaryDetailControl.m_BtnEmptyClose offset mismatch");
static_assert(offsetof(DiceyDungeonGlossaryDetailControl, m_ListGlossary) == 0x70, "DiceyDungeonGlossaryDetailControl.m_ListGlossary offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
