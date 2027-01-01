#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF51EE0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xDF4F6B0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xDF51400)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_VALIDATECHALLENGEOBJECTIVESLOTS_OFFSET UNITYSDK_OFFSET(0xDF51170)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_GETCHALLENGEOBJECTIVE_OFFSET UNITYSDK_OFFSET(0xDF51990)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_GETAVATAROPTION_OFFSET UNITYSDK_OFFSET(0xDF51B50)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_POPULATING_B_19_0_OFFSET UNITYSDK_OFFSET(0xDF51F30)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_POPULATING_B_19_9_OFFSET UNITYSDK_OFFSET(0xDF51FE0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_POPULATING_B_19_1_OFFSET UNITYSDK_OFFSET(0xDF52000)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_POPULATING_B_19_3_OFFSET UNITYSDK_OFFSET(0xDF520F0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_POPULATING_B_19_10_OFFSET UNITYSDK_OFFSET(0xDF521A0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_POPULATING_B_19_4_OFFSET UNITYSDK_OFFSET(0xDF521C0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_POPULATING_B_19_6_OFFSET UNITYSDK_OFFSET(0xDF522B0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_POPULATING_B_19_11_OFFSET UNITYSDK_OFFSET(0xDF52390)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_POPULATING_B_19_7_OFFSET UNITYSDK_OFFSET(0xDF523C0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonLevelDetailChallengeModeControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86438u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChallengeObjectiveSlots = 0x60u;
    static constexpr ::std::size_t kField_m_SkillLoadoutList = 0x68u;
    static constexpr ::std::size_t kField_m_MiracleLoadoutList = 0x70u;
    static constexpr ::std::size_t kField_m_AvatarOptions = 0x78u;
    static constexpr ::std::size_t kField_m_SkillSlotCountText = 0x80u;
    static constexpr ::std::size_t kField_m_SkillSlotTotalText = 0x88u;
    static constexpr ::std::size_t kField_m_MiracleSlotCountText = 0x90u;
    static constexpr ::std::size_t kField_m_MiracleSlotTotalText = 0x98u;
    static constexpr ::std::size_t kField_m_SkillSlotCountState = 0xA0u;
    static constexpr ::std::size_t kField_m_MiracleSlotCountState = 0xA8u;
    static constexpr ::std::size_t kField_m_WarningTipState = 0xB0u;
    static constexpr ::std::size_t kField_m_WarningStateInvalid = 0xB8u;
    static constexpr ::std::size_t kField_m_WarningStateDefault = 0xC0u;
    static constexpr ::std::size_t kField_m_SkillWarningCountText = 0xC8u;
    static constexpr ::std::size_t kField_m_SkillWarningTotalText = 0xD0u;
    static constexpr ::std::size_t kField_m_MiracleWarningCountText = 0xD8u;
    static constexpr ::std::size_t kField_m_MiracleWarningTotalText = 0xE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF51EE0u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xDF4F6B0u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xDF51400u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_m_ValidateChallengeObjectiveSlots = 0xDF51170u;
    static constexpr ::std::uintptr_t kRva_m_GetChallengeObjective = 0xDF51990u;
    static constexpr ::std::uintptr_t kRva_m_GetAvatarOption = 0xDF51B50u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_19_0 = 0xDF51F30u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_19_9 = 0xDF51FE0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_19_1 = 0xDF52000u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_19_3 = 0xDF520F0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_19_10 = 0xDF521A0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_19_4 = 0xDF521C0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_19_6 = 0xDF522B0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_19_11 = 0xDF52390u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_19_7 = 0xDF523C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonLevelDetailChallengeModeControl_TypeDefinitionIndex = 86438u;
