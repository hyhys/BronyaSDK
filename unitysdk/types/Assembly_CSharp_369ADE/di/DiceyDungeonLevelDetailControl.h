#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF55F20)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xDF53140)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xDF556F0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL_OBSERVECHALLENGEACTIONINTERACTABLE_OFFSET UNITYSDK_OFFSET(0xDF55CD0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL_CONVERTMODETOSTATE_OFFSET UNITYSDK_OFFSET(0xDF55EC0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL_BINDING_B_19_13_OFFSET UNITYSDK_OFFSET(0xDF55FE0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL_POPULATING_B_20_0_OFFSET UNITYSDK_OFFSET(0xDF56030)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL_POPULATING_B_20_1_OFFSET UNITYSDK_OFFSET(0xDF560D0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonLevelDetailControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86444u;
    static constexpr ::std::size_t kSize = 0xF8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnClose = 0x60u;
    static constexpr ::std::size_t kField_m_BtnStart = 0x68u;
    static constexpr ::std::size_t kField_m_BtnGenreAtlas = 0x70u;
    static constexpr ::std::size_t kField_m_BtnEditLoadout = 0x78u;
    static constexpr ::std::size_t kField_m_EditLoadoutRoot = 0x80u;
    static constexpr ::std::size_t kField_m_BtnAvatarPrev = 0x88u;
    static constexpr ::std::size_t kField_m_BtnAvatarNext = 0x90u;
    static constexpr ::std::size_t kField_m_TextLevelName = 0x98u;
    static constexpr ::std::size_t kField_m_TextAvatarName = 0xA0u;
    static constexpr ::std::size_t kField_m_TextAvatarDesc = 0xA8u;
    static constexpr ::std::size_t kField_m_TextStart = 0xB0u;
    static constexpr ::std::size_t kField_m_TextIDStart = 0xB8u;
    static constexpr ::std::size_t kField_m_StateCtrl = 0xC8u;
    static constexpr ::std::size_t kField_m_StateStory = 0xD0u;
    static constexpr ::std::size_t kField_m_StateChallenge = 0xD8u;
    static constexpr ::std::size_t kField_m_StoryModeControl = 0xE0u;
    static constexpr ::std::size_t kField_m_ChallengeModeControl = 0xE8u;
    static constexpr ::std::size_t kField_m_RootAnimation = 0xF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF55F20u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xDF53140u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xDF556F0u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_m_ObserveChallengeActionInteractable = 0xDF55CD0u;
    static constexpr ::std::uintptr_t kRva_m_ConvertModeToState = 0xDF55EC0u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_19_13 = 0xDF55FE0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_20_0 = 0xDF56030u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_20_1 = 0xDF560D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonLevelDetailControl_TypeDefinitionIndex = 86444u;
