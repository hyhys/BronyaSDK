#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCOMTABCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF3E4E0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCOMTABCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xDF3E060)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonComTabControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86414u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconImage = 0x60u;
    static constexpr ::std::size_t kField_m_LabelText = 0x68u;
    static constexpr ::std::size_t kField_m_LockedRoot = 0x70u;
    static constexpr ::std::size_t kField_m_FinishedRoot = 0x78u;
    static constexpr ::std::size_t kField_m_HintRoot = 0x80u;
    static constexpr ::std::size_t kField_m_RedDotRoot = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF3E4E0u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xDF3E060u;
    static constexpr int kSlot_m_Binding = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonComTabControl_TypeDefinitionIndex = 86414u;
#pragma pack(push, 1)
class DiceyDungeonComTabControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::DiceyDungeon::DiceyDungeonComTabControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::UnityEngine::UI::Image* m_IconImage; // 0x60
    ::RPG::Client::LocalizedText* m_LabelText; // 0x68
    ::UnityEngine::Transform* m_LockedRoot; // 0x70
    ::UnityEngine::Transform* m_FinishedRoot; // 0x78
    ::UnityEngine::Transform* m_HintRoot; // 0x80
    ::UnityEngine::Transform* m_RedDotRoot; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF3E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCOMTABCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCOMTABCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xDF3E060u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCOMTABCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCOMTABCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonComTabControl) == 0x90, "DiceyDungeonComTabControl size mismatch");
static_assert(offsetof(DiceyDungeonComTabControl, m_IconImage) == 0x60, "DiceyDungeonComTabControl.m_IconImage offset mismatch");
static_assert(offsetof(DiceyDungeonComTabControl, m_LabelText) == 0x68, "DiceyDungeonComTabControl.m_LabelText offset mismatch");
static_assert(offsetof(DiceyDungeonComTabControl, m_LockedRoot) == 0x70, "DiceyDungeonComTabControl.m_LockedRoot offset mismatch");
static_assert(offsetof(DiceyDungeonComTabControl, m_FinishedRoot) == 0x78, "DiceyDungeonComTabControl.m_FinishedRoot offset mismatch");
static_assert(offsetof(DiceyDungeonComTabControl, m_HintRoot) == 0x80, "DiceyDungeonComTabControl.m_HintRoot offset mismatch");
static_assert(offsetof(DiceyDungeonComTabControl, m_RedDotRoot) == 0x88, "DiceyDungeonComTabControl.m_RedDotRoot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