#pragma pack(push, 1)
class DiceyDungeonLevelDetailChallengeModeControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::DiceyDungeon::DiceyDungeonLevelDetailChallengeModeControl__u_u_c;
    using u_u_c_u_DisplayClass18_0 = ::RPG::Client::DiceyDungeon::DiceyDungeonLevelDetailChallengeModeControl__u_u_c_u_DisplayClass18_0;
    using u_u_c_u_DisplayClass18_1 = ::RPG::Client::DiceyDungeon::DiceyDungeonLevelDetailChallengeModeControl__u_u_c_u_DisplayClass18_1;
    ::std::uint8_t _pad_0x10[0x50];
    ::Il2CppList<::RPG::Client::DiceyDungeon::DiceyDungeonChallengeObjectiveControl*>* m_ChallengeObjectiveSlots; // 0x60
    ::RPG::Client::ListView* m_SkillLoadoutList; // 0x68
    ::RPG::Client::ListView* m_MiracleLoadoutList; // 0x70
    ::Il2CppList<::RPG::Client::DiceyDungeon::DiceyDungeonAvatarOptionControl*>* m_AvatarOptions; // 0x78
    ::RPG::Client::LocalizedText* m_SkillSlotCountText; // 0x80
    ::RPG::Client::LocalizedText* m_SkillSlotTotalText; // 0x88
    ::RPG::Client::LocalizedText* m_MiracleSlotCountText; // 0x90
    ::RPG::Client::LocalizedText* m_MiracleSlotTotalText; // 0x98
    ::RPG::Client::UIStateCtrl* m_SkillSlotCountState; // 0xA0
    ::RPG::Client::UIStateCtrl* m_MiracleSlotCountState; // 0xA8
    ::RPG::Client::UIStateCtrl* m_WarningTipState; // 0xB0
    ::System::String* m_WarningStateInvalid; // 0xB8
    ::System::String* m_WarningStateDefault; // 0xC0
    ::RPG::Client::LocalizedText* m_SkillWarningCountText; // 0xC8
    ::RPG::Client::LocalizedText* m_SkillWarningTotalText; // 0xD0
    ::RPG::Client::LocalizedText* m_MiracleWarningCountText; // 0xD8
    ::RPG::Client::LocalizedText* m_MiracleWarningTotalText; // 0xE0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF51EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xDF4F6B0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xDF51400u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_m_ValidateChallengeObjectiveSlots = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ValidateChallengeObjectiveSlots { static constexpr ::std::uintptr_t rva = 0xDF51170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ValidateChallengeObjectiveSlots"; using Fn = Fn_m_ValidateChallengeObjectiveSlots; };
    ::System::Void m_ValidateChallengeObjectiveSlots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_VALIDATECHALLENGEOBJECTIVESLOTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_VALIDATECHALLENGEOBJECTIVESLOTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetChallengeObjective = ::AIAHICENKPF* (*)(void*, ::ENNHIMAGCJD*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetChallengeObjective { static constexpr ::std::uintptr_t rva = 0xDF51990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetChallengeObjective"; using Fn = Fn_m_GetChallengeObjective; };
    ::AIAHICENKPF* m_GetChallengeObjective(::ENNHIMAGCJD* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_GETCHALLENGEOBJECTIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AIAHICENKPF* (*)(void*, ::ENNHIMAGCJD*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_GETCHALLENGEOBJECTIVE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetAvatarOption = ::FJCADGGBOEA* (*)(void*, ::ENNHIMAGCJD*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetAvatarOption { static constexpr ::std::uintptr_t rva = 0xDF51B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAvatarOption"; using Fn = Fn_m_GetAvatarOption; };
    ::FJCADGGBOEA* m_GetAvatarOption(::ENNHIMAGCJD* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_GETAVATAROPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FJCADGGBOEA* (*)(void*, ::ENNHIMAGCJD*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_GETAVATAROPTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_19_0 = ::Il2CppObject* (*)(void*, ::ENNHIMAGCJD*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0xDF51F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__19_0"; using Fn = Fn_u_u_Populating_b_u_19_0; };
    ::Il2CppObject* u_u_Populating_b_u_19_0(::ENNHIMAGCJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_POPULATING_B_19_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ENNHIMAGCJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_POPULATING_B_19_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_19_9 = ::System::String* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_19_9 { static constexpr ::std::uintptr_t rva = 0xDF51FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__19_9"; using Fn = Fn_u_u_Populating_b_u_19_9; };
    ::System::String* u_u_Populating_b_u_19_9(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_POPULATING_B_19_9_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_POPULATING_B_19_9_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_19_1 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_19_1 { static constexpr ::std::uintptr_t rva = 0xDF52000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__19_1"; using Fn = Fn_u_u_Populating_b_u_19_1; };
    ::System::Boolean u_u_Populating_b_u_19_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_POPULATING_B_19_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_POPULATING_B_19_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_19_3 = ::Il2CppObject* (*)(void*, ::ENNHIMAGCJD*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_19_3 { static constexpr ::std::uintptr_t rva = 0xDF520F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__19_3"; using Fn = Fn_u_u_Populating_b_u_19_3; };
    ::Il2CppObject* u_u_Populating_b_u_19_3(::ENNHIMAGCJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_POPULATING_B_19_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ENNHIMAGCJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_POPULATING_B_19_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_19_10 = ::System::String* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_19_10 { static constexpr ::std::uintptr_t rva = 0xDF521A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__19_10"; using Fn = Fn_u_u_Populating_b_u_19_10; };
    ::System::String* u_u_Populating_b_u_19_10(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_POPULATING_B_19_10_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_POPULATING_B_19_10_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_19_4 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_19_4 { static constexpr ::std::uintptr_t rva = 0xDF521C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__19_4"; using Fn = Fn_u_u_Populating_b_u_19_4; };
    ::System::Boolean u_u_Populating_b_u_19_4(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_POPULATING_B_19_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_POPULATING_B_19_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_19_6 = ::Il2CppObject* (*)(void*, ::ENNHIMAGCJD*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_19_6 { static constexpr ::std::uintptr_t rva = 0xDF522B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__19_6"; using Fn = Fn_u_u_Populating_b_u_19_6; };
    ::Il2CppObject* u_u_Populating_b_u_19_6(::ENNHIMAGCJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_POPULATING_B_19_6_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ENNHIMAGCJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_POPULATING_B_19_6_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_19_11 = ::System::String* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_19_11 { static constexpr ::std::uintptr_t rva = 0xDF52390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__19_11"; using Fn = Fn_u_u_Populating_b_u_19_11; };
    ::System::String* u_u_Populating_b_u_19_11(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_POPULATING_B_19_11_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_POPULATING_B_19_11_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_19_7 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_19_7 { static constexpr ::std::uintptr_t rva = 0xDF523C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__19_7"; using Fn = Fn_u_u_Populating_b_u_19_7; };
    ::System::Boolean u_u_Populating_b_u_19_7(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_POPULATING_B_19_7_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_POPULATING_B_19_7_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonLevelDetailChallengeModeControl) == 0xE8, "DiceyDungeonLevelDetailChallengeModeControl size mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailChallengeModeControl, m_ChallengeObjectiveSlots) == 0x60, "DiceyDungeonLevelDetailChallengeModeControl.m_ChallengeObjectiveSlots offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailChallengeModeControl, m_SkillLoadoutList) == 0x68, "DiceyDungeonLevelDetailChallengeModeControl.m_SkillLoadoutList offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailChallengeModeControl, m_MiracleLoadoutList) == 0x70, "DiceyDungeonLevelDetailChallengeModeControl.m_MiracleLoadoutList offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailChallengeModeControl, m_AvatarOptions) == 0x78, "DiceyDungeonLevelDetailChallengeModeControl.m_AvatarOptions offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailChallengeModeControl, m_SkillSlotCountText) == 0x80, "DiceyDungeonLevelDetailChallengeModeControl.m_SkillSlotCountText offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailChallengeModeControl, m_SkillSlotTotalText) == 0x88, "DiceyDungeonLevelDetailChallengeModeControl.m_SkillSlotTotalText offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailChallengeModeControl, m_MiracleSlotCountText) == 0x90, "DiceyDungeonLevelDetailChallengeModeControl.m_MiracleSlotCountText offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailChallengeModeControl, m_MiracleSlotTotalText) == 0x98, "DiceyDungeonLevelDetailChallengeModeControl.m_MiracleSlotTotalText offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailChallengeModeControl, m_SkillSlotCountState) == 0xA0, "DiceyDungeonLevelDetailChallengeModeControl.m_SkillSlotCountState offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailChallengeModeControl, m_MiracleSlotCountState) == 0xA8, "DiceyDungeonLevelDetailChallengeModeControl.m_MiracleSlotCountState offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailChallengeModeControl, m_WarningTipState) == 0xB0, "DiceyDungeonLevelDetailChallengeModeControl.m_WarningTipState offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailChallengeModeControl, m_WarningStateInvalid) == 0xB8, "DiceyDungeonLevelDetailChallengeModeControl.m_WarningStateInvalid offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailChallengeModeControl, m_WarningStateDefault) == 0xC0, "DiceyDungeonLevelDetailChallengeModeControl.m_WarningStateDefault offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailChallengeModeControl, m_SkillWarningCountText) == 0xC8, "DiceyDungeonLevelDetailChallengeModeControl.m_SkillWarningCountText offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailChallengeModeControl, m_SkillWarningTotalText) == 0xD0, "DiceyDungeonLevelDetailChallengeModeControl.m_SkillWarningTotalText offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailChallengeModeControl, m_MiracleWarningCountText) == 0xD8, "DiceyDungeonLevelDetailChallengeModeControl.m_MiracleWarningCountText offset mismatch");
static_assert(offsetof(DiceyDungeonLevelDetailChallengeModeControl, m_MiracleWarningTotalText) == 0xE0, "DiceyDungeonLevelDetailChallengeModeControl.m_MiracleWarningTotalText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