#pragma pack(push, 1)
class DiceyDungeonLevelDetailControl : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::DiceyDungeon::DiceyDungeonLevelDetailControl__u_u_O;
    using u_u_c = ::RPG::Client::DiceyDungeon::DiceyDungeonLevelDetailControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* m_BtnClose; // 0x60
    ::RPG::Client::AnimatorButton* m_BtnStart; // 0x68
    ::RPG::Client::AnimatorButton* m_BtnGenreAtlas; // 0x70
    ::RPG::Client::AnimatorButton* m_BtnEditLoadout; // 0x78
    ::UnityEngine::RectTransform* m_EditLoadoutRoot; // 0x80
    ::RPG::Client::AnimatorButton* m_BtnAvatarPrev; // 0x88
    ::RPG::Client::AnimatorButton* m_BtnAvatarNext; // 0x90
    ::RPG::Client::LocalizedText* m_TextLevelName; // 0x98
    ::RPG::Client::LocalizedText* m_TextAvatarName; // 0xA0
    ::RPG::Client::LocalizedText* m_TextAvatarDesc; // 0xA8
    ::RPG::Client::LocalizedText* m_TextStart; // 0xB0
    ::RPG::Client::TextID m_TextIDStart; // 0xB8
    ::RPG::Client::UIStateCtrl* m_StateCtrl; // 0xC8
    ::System::String* m_StateStory; // 0xD0
    ::System::String* m_StateChallenge; // 0xD8
    ::RPG::Client::DiceyDungeon::DiceyDungeonLevelDetailStoryModeControl* m_StoryModeControl; // 0xE0
    ::RPG::Client::DiceyDungeon::DiceyDungeonLevelDetailChallengeModeControl* m_ChallengeModeControl; // 0xE8
    ::UnityEngine::Animation* m_RootAnimation; // 0xF0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF55F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xDF53140u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xDF556F0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_m_ObserveChallengeActionInteractable = ::Il2CppObject* (*)(::CONEGAFDPJM*, const ::MethodInfo*);
    struct Hook_m_ObserveChallengeActionInteractable { static constexpr ::std::uintptr_t rva = 0xDF55CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ObserveChallengeActionInteractable"; using Fn = Fn_m_ObserveChallengeActionInteractable; };
    static ::Il2CppObject* m_ObserveChallengeActionInteractable(::CONEGAFDPJM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL_OBSERVECHALLENGEACTIONINTERACTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::CONEGAFDPJM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL_OBSERVECHALLENGEACTIONINTERACTABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_ConvertModeToState = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ConvertModeToState { static constexpr ::std::uintptr_t rva = 0xDF55EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertModeToState"; using Fn = Fn_m_ConvertModeToState; };
    ::System::String* m_ConvertModeToState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL_CONVERTMODETOSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL_CONVERTMODETOSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_19_13 = ::Il2CppObject* (*)(void*, ::CONEGAFDPJM*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_19_13 { static constexpr ::std::uintptr_t rva = 0xDF55FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__19_13"; using Fn = Fn_u_u_Binding_b_u_19_13; };
    ::Il2CppObject* u_u_Binding_b_u_19_13(::CONEGAFDPJM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL_BINDING_B_19_13_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::CONEGAFDPJM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL_BINDING_B_19_13_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_20_0 = ::Il2CppObject* (*)(void*, ::CONEGAFDPJM*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0xDF56030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__20_0"; using Fn = Fn_u_u_Populating_b_u_20_0; };
    ::Il2CppObject* u_u_Populating_b_u_20_0(::CONEGAFDPJM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL_POPULATING_B_20_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::CONEGAFDPJM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL_POPULATING_B_20_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_20_1 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_20_1 { static constexpr ::std::uintptr_t rva = 0xDF560D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__20_1"; using Fn = Fn_u_u_Populating_b_u_20_1; };
    ::System::Boolean u_u_Populating_b_u_20_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL_POPULATING_B_20_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL_POPULATING_B_20_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonLevelDetailControl) == 0xF8, "DiceyDungeonLevelDetailControl size mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailControl, m_BtnClose) == 0x60, "DiceyDungeonLevelDetailControl.m_BtnClose offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailControl, m_BtnStart) == 0x68, "DiceyDungeonLevelDetailControl.m_BtnStart offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailControl, m_BtnGenreAtlas) == 0x70, "DiceyDungeonLevelDetailControl.m_BtnGenreAtlas offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailControl, m_BtnEditLoadout) == 0x78, "DiceyDungeonLevelDetailControl.m_BtnEditLoadout offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailControl, m_EditLoadoutRoot) == 0x80, "DiceyDungeonLevelDetailControl.m_EditLoadoutRoot offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailControl, m_BtnAvatarPrev) == 0x88, "DiceyDungeonLevelDetailControl.m_BtnAvatarPrev offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailControl, m_BtnAvatarNext) == 0x90, "DiceyDungeonLevelDetailControl.m_BtnAvatarNext offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailControl, m_TextLevelName) == 0x98, "DiceyDungeonLevelDetailControl.m_TextLevelName offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailControl, m_TextAvatarName) == 0xA0, "DiceyDungeonLevelDetailControl.m_TextAvatarName offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailControl, m_TextAvatarDesc) == 0xA8, "DiceyDungeonLevelDetailControl.m_TextAvatarDesc offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailControl, m_TextStart) == 0xB0, "DiceyDungeonLevelDetailControl.m_TextStart offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailControl, m_TextIDStart) == 0xB8, "DiceyDungeonLevelDetailControl.m_TextIDStart offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailControl, m_StateCtrl) == 0xC8, "DiceyDungeonLevelDetailControl.m_StateCtrl offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailControl, m_StateStory) == 0xD0, "DiceyDungeonLevelDetailControl.m_StateStory offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailControl, m_StateChallenge) == 0xD8, "DiceyDungeonLevelDetailControl.m_StateChallenge offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailControl, m_StoryModeControl) == 0xE0, "DiceyDungeonLevelDetailControl.m_StoryModeControl offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailControl, m_ChallengeModeControl) == 0xE8, "DiceyDungeonLevelDetailControl.m_ChallengeModeControl offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailControl, m_RootAnimation) == 0xF0, "DiceyDungeonLevelDetailControl.m_RootAnimation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
