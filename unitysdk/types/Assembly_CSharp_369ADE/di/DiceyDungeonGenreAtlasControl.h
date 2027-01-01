#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF46470)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xDF44EF0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xDF45D70)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonGenreAtlasControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86136u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Tabs = 0x60u;
    static constexpr ::std::size_t kField_m_ContentArea = 0x68u;
    static constexpr ::std::size_t kField_m_BtnClose = 0x70u;
    static constexpr ::std::size_t kField_m_BtnTabPrev = 0x78u;
    static constexpr ::std::size_t kField_m_BtnTabNext = 0x80u;
    static constexpr ::std::size_t kField_m_GenreName = 0x88u;
    static constexpr ::std::size_t kField_m_GenreIcon = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF46470u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xDF44EF0u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xDF45D70u;
    static constexpr int kSlot_m_Populating = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonGenreAtlasControl_TypeDefinitionIndex = 86136u;
#pragma pack(push, 1)
class DiceyDungeonGenreAtlasControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::DiceyDungeon::DiceyDungeonGenreAtlasControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::TabView* m_Tabs; // 0x60
    ::RPG::UINavigation::UINavigationArea* m_ContentArea; // 0x68
    ::RPG::Client::AnimatorButton* m_BtnClose; // 0x70
    ::RPG::Client::AnimatorButton* m_BtnTabPrev; // 0x78
    ::RPG::Client::AnimatorButton* m_BtnTabNext; // 0x80
    ::RPG::Client::LocalizedText* m_GenreName; // 0x88
    ::UnityEngine::UI::Image* m_GenreIcon; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF46470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xDF44EF0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xDF45D70u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonGenreAtlasControl) == 0x98, "DiceyDungeonGenreAtlasControl size mismatch");
static_assert(offsetof(DiceyDungeonGenreAtlasControl, m_Tabs) == 0x60, "DiceyDungeonGenreAtlasControl.m_Tabs offset mismatch");
static_assert(offsetof(DiceyDungeonGenreAtlasControl, m_ContentArea) == 0x68, "DiceyDungeonGenreAtlasControl.m_ContentArea offset mismatch");
static_assert(offsetof(DiceyDungeonGenreAtlasControl, m_BtnClose) == 0x70, "DiceyDungeonGenreAtlasControl.m_BtnClose offset mismatch");
static_assert(offsetof(DiceyDungeonGenreAtlasControl, m_BtnTabPrev) == 0x78, "DiceyDungeonGenreAtlasControl.m_BtnTabPrev offset mismatch");
static_assert(offsetof(DiceyDungeonGenreAtlasControl, m_BtnTabNext) == 0x80, "DiceyDungeonGenreAtlasControl.m_BtnTabNext offset mismatch");
static_assert(offsetof(DiceyDungeonGenreAtlasControl, m_GenreName) == 0x88, "DiceyDungeonGenreAtlasControl.m_GenreName offset mismatch");
static_assert(offsetof(DiceyDungeonGenreAtlasControl, m_GenreIcon) == 0x90, "DiceyDungeonGenreAtlasControl.m_GenreIcon offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
